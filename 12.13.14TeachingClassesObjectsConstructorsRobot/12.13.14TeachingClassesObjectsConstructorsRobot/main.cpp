#include <iostream>
#include <string>
using namespace std;

class YourRobotClass {
public:
	//Attributes
	string nameInfo = "robot 1";
	string occupation = "Teacher";
	int age = 2;

	//Actions
	YourRobotClass();   // Builds an object with no name yet. ex. New robot no brain and no name.
	void yourGreetingFunction();      //Says a greeting

	void setName(string x);          // Gives the object/robot a name
	YourRobotClass(string z);         // Builds an object and gives it a brain and name at same time. 

	string getName();                // Shows the object's name

private:
	string name;                     // This is where the custom name greeting is stored (robot's brain)
	string occupation;
	int age;
};


int main() {



	// Create an robot/object with no name yet. A brand new robot with no name. Can give abilities via methods/functions.
	YourRobotClass robot1;
	cout << "\nYou just created your first robot!\n" << endl;
	robot1.nameInfo;
	robot1.occupation;
	robot1.age;
	cout << "robot1" << endl;
	robot1.yourGreetingFunction();//Go to function section and create your custom greeting :)

	// Create another robot!
	YourRobotClass yourSecondRobot;//makes object/robot
	cout << "You just made your second robot!" << endl;
	yourSecondRobot.setName("Hello, my name is: (bots name here)!");//Stores information in robots brain (private: name)-> stores greeting.
	cout << yourSecondRobot.getName() << endl;//Shows setName()from above to screen -> private: name  -> gets greeting from storage

	// Create an object and give it a name right away This is a constructor. Does two things at once. Creates bot and says its name.
	YourRobotClass yourThirdRobot("Third robot friend (built via constructor): Hello, my name is (robots name)!\n");
	// This is a constructor It uses setName(z) -> setName(x) -> name = x to perform 2 actions a once(created bot and its greeting!"
	cout << "My name is:(insert robots name here) " << yourThirdRobot.getName() << endl;
	cout << "\nYour third robot was created with a name and greeting all at once!" << endl;

	// Another object with a name from the start
	YourRobotClass yourFourthRobot("Hello, my name is (bots name here)!");
	cout << "\nFourth bot was created with a name using function setName(z) -> setName(string x) as well. " << endl;
	cout << "Hello! My name is: (bots name here) " << yourFourthRobot.getName() << endl;

	return 0;
}

// Default constructor: starts with no name
YourRobotClass::YourRobotClass() {
	name = "";
}

// Prints a fun message to the screen
void YourRobotClass::yourGreetingFunction() {
	cout << "Hello, I am your first robot and my name is: (robots name)!\n" << endl;
}

// Sets the name of the object. 
void YourRobotClass::setName(string x) {
	name = x;
}

// Constructor that sets the name and object right away
YourRobotClass::YourRobotClass(string z) {
	setName(z);
}

// Returns the name of the object
string YourRobotClass::getName() {
	return name;
}