// Pin Tanımlamaları
const int potPin = A0;     
const int kirmiziLED = 3;   
const int sariLED = 5;      
const int yesilLED = 6;    

int potDegeri = 0;          
int ledParlaklik = 0;       

void setup() {
  Serial.begin(9600);
  
s  pinMode(kirmiziLED, OUTPUT);
  pinMode(sariLED, OUTPUT);
  pinMode(yesilLED, OUTPUT);
}

void loop() {
  potDegeri = analogRead(potPin);
  
  
  ledParlaklik = map(potDegeri, 0, 1023, 0, 255);
  
  Serial.print("Pot Degeri: ");
  Serial.print(potDegeri);
  Serial.print(" -> LED Parlakligi: ");
  Serial.println(ledParlaklik);
  
  analogWrite(kirmiziLED, ledParlaklik);
  analogWrite(sariLED, ledParlaklik);
  analogWrite(yesilLED, ledParlaklik);
  
  delay(10); 