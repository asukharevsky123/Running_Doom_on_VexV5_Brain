#include "main.h"
#include "lemlib/api.hpp" // IWYU pragma: keep
using namespace std;
using namespace pros;
using namespace lemlib;

// initialize function. Runs on program startup
void initialize() {
    lcd::initialize(); // initialize brain screen
    // print position to brain screen
    Task screen_task([&]() {
        while (true) {
            // print robot location to the brain screen
			
            // delay to save resources
            delay(20);
        }
    });
}

// Useless function for the purpose of this project. Kept to make sure there aren't any errors in the program.
void disabled() {}

// Useless function for the purpose of this project. Kept to make sure there aren't any errors in the program.
void competition_initialize() {}


// Useless function for the purpose of this project. Kept to make sure there aren't any errors in the program.
// Will probable be used to load Doom.
void autonomous() {}

/**
 * Runs the operator control code. This function will be started in its own task
 * with the default priority and stack size whenever the robot is enabled via
 * the Field Management System or the VEX Competition Switch in the operator
 * control mode.
 *
 * If no competition control is connected, this function will run immediately
 * following initialize().
 *
 * If the robot is disabled or communications is lost, the
 * operator control task will be stopped. Re-enabling the robot will restart the
 * task, not resume it from where it left off.
 */
void opcontrol() {
	while (true) {
	
	}
}