#include <iostream> // include the iostream library for input and output operations
using namespace std; // include the iostream library for input and output operations
int main() // main function to execute the program
{ // main function to execute the program
    int temp; // variable to hold the temperature
    cout<< "What's the temperature today? Enter it in fahrenheit:"<<endl; // prompt user for input
    cin>> temp; // read the temperature from user input
    if (temp <= 32){ // check if the temperature is freezing or below
        cout << "That's freezing."; // output message for freezing temperature
    } else if (temp >= 32 && temp <=59){ // check if the temperature is cold
        cout << "That's cold."; // output message for cold temperature
    } else if (temp >= 60 && temp <=75){ // check if the temperature is mild
        cout << "That's mild."; // output message for mild temperature
    } else if (temp >= 76){ // check if the temperature is hot
        cout << "That's hot."; // output message for hot temperature
    } // end of if-else statements
    return 0; // return statement to indicate successful execution
} // end of main function
