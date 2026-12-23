#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <SoftwareSerial.h>

#define piezo A0
#define led A1
#define batteryVoltage A2

LiquidCrystal_I2C lcd(0x27, 16, 2);  //Actual
//LiquidCrystal_I2C lcd(0x20, 16, 2); 

// Initialising variables
int sensorValue = 0;  
int readPiezo;
float readBatteryVoltage;
float Vcalc;

void setup(){
   Wire.begin();        // i2c bus (address optional for master)
  Serial.begin(9600);   // start serial for output
   lcd.begin(16, 2);   
     //initialising lcd screen
   lcd.init();                 
   lcd.backlight();
   lcd.setCursor(0,0);
   lcd.print("Piezo Power Gen"); 
   lcd.setCursor(0,1);
   delay(2000);  
   lcd.print("Calibrating.");
   delay(1000);
   lcd.setCursor(0,1);
   lcd.print("Calibrating..");
   delay(1000);
   lcd.setCursor(0,1);
   lcd.print("Calibrating...");
   delay(1000);
    lcd.clear();

   pinMode(piezo, INPUT);
   pinMode(led, OUTPUT);
   pinMode(batteryVoltage, INPUT);

   lcd.setCursor(12,1);
   lcd.print("0");
}

void loop(){
   readPiezo = analogRead(piezo);
   readBatteryVoltage = analogRead(batteryVoltage);
// calibrating the Piezo readings
  sensorValue = map(readPiezo, 0, 1023, 0, 100);
  Serial.println(readPiezo);
//  Vcalc = map(readBatteryVoltage, 0, 1023, 0, 5);
//  Vcalc = (5.0/1023)*readBatteryVoltage;
  
//  lcd.setCursor(0,0);
//  lcd.print("Power Generator");
//  lcd.setCursor(0,1);
//  lcd.print("Battery(V): ");
//  lcd.setCursor(12,1);
//  lcd.print(Vcalc);
//  lcd.setCursor(15,1);
//  lcd.print("V");

  float lcdDisplay = sensorValue - 20;
  lcd.setCursor(0,0);
  lcd.print("Power Generator");
  lcd.setCursor(0,1);
  lcd.print("Force(N): ");
  lcd.setCursor(12,1);
//  lcd.print("0");

  if(sensorValue < 40){
    analogWrite(led, 0);
    lcd.setCursor(12,1);
    lcd.print("0");
    }
  if(sensorValue >= 40 ){
    analogWrite(led, 200);
    lcd.setCursor(12,1);
    lcd.print(sensorValue);
    }

}
