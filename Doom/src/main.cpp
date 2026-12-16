#include "config.hpp"
#include "main.h"
#include "lemlib/api.hpp" // IWYU pragma: keep
#include "pros/misc.h"
using namespace std;
using namespace pros;
using namespace lemlib;

// controller
Controller controller(E_CONTROLLER_MASTER);

// make asset for frame
LV_IMAGE_DECLARE(frame);
LV_IMAGE_DECLARE(doom_loading_screen);

// initialize function. Runs on program startup
void initialize() {
    lcd::initialize(); // initialize brain screen
    // print position to brain screen
    Task screen_task([&]() {
        while (true) {
			if (loading){
				lv_obj_t* img = lv_image_create(lv_screen_active());
				lv_image_set_src(img, &doom_loading_screen);
				lv_obj_center(img);
			} else {
				lv_obj_t* img = lv_image_create(lv_screen_active());
				lv_image_set_src(img, &frame);
				lv_obj_center(img);
			}
            // delay to save resources
            delay(33);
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
		// button mappings
		int rightX = controller.get_analog(E_CONTROLLER_ANALOG_RIGHT_X);
		int rightY = controller.get_analog(E_CONTROLLER_ANALOG_RIGHT_Y);
		int leftX = controller.get_analog(E_CONTROLLER_ANALOG_LEFT_X);
		int leftY = controller.get_analog(E_CONTROLLER_ANALOG_LEFT_Y);

		int trigger = controller.get_digital_new_press(E_CONTROLLER_DIGITAL_R1);
		int weapon_swap = controller.get_digital_new_press(E_CONTROLLER_DIGITAL_R2);
		int jump = controller.get_digital_new_press(E_CONTROLLER_DIGITAL_L1);
		int crouch = controller.get_digital_new_press(E_CONTROLLER_DIGITAL_L2);
	}
}