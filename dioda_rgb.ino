#define Rpin 4
#define Gpin 3
#define Bpin 2

int valueR;
int valueG;
int valueB;

void setup()
{
  Serial.begin(9600);
  pinMode(A0, INPUT);
  pinMode(A1, INPUT);
  pinMode(A2, INPUT);
  
  pinMode(Bpin, OUTPUT);
  pinMode(Gpin, OUTPUT);
  pinMode(Rpin, OUTPUT);
}

void loop()
{
  valueB = analogRead(A0)/4;
  valueG = analogRead(A1)/4;
  valueR = analogRead(A2)/4;
  
  kolor(valueR, valueG, valueB);
  
  Serial.print(valueR);
  Serial.print("\t");
  Serial.print(valueG);
  Serial.print("\t");
  Serial.println(valueB);

  delay(50);
}

void kolor (int R, int G, int B)
{
  analogWrite(Rpin, R);
  analogWrite(Gpin, G);
  analogWrite(Bpin, B);
}