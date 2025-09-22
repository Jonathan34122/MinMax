// Purpose: Ask the user to give us values, then we determine if its less than or greater than (or equal to)
// Author: Jonathan R. Lopez
// Date: 9/22/25

#include <iostream>
using namespace std;

int main(){

  // Variables
  int num1;
  int num2;

  // Assign variables
  cout << "Enter a number: ";
    cin >> num1;

    cout << "Enter a second number: ";
    cin >> num2;

// Check with if statements + output
    if (num1 > num2) {
      cout << "First number (" << num1 << ") is greater than the second number (" << num2 << ")";
    }
    else if (num1 < num2) {
      cout << "First number (" << num1 << ") is less than the second number (" << num2 << ")";
    }
    else if (num1 == num2) {
      cout << "They are both equal! (" << num1 << " = " << num2 << ")";
    }





}