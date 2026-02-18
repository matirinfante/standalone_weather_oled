#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <DHT.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

// Configuración DHT
#define DHTPIN 2
#define DHTTYPE DHT11   
DHT dht(DHTPIN, DHTTYPE);

// Variables
float temp = 0, hum = 0;

void setup() {
  Serial.begin(9600);
  dht.begin();

  if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)){
    Serial.println("Fallo OLED");
    for(;;);
  }

  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);
}

void loop() {
  temp = dht.readTemperature();
  hum  = dht.readHumidity();

  //Verifica sensor DHT
  if(isnan(temp) || isnan(hum)){
    Serial.println("Error DHT");
    delay(2000);
    return;
  }

  display.clearDisplay();

  // ---------------- TEMPERATURA ----------------
  int yOffset = 0;

  // Icono termómetro
  display.fillRect(2, yOffset+4, 3, 12, SSD1306_WHITE);   // cuerpo
  display.fillCircle(3, yOffset+14, 3, SSD1306_WHITE);  // bulbo

  // Temperatura
  display.setTextSize(2);
  display.setCursor(12, yOffset);
  display.print(temp);
  display.print("C");

  // Barra temperatura
  int tempBar = map(temp, 0, 50, 0, SCREEN_WIDTH);
  display.fillRect(0, yOffset + 22, tempBar, 5, SSD1306_WHITE);
  display.drawRect(0, yOffset + 22, SCREEN_WIDTH, 5, SSD1306_WHITE);

  // ---------------- HUMEDAD ----------------
  yOffset = 34;

  // Icono gota
  display.fillTriangle(3, yOffset, 0, yOffset+8, 6, yOffset+8, SSD1306_WHITE);
  display.fillCircle(3, yOffset+6, 3, SSD1306_WHITE);

  // Humedad
  display.setTextSize(2);
  display.setCursor(12, yOffset);
  display.print(hum);
  display.print("%");

  // Barra humedad
  int humBar = map(hum, 0, 100, 0, SCREEN_WIDTH);
  display.fillRect(0, yOffset + 22, humBar, 5, SSD1306_WHITE);
  display.drawRect(0, yOffset + 22, SCREEN_WIDTH, 5, SSD1306_WHITE);

  display.display();
  delay(2000); 
}
