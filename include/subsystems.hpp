#pragma once

#include "EZ-Template/api.hpp"
#include "api.h"

extern Drive chassis;

inline pros::Motor intakeA(20);
inline pros::Motor intakeC(21);
inline pros::Motor intakeD(8);

inline ez::Piston pistonA('A');
inline ez::Piston pistonB('B');
inline ez::Piston pistonC('C');
inline ez::Piston pistonD('D');

// Define the motor and rotation sensor
inline pros::Motor arm_motor(7); // Port 7
inline pros::Rotation arm_sensor(10); // Port 10