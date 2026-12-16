#include <MD_Parola.h>
#include <MD_MAX72xx.h>
#include <SPI.h>
#include <WiFi.h>
#include "time.h"

#define HARDWARE_TYPE MD_MAX72XX::DR0CR0RR1_HW 	

#define MAX_DEVICES 5
#define CS_PIN 15


const char* ssid = "YOUR_WIFI_NAME";
const char* password = "YOUR_WIFI_PASSWORD";


const char* ntpServer = "pool.ntp.org";
const long gmtOffset_sec = 19800;
const int daylightOffset_sec = 0;

String formattedTime;  
String formattedDate;  

MD_Parola Display = MD_Parola(HARDWARE_TYPE, CS_PIN, MAX_DEVICES);

void updateTime();
void updateDate();

int DELAY = 4500; 
void setup() {
  Serial.begin(115200);

  Serial.print("Connecting to ");
  Serial.println(ssid);
  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println("\nWiFi connected.");

  // Get time from NTP
  configTime(gmtOffset_sec, daylightOffset_sec, ntpServer);
  updateTime();


  Display.begin();
  Display.setIntensity(7);
  Display.displayClear();
  Display.setTextAlignment(PA_CENTER);
  
}

void loop() {
  updateTime();

  Display.displayText(formattedTime.c_str(),PA_CENTER, 0, 0, PA_PRINT,PA_NO_EFFECT);
  while (!Display.displayAnimate());  

  delay(DELAY);
  Display.displayClear();

  updateDate();

  Display.displayText(formattedDate.c_str(),PA_CENTER, 0, 0, PA_PRINT,PA_NO_EFFECT);
  while (!Display.displayAnimate());  

  delay(DELAY);
}

void updateTime() {
  struct tm timeinfo;

  if (!getLocalTime(&timeinfo)) {
    Serial.println("Failed to obtain time");
    return;
  }

 char timeBuffer[9];  
  strftime(timeBuffer, sizeof(timeBuffer), "%H:%M:%S", &timeinfo);  
     formattedTime = String(timeBuffer);

}
void updateDate() {
    struct tm timeinfo;

    if (!getLocalTime(&timeinfo)) {
    Serial.println("Failed to obtain Date");
    return;
  }

  char buffer_date[9];  
  strftime(buffer_date, sizeof(buffer_date), "%e.%m.%y", &timeinfo); /
  formattedDate = String(buffer_date);
}
