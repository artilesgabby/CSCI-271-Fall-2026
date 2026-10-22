#include <iostream> // include the iostream library for input and output operations
using namespace std; // include the iostream library for input and output operations
int main() // main function to execute the program
{// main function to execute the program
    int age; // variable to hold the age
    int member; // variable to hold the membership status
    cout << "Enter your age:"<< endl; // prompt user for input
    cin >> age; // read the age from user input
    cout << "Are you a member? (1 = yes, 0 = no):" << endl; // prompt user for membership status input
    cin >> member; // read the membership status from user input
    if (age >=18 && member == 1) { // check if the user is 18 or older and a member
        cout << " You qualify for the discount."; // output message for qualifying for the discount
    } else if (age <=18 || member==0) { // check if the user is 18 or younger or not a member
        cout << "You do not qualify for the discount."; // output message for not qualifying for the discount
    } // end of if-else statements
    return 0; // return statement to indicate successful execution
} // end of main function
   