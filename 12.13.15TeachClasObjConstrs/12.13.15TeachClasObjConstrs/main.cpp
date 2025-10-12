#include <iostream>
#include <string>
using namespace std;

class YourRobotClass {
public:
	//Attributes
	string nameInfo = "Robot 1";
	string occupation = "Teacher";
	int age = 0;

	//Actions
	YourRobotClass();   // Builds an object with no name yet. ex. New robot no brain and no name.
	void yourGreetingFunction();      //Says a greeting

	void setName(string x);          // Gives the object/robot a name
	YourRobotClass(string z);         // Builds an object and gives it a brain and name at same time. 

	string getName();                // Shows the object's name

private:
	string name;                     // This is where the custom name greeting is stored (robot's brain)
	
};


int main() {

	// Create an robot/object with no name yet. A brand new robot with no name. Can give abilities via methods/functions.
	YourRobotClass robot1;
	cout << "\nYou just created your first robot!\n" << endl;
	robot1.nameInfo;
	robot1.occupation;
	robot1.age;
	cout << robot1.nameInfo << endl;
	cout << robot1.occupation << endl;
	cout << robot1.age << endl;
	robot1.yourGreetingFunction();//Go to function section and create your custom greeting :)

	// Create another robot!
	YourRobotClass robot2;//makes object/robot
	cout << "You just made your second robot!" << endl;
	robot2.nameInfo = "Ben";
	robot2.occupation = "Student";
	robot2.age = 1;
	cout << robot2.nameInfo << endl;
	cout << robot2.occupation << endl;
	cout << robot2.age << endl;
	robot2.setName("Hello, I am your second robot. My name is: (bots name here)!");//Stores information in robots brain (private: name)-> stores greeting.
	cout << robot2.getName() << endl;//Shows setName()from above to screen -> private: name  -> gets greeting from storage

	// Create an object and give it a name right away This is a constructor. Does two things at once. Creates bot and says its name.
	YourRobotClass robot3("\nHello,I am your third robot (built via constructor):My name is (robots name)!\n");
	// This is a constructor It uses setName(z) -> setName(x) -> name = x to perform 2 actions a once(created bot and its greeting!"
	cout << "\nYou just made your third robot!" << endl;
	robot3.nameInfo = "Len";
	robot3.occupation = "Doctor";
	robot3.age = 2;
	cout << robot3.nameInfo << endl;
	cout << robot3.occupation << endl;
	cout << robot3.age << endl;
	cout << robot3.getName() << endl;
	cout << "Your third robot was created with a name and greeting all at once!" << endl;
	cout << "\n**Third bot was created with a name using function setName(z) -> setName(string x).**" << endl;
	// Another object with a name from the start
	
	cout << "\nYou just made your fourth bot. Your last one for the day" << endl;
	YourRobotClass robot4("Hello, my name is (bots name here)!");
	cout << "\nYou just made your fourth robot!" << endl;
	robot4.nameInfo = "Leo";
	robot4.occupation = "Engineer";
	robot4.age = 3;
	cout << robot4.nameInfo << endl;
	cout << robot4.occupation << endl;
	cout << robot4.age << endl;
	cout << robot4.getName() << endl;
	cout << "\nFourth bot was created with a name using function setName(z) -> setName(string x) as well. " << endl;
	return 0;
}

// Default constructor: starts with no name
YourRobotClass::YourRobotClass() {
	name = "";
}

// Prints a fun message to the screen
void YourRobotClass::yourGreetingFunction() {
	cout << "Hello, I am your first robot. My name is: (robots name)!\n" << endl;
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