#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

const char* lyrics[] = {
  "Tanteee...",
  "Sudah terbiasa",
  "terjadi tante",
  "Teman datang",
  "ketika lagi",
  "butuh saja",
  "Coba kalau",
  "lagi susaaah",
  "Mereka semua",
  "Menghilaaang... ^_^",
  "Apakah spek standar",
  "seperti ini",
  "yang para",
  "pemirsa inginkan?",
  "Tanteee...",
  "Tanteee...",
  "Tanteee..."
};

const int delays[] = {
  3129,  // tanteee
  1451,  // Sudah terbiasa
  2220,  // terjadi tante
  910,   // Teman datang
  1040,  // ketika lagi
  1731,  // butuh saja
  1179,  // Coba kalau
  1350,  // lagi susaaah
  2051,  // Mereka semua
  1439,  // Menghilaaang... ^_^
  1158,  // Apakah spek standar
  544,   // seperti ini
  673,   // yang para
  817,   // pemirsa inginkan? 
  3808,  // Tanteee... 
  3500,  // Tanteee... (27.000s - 23.500s = 3.500s
  2154   // Tanteee... 
};

const int wordCount = sizeof(lyrics) / sizeof(lyrics[0]);

void printCentered(const char* text) {
  display.clearDisplay();
  int16_t x1, y1;
  uint16_t w, h;
  display.setTextSize(1);
  display.getTextBounds(text, 0, 0, &x1, &y1, &w, &h);
  int x = (SCREEN_WIDTH - w) / 2;
  int y = (SCREEN_HEIGHT - h) / 2;
  display.setCursor(x, y);
  display.print(text);
  display.display();
}

void setup() {
  Wire.begin(4, 5); // GPIO4 = SDA (D2), GPIO5 = SCL (D1)
  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);
  display.setTextSize(1);
}

void loop() {
  for (int i = 0; i < wordCount; i++) {
    printCentered(lyrics[i]);
    delay(delays[i]);
  }
  
  while (true) {
    delay(1000);
  }
}