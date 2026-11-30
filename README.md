# ESP32 DHT22 IoT Weather Monitor

A real-time IoT weather monitoring system built with an **ESP32**, a **DHT22** temperature and humidity sensor, **ThingSpeak** cloud telemetry, and a live web dashboard hosted on **GitHub Pages**.

---

## Features

- **Real-Time Sensing:** Reads ambient temperature (°C) and relative humidity (%) every 15 seconds using a DHT22 sensor.
- **Cloud Telemetry:** Sends sensor readings to ThingSpeak Channel `3596749` over HTTP.
- **Live Web Dashboard:** Single-file responsive web dashboard (`index.html`) powered by Chart.js that automatically polls and graphs the latest 20 readings.
- **Wokwi Simulation Ready:** Includes `diagram.json` and `libraries.txt` to test and simulate the circuit directly in Wokwi without physical hardware.

---

## Hardware & Circuit Connections

| DHT22 Pin | ESP32 Pin | Description |
| :--- | :--- | :--- |
| **VCC** | `3V3` | 3.3V Power Supply |
| **GND** | `GND` | Ground |
| **SDA (Data)** | `GPIO 15` | Digital Sensor Data Signal |

---

## Project Structure

```text
├── sketch.ino          # ESP32 Arduino firmware for reading DHT22 & posting to ThingSpeak
├── diagram.json        # Wokwi circuit wiring diagram
├── libraries.txt       # Required Arduino libraries (DHT sensor library)
├── index.html          # Live web dashboard for GitHub Pages
└── README.md           # Project documentation
```

---

## Setup & Usage

### 1. Simulate or Flash the ESP32
- **Via Wokwi:** Open the project on [Wokwi](https://wokwi.com/projects/481648782743504897) and click **Start Simulation**.
- **Via Arduino IDE:**
  1. Install the **DHT sensor library** by Adafruit from the Library Manager.
  2. Update `ssid` and `password` in `sketch.ino` with your Wi-Fi credentials.
  3. Set your ThingSpeak **Write API Key** in `apiKey`.
  4. Select your ESP32 board and upload `sketch.ino`.

### 2. ThingSpeak Channel Configuration
- **Channel ID:** `3596749`
- **Field 1:** Temperature (°C)
- **Field 2:** Humidity (%)
- Ensure your channel is set to **Public** under **Channel Settings → Sharing** so the web dashboard can read the feed without authentication (or add your Read API Key in `index.html`).

### 3. Host the Dashboard on GitHub Pages
1. Push `index.html` to the root of your GitHub repository.
2. Navigate to **Settings → Pages** in your repository.
3. Under **Build and deployment → Branch**, select `main` and `/ (root)`, then click **Save**.
4. Open your published GitHub Pages URL (https://chiyaa5.github.io/IoT-Weather-Control-Project/) to view live weather updates.

---

## Author

- **Chindu Priyaa**
