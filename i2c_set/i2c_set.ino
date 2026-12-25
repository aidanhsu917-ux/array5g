#include <Adafruit_SI5351.h> //comes with the board

Adafruit_SI5351 clockgen = Adafruit_SI5351();

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  while (!Serial)
    delay(10); // wait for native USB (e.g. RP2040, SAMD)

  if (clockgen.begin() != ERROR_NONE)
  {
    //if ERROR_NONE is false, there is an error
    Serial.print("no Si5351 detected");
    while(1); //keep in error state
      delay(10);
  }
  //passed existence test
  //target 40MHz
  clockgen.setupPLLInt(SI5351_PLL_A or SI5351_PLL_B, 2); //25MHz*2 = 50MHz
  Serial.println("clk set to 50MHz")
  clockgen.enableOutputs(1);
}

void loop() {
  // put your main code here, to run repeatedly:
  //intentionally empty
}
