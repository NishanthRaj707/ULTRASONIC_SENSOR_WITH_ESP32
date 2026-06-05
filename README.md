# 📡 ESP32 Ultrasonic Sensor (HC-SR04) Interface

![ESP32](https://img.shields.io/badge/ESP-32-blue.svg)
![Arduino IDE](https://img.shields.io/badge/Arduino_IDE-Code-00979D.svg)
![Sensor](https://img.shields.io/badge/Sensor-HC--SR04-orange.svg)

A clean, simple, and efficient project to measure distance using an **HC-SR04 Ultrasonic Sensor** and an **ESP32** microcontroller. 

This repository features an optimized wiring layout where the data pins (`TRIG` and `ECHO`) are mapped to **GPIO 26** and **GPIO 27**. Because these pins are located on the same side of the ESP32 as the `VIN` and `GND` pins, it allows for incredibly clean and organized wiring on a breadboard.

---

## 🛠️ Components Used

- **ESP32 Development Board** (30-pin or 38-pin)
- **HC-SR04 Ultrasonic Sensor** (Standard 5V version)
- **Breadboard**
- **Jumper Wires** (Female-to-Male / Male-to-Male)
- **Resistors** for Voltage Divider: `1x 1kΩ` and `1x 2kΩ` *(Crucial for ESP32 safety!)*

---

## ⚡ Circuit Connection

To keep the wiring clean, all connections are routed to the bottom-left side of the ESP32.

| HC-SR04 Pin | ESP32 Pin | Description |
| :---: | :---: | :--- |
| **VCC** | `VIN` | 5V Power Supply |
| **GND** | `GND` | Common Ground |
| **TRIG** | `GPIO 26` | Trigger signal (Output from ESP32) |
| **ECHO** | `GPIO 27` | Echo response (Input to ESP32) |

> ⚠️ **IMPORTANT HARDWARE WARNING:** > The standard HC-SR04 operates at **5V**, but the ESP32's GPIO pins are strictly **3.3V tolerant**. Sending a 5V signal directly from the sensor's `ECHO` pin into `GPIO 27` can damage your ESP32 over time. 
> 
> **Solution:** Use a simple voltage divider on the ECHO line:
> 1. Connect a **1kΩ resistor** between the HC-SR04 `ECHO` pin and ESP32 `GPIO 27`.
> 2. Connect a **2kΩ resistor** between ESP32 `GPIO 27` and `GND`.

---

## 🚀 How to Use

1. **Copy paste the code in the ultrasonic.ino into your file**
   
