#include "DHT.h"
#include <LiquidCrystal_I2C.h>
#define DHTpin 5
#define DHTtype DHT11
DHT dht(DHTpin,DHTtype);
LiquidCrystal_I2C lcd(0x27,16,2);

void setup() 
{
  Serial.begin(9600);
  dht.begin();
  lcd.init();
  lcd.backlight();
  lcd.home();
  lcd.clear();
}

void loop() {
float temp=dht.readTemperature();
float hum=dht.readHumidity();
if(isnan(temp)||isnan(hum)){
  Serial.println("sensor error");
  delay(300);
}
Serial.print("temprature=");
Serial.print(temp);
Serial.println("C");
delay(300);
Serial.print("humidity=");
Serial.print(hum);
Serial.println("%");
delay(300);
    lcd.setCursor(0,0);
    lcd.print("temp=");
    lcd.setCursor(4,0);
    lcd.print(temp);
    lcd.setCursor(8,0);
    lcd.print("hum=");
    lcd.setCursor(12,0);
    lcd.print(hum);
    lcd.setCursor(1,1);
    if(temp>30) {
      lcd.print("hightemp");
    }

}
