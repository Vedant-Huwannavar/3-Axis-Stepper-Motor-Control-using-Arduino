int x_pin=A0;  // Jyosticks Inputs (analog inputs)
int y_pin=A1;
int z_pin=A2;

const int stepPin_x = 5; // mototr pins
const int dirPin_x = 2; 
const int enPin_x = 8;

const int stepPin_y = 3; 
const int dirPin_y = 4; 
const int enPin_y = 7;

const int stepPin_z = 6; 
const int dirPin_z = 12; 
const int enPin_z = 13;

int x[5] = {1000,700,300,100,70};
int y[5] = {1000,700,300,100,70};
int z[5] = {1000,700,300,100,70};
void setup() {
 
  

  pinMode(x_pin,INPUT);
  pinMode(y_pin,INPUT);
  pinMode(z_pin,INPUT);

  pinMode(stepPin_x,OUTPUT); 
  pinMode(dirPin_x,OUTPUT);
  pinMode(enPin_x,OUTPUT);
  digitalWrite(enPin_x,LOW);

  pinMode(stepPin_y,OUTPUT); 
  pinMode(dirPin_y,OUTPUT);
  pinMode(enPin_y,OUTPUT);
  digitalWrite(enPin_y,LOW);

  pinMode(stepPin_z,OUTPUT); 
  pinMode(dirPin_z,OUTPUT);
  pinMode(enPin_z,OUTPUT);
  digitalWrite(enPin_z,LOW);

}

