#include "main.h"
#include "subsystems.hpp"

int A_power;   // motors 20
int C_power;   // motor 21
int D_power;   // motor 8

void intake_apply() {
    intakeA.move(A_power); 
    intakeC.move(C_power); 
    intakeD.move(D_power); 
}

void intake_controls() {
    if (master.get_digital(DIGITAL_R1)) {
      A_power = 127;
      C_power = -127;
      D_power = -127;
    } 
    else if (master.get_digital(DIGITAL_L1)) {
      A_power = -127;
      C_power = 127;
      D_power = 127;
    } 
    else {
      A_power = 0;
      C_power = 0;
      D_power = 0;
    }
}