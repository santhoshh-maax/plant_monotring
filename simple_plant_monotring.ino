int sensor_pin = 26;
int relay_pin = 21; 




void setup() 
{

 pinMode(sensor_pin, INPUT);
 pinMode(relay_pin, OUTPUT);
 Serial.begin(9600);


}

void loop()
 {
  int sensor_data = analogRead(sensor_pin);
  Serial.println (sensor_data); 
  delay(1000);
  if(sensor_data > 4000)
  {
    Serial.println("NO MOISTER,SOIL IS DRY"); 
    digitalWrite(21, LOW);
  }
    
  else if(sensor_data >= 2600 && sensor_data <= 3999)
  {
    Serial.println("THERE IS SOME MOISTER,SOIL IS MEDIUM");
    digitalWrite(21, HIGH); 
  }
  else if(sensor_data < 2600)
  {
    Serial.println("SOIL IS WET");
    digitalWrite(21, HIGH);
  }
  delay(100);
  
  }
