# LED_Matrix_clock
Wi-Fi synchronized LED matrix clock using ESP32 and MAX7219
# LED Matrix Clock Using ESP32

A Wi-Fi-enabled digital clock developed using ESP32 and MAX7219 LED matrix modules. The system synchronizes time through an NTP server and displays the current time and date on a five-module LED matrix display.

## Project Information

- **Project Development Date:** April 2025
- **GitHub Upload Date:** December 2026
- **Domain:** Embedded Systems / IoT
- **Controller:** ESP32
- **Project Status:** Completed

## Project Overview

This project implements a real-time digital clock using an ESP32 microcontroller and five MAX7219 LED matrix modules.

The ESP32 connects to a Wi-Fi network and retrieves the current time from an NTP (Network Time Protocol) server. The retrieved time is converted to Indian Standard Time (IST) and displayed on the LED matrix.

The system also displays the date, alternating between time and date at regular intervals.

## Hardware Components

- ESP32 Development Board
- 5 × MAX7219 LED Matrix Modules
- USB Cable / 5V External Power Supply
- Connecting Wires

## Construction and Connections

The five MAX7219 LED matrix modules are connected in a daisy-chain configuration using SPI communication.

| MAX7219 Pin | ESP32 Pin |
|---|---|
| VCC | 5V |
| GND | GND |
| DIN | GPIO 23 (MOSI) |
| CS | GPIO 15 |
| CLK | GPIO 18 (SCK) |

## Working Principle

1. The ESP32 connects to the configured Wi-Fi network.
2. It synchronizes the current time with an NTP server.
3. The time is configured for Indian Standard Time (UTC+5:30).
4. The MD_Parola and MD_MAX72xx libraries manage the LED matrix display.
5. The current time and date are formatted and displayed alternately.
6. The display updates periodically to maintain accurate time.

## Communication Protocols

- Wi-Fi – Internet connectivity and NTP synchronization.
- SPI – Communication between ESP32 and MAX7219 display drivers.
- NTP – Network-based time synchronization.

## Software and Libraries

- Arduino IDE
- Embedded C / Arduino C++
- MD_Parola
- MD_MAX72xx
- SPI
- ESP32 WiFi Library

## Project Photographs

### Prototype

![LED Matrix Clock Prototype](Images/prototype.jpg)

### Circuit Diagram

![LED Matrix Clock Circuit](Images/circuit_diagram.jpg)

## Project Demonstration

[Watch the LED Matrix Clock Demonstration](ADD_YOUR_VIDEO_LINK_HERE)

## Source Code

The complete Arduino source code is available in the `Code` folder.

## Key Learning Outcomes

- ESP32 Wi-Fi connectivity.
- NTP-based real-time clock synchronization.
- SPI communication and daisy-chain display interfacing.
- Working with MAX7219 LED matrix modules.
- Embedded programming and hardware integration.

---

**Developed in April 2025.**
