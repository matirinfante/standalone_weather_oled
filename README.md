# Arduino Weather Station with OLED Display

This project is a simple weather station using an **Arduino**, a **DHT11 sensor**, and a **128×64 OLED display**. It reads temperature and humidity in real time, displays the current values, and visualizes the data with bars and simple icons for easy monitoring.

---

## Features

- Real-time temperature and humidity monitoring  
- Visual representation using bars for temperature and humidity  
- Clean layout optimized for 128×64 OLED display  

---

## Hardware Required

- Arduino  
- DHT11 or DHT22 sensor  
- OLED 128×64 I2C display  
- Jumper wires  
- Breadboard (optional)  
- 10 kΩ pull-up resistor for the DHT sensor (if not built-in)  

---

## Wiring

### DHT11 (4pin) / DHT22 (3pin)

| Sensor Pin | Arduino Pin |
|------------|-----------------|
| VCC        | 5V              |
| GND        | GND             |
| DATA       | 2               |

**Note:** Add a 10 kΩ pull-up resistor between **VCC** and **DATA** if your sensor doesn’t have one.

### OLED Display (I2C)

| OLED Pin | Arduino Pin |
|----------|-----------------|
| VCC      | 5V              |
| GND      | GND             |
| SDA      | 20 (SDA)        |
| SCL      | 21 (SCL)        |

---

## Software

1. Install the following Arduino libraries:  
   - `Adafruit SSD1306`  
   - `Adafruit GFX`  
   - `DHT sensor library`

2. Upload the provided Arduino sketch.

---

## Usage

- Connect the Arduino, sensor, and OLED display according to the wiring diagram.  
- Open the Serial Monitor (9600 baud) to check for sensor errors.  
- The OLED will show:  
  - Current temperature and humidity values  
  - Bars representing current values  

---

## Notes

- Sensor readings are updated every 2 seconds.  
- For DHT11, readings outside 0–50°C or 20–90% humidity may be inaccurate.  