void loop() {
int x_data = analogRead(x_pin);
int y_data = analogRead(y_pin);
int z_data = analogRead(z_pin);



if (x_data >= 650 && x_data <= 699)
{
  digitalWrite(dirPin_x, HIGH);
  digitalWrite(stepPin_x, HIGH);
  delayMicroseconds(x[0]);
  digitalWrite(stepPin_x, LOW);
  delayMicroseconds(x[0]);
}
else if (x_data >= 700 && x_data <= 799)
{
  digitalWrite(dirPin_x, HIGH);
  digitalWrite(stepPin_x, HIGH);
  delayMicroseconds(x[1]);
  digitalWrite(stepPin_x, LOW);
  delayMicroseconds(x[1]);
}
else if (x_data >= 800 && x_data <= 899)
{
  digitalWrite(dirPin_x, HIGH);
  digitalWrite(stepPin_x, HIGH);
  delayMicroseconds(x[2]);
  digitalWrite(stepPin_x, LOW);
  delayMicroseconds(x[2]);
}
else if (x_data >= 900 && x_data <= 950)
{
  digitalWrite(dirPin_x, HIGH);
  digitalWrite(stepPin_x, HIGH);
  delayMicroseconds(x[3]);
  digitalWrite(stepPin_x, LOW);
  delayMicroseconds(x[3]);
}
else if (x_data >= 951 && x_data <= 1023)
{
  digitalWrite(dirPin_x, HIGH);
  digitalWrite(stepPin_x, HIGH);
  delayMicroseconds(x[4]);
  digitalWrite(stepPin_x, LOW);
  delayMicroseconds(x[4]);
}



else if (x_data >= 301 && x_data <= 350)
{
  digitalWrite(dirPin_x, LOW);
  digitalWrite(stepPin_x, HIGH);
  delayMicroseconds(x[0]);
  digitalWrite(stepPin_x, LOW);
  delayMicroseconds(x[0]);
}
else if (x_data >= 201 && x_data <= 300)
{
  digitalWrite(dirPin_x, LOW);
  digitalWrite(stepPin_x, HIGH);
  delayMicroseconds(x[1]);
  digitalWrite(stepPin_x, LOW);
  delayMicroseconds(x[1]);
}
else if (x_data >= 101 && x_data <= 200)
{
  digitalWrite(dirPin_x, LOW);
  digitalWrite(stepPin_x, HIGH);
  delayMicroseconds(x[2]);
  digitalWrite(stepPin_x, LOW);
  delayMicroseconds(x[2]);
}
else if (x_data >= 51 && x_data <= 100)
{
  digitalWrite(dirPin_x, LOW);
  digitalWrite(stepPin_x, HIGH);
  delayMicroseconds(x[3]);
  digitalWrite(stepPin_x, LOW);
  delayMicroseconds(x[3]);
}
else if (x_data >= 0 && x_data <= 50)
{
  digitalWrite(dirPin_x, LOW);
  digitalWrite(stepPin_x, HIGH);
  delayMicroseconds(x[4]);
  digitalWrite(stepPin_x, LOW);
  delayMicroseconds(x[4]);
}



if (y_data >= 650 && y_data <= 699)
{
  digitalWrite(dirPin_y, HIGH);
  digitalWrite(stepPin_y, HIGH);
  delayMicroseconds(y[0]);
  digitalWrite(stepPin_y, LOW);
  delayMicroseconds(y[0]);
}
else if (y_data >= 700 && y_data <= 799)
{
  digitalWrite(dirPin_y, HIGH);
  digitalWrite(stepPin_y, HIGH);
  delayMicroseconds(y[1]);
  digitalWrite(stepPin_y, LOW);
  delayMicroseconds(y[1]);
}
else if (y_data >= 800 && y_data <= 899)
{
  digitalWrite(dirPin_y, HIGH);
  digitalWrite(stepPin_y, HIGH);
  delayMicroseconds(y[2]);
  digitalWrite(stepPin_y, LOW);
  delayMicroseconds(y[2]);
}
else if (y_data >= 900 && y_data <= 950)
{
  digitalWrite(dirPin_y, HIGH);
  digitalWrite(stepPin_y, HIGH);
  delayMicroseconds(y[3]);
  digitalWrite(stepPin_y, LOW);
  delayMicroseconds(y[3]);
}
else if (y_data >= 951 && y_data <= 1023)
{
  digitalWrite(dirPin_y, HIGH);
  digitalWrite(stepPin_y, HIGH);
  delayMicroseconds(y[4]);
  digitalWrite(stepPin_y, LOW);
  delayMicroseconds(y[4]);
}



else if (y_data >= 301 && y_data <= 350)
{
  digitalWrite(dirPin_y, LOW);
  digitalWrite(stepPin_y, HIGH);
  delayMicroseconds(y[0]);
  digitalWrite(stepPin_y, LOW);
  delayMicroseconds(y[0]);
}
else if (y_data >= 201 && y_data <= 300)
{
  digitalWrite(dirPin_y, LOW);
  digitalWrite(stepPin_y, HIGH);
  delayMicroseconds(y[1]);
  digitalWrite(stepPin_y, LOW);
  delayMicroseconds(y[1]);
}
else if (y_data >= 101 && y_data <= 200)
{
  digitalWrite(dirPin_y, LOW);
  digitalWrite(stepPin_y, HIGH);
  delayMicroseconds(y[2]);
  digitalWrite(stepPin_y, LOW);
  delayMicroseconds(y[2]);
}
else if (y_data >= 51 && y_data <= 100)
{
  digitalWrite(dirPin_y, LOW);
  digitalWrite(stepPin_y, HIGH);
  delayMicroseconds(y[3]);
  digitalWrite(stepPin_y, LOW);
  delayMicroseconds(y[3]);
}
else if (y_data >= 0 && y_data <= 50)
{
  digitalWrite(dirPin_y, LOW);
  digitalWrite(stepPin_y, HIGH);
  delayMicroseconds(y[4]);
  digitalWrite(stepPin_y, LOW);
  delayMicroseconds(y[4]);
}



if (z_data >= 650 && z_data <= 699)
{
  digitalWrite(dirPin_z, HIGH);
  digitalWrite(stepPin_z, HIGH);
  delayMicroseconds(z[0]);
  digitalWrite(stepPin_z, LOW);
  delayMicroseconds(z[0]);
}
else if (z_data >= 700 && z_data <= 799)
{
  digitalWrite(dirPin_z, HIGH);
  digitalWrite(stepPin_z, HIGH);
  delayMicroseconds(z[1]);
  digitalWrite(stepPin_z, LOW);
  delayMicroseconds(z[1]);
}
else if (z_data >= 800 && z_data <= 899)
{
  digitalWrite(dirPin_z, HIGH);
  digitalWrite(stepPin_z, HIGH);
  delayMicroseconds(z[2]);
  digitalWrite(stepPin_z, LOW);
  delayMicroseconds(z[2]);
}
else if (z_data >= 900 && z_data <= 950)
{
  digitalWrite(dirPin_z, HIGH);
  digitalWrite(stepPin_z, HIGH);
  delayMicroseconds(z[3]);
  digitalWrite(stepPin_z, LOW);
  delayMicroseconds(z[3]);
}
else if (z_data >= 951 && z_data <= 1023)
{
  digitalWrite(dirPin_z, HIGH);
  digitalWrite(stepPin_z, HIGH);
  delayMicroseconds(z[4]);
  digitalWrite(stepPin_z, LOW);
  delayMicroseconds(z[4]);
}


else if (z_data >= 301 && z_data <= 350)
{
  digitalWrite(dirPin_z, LOW);
  digitalWrite(stepPin_z, HIGH);
  delayMicroseconds(z[0]);
  digitalWrite(stepPin_z, LOW);
  delayMicroseconds(z[0]);
}
else if (z_data >= 201 && z_data <= 300)
{
  digitalWrite(dirPin_z, LOW);
  digitalWrite(stepPin_z, HIGH);
  delayMicroseconds(z[1]);
  digitalWrite(stepPin_z, LOW);
  delayMicroseconds(z[1]);
}
else if (z_data >= 101 && z_data <= 200)
{
  digitalWrite(dirPin_z, LOW);
  digitalWrite(stepPin_z, HIGH);
  delayMicroseconds(z[2]);
  digitalWrite(stepPin_z, LOW);
  delayMicroseconds(z[2]);
}
else if (z_data >= 51 && z_data <= 100)
{
  digitalWrite(dirPin_z, LOW);
  digitalWrite(stepPin_z, HIGH);
  delayMicroseconds(z[3]);
  digitalWrite(stepPin_z, LOW);
  delayMicroseconds(z[3]);
}
else if (z_data >= 0 && z_data <= 50)
{
  digitalWrite(dirPin_z, LOW);
  digitalWrite(stepPin_z, HIGH);
  delayMicroseconds(z[4]);
  digitalWrite(stepPin_z, LOW);
  delayMicroseconds(z[4]);
}

}