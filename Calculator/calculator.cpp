#inclde <bits/stdc++.h>
using namespace std;

void basicmenu() {

  int choice;

  do {
      cout << "\n============= BASIC ARITHMETIC =============\N";

      cout << "1. Addition\n";
      cout << "2. Subtraction\n";
      cout << "3. Multiplication\n";
      cout << "4. Division\n";
      cout << "5. Modulus\n";
      cout << "6. Power\n";
      cout << "7. Back to Main Menu\n" 

      cout << "\nEnter your choice: ";
      cin >> choice;

     if(choice == 1) {
          cout << "Addition is selected\n";
     }
     else if(choice == 2) {
          cout << "Subtraction is selected\n";
      }

        else if(choice == 3) {
          cout << "Multiplication is selected\n";
      }

        else if(choice == 4) {
          cout << "Division is selected\n";
      }

        else if(choice == 5) {
          cout << "Modulus is selected\n";
      }

        else if(choice == 6) {
          cout << "Power is selected\n";
      }

        else if(choice == 7) {
          cout << "Returning to Main Menu\n";
      }

        else {
          cout << "Invalid choice!\n";
      }

  }
  while(choice != 7);
}


void advancemenu() {

  int choice;

  do {
      cout << "\n=========== ADVANCED MATHEMATICS =========\n";

      cout << "1. Factorial\n";
      cout << "2. Square Root\n";
      cout << "3. Cube Root\n";
      cout << "4. Logarithm\n";
      cout << "5. Natural Logarithm\n";
      cout << "6. Exponential\n";
      cout << "7. Absolute Value\n";
      cout << "8. Reciprocal\n";
      cout << "9. Round off\n";
      cout << "10. Percentage\n";
      cout << "11. Percentage Increase\n";
      cout << "12. Percentage Decrease\n";
      cout << "13. GCD\n";
      cout << "14. LCM\n";
      cout << "15. Back to Main Menu\n";

      cout << "\nEnter your choice: ";
      cin >> choice;

     if(choice == 1) {
            cout << "Factorial is selected\n";
        }

        else if(choice == 2) {
            cout << "Square Root is selected\n";
        }

        else if(choice == 3) {
            cout << "Cube Root is selected\n";
        }

        else if(choice == 4) {
            cout << "Logarithm is selected\n";
        }

        else if(choice == 5) {
            cout << "Natural Logarithm is selected\n";
        }

        else if(choice == 6) {
            cout << "Exponential is selected\n";
        }

        else if(choice == 7) {
            cout << "Absolute Value is selected\n";
        }

        else if(choice == 8) {
            cout << "Reciprocal is selected\n";
        }

        else if(choice == 9) {
            cout << "Round is selected\n";
        }

        else if(choice == 10) {
            cout << "Percentage is selected\n";
        }

        else if(choice == 11) {
            cout << "Percentage Increase is selected\n";
        }

        else if(choice == 12) {
            cout << "Percentage Decrease is selected\n";
        }

        else if(choice == 13) {
            cout << "GCD is selected\n";
        }

        else if(choice == 14) {
            cout << "LCM is selected\n";
        }

        else if(choice == 15) {
            cout << "Returning to Main Menu\n";
        }

        else {
            cout << "Invalid choice!\n";
        }

    }
    while(choice != 17);
}


void trigmenu() {

    int choice;

    do {

        cout << "\n===== TRIGONOMETRY =====\n";

        cout << "1. Sine\n";
        cout << "2. Cosine\n";
        cout << "3. Tangent\n";
        cout << "4. Inverse Sine\n";
        cout << "5. Inverse Cosine\n";
        cout << "6. Inverse Tangent\n";
        cout << "7. Hyperbolic Sine\n";
        cout << "8. Hyperbolic Cosine\n";
        cout << "9. Hyperbolic Tangent\n";
        cout << "10. Back to Main Menu\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        if(choice == 1) {
            cout << "Sine is selected\n";
        }

        else if(choice == 2) {
            cout << "Cosine is selected\n";
        }

        else if(choice == 3) {
            cout << "Tangent is selected\n";
        }

        else if(choice == 4) {
            cout << "Inverse Sine is selected\n";
        }

        else if(choice == 5) {
            cout << "Inverse Cosine is selected\n";
        }

        else if(choice == 6) {
            cout << "Inverse Tangent is selected\n";
        }

        else if(choice == 7) {
            cout << "Hyperbolic Sine is selected\n";
        }

        else if(choice == 8) {
            cout << "Hyperbolic Cosine is selected\n";
        }

        else if(choice == 9) {
            cout << "Hyperbolic Tangent is selected\n";
        }

        else if(choice == 10) {
            cout << "Returning to Main Menu\n";
        }

        else {
            cout << "Invalid choice!\n";
        }

    } 
      while(choice != 10);
}


void numbermenu() {

    int choice;

    do {

        cout << "\n===== NUMBER OPERATIONS =====\n";

        cout << "1. Prime Check\n";
        cout << "2. Even or Odd\n";
        cout << "3. Fibonacci Sequence\n";
        cout << "4. Digit Sum\n";
        cout << "5. Reverse Number\n";
        cout << "6. Palindrome Check\n";
        cout << "7. Count Digits\n";
        cout << "8. Armstrong Check\n";
        cout << "9. Find Divisors\n";
        cout << "10. Prime Factorisation\n";
        cout << "11. Back to Main Menu\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

    if(choice == 1) {
            cout << "Prime Number Check selected\n";
        }
        else if(choice == 2) {
            cout << "Even or Odd Check selected\n";
        }
        else if(choice == 3) {
            cout << "Fibonacci Series selected\n";
        }
        else if(choice == 4) {
            cout << "Sum of Digits selected\n";
        }
        else if(choice == 5) {
            cout << "Reverse a Number selected\n";
        }
        else if(choice == 6) {
            cout << "Palindrome Number Check selected\n";
        }
        else if(choice == 7) {
            cout << "Count Digits selected\n";
        }
        else if(choice == 8) {
            cout << "Armstrong Number Check selected\n";
        }
        else if(choice == 9) {
            cout << "Find Divisors selected\n";
        }
        else if(choice == 10) {
            cout << "Prime Factorisation selected\n";
        }
        else if(choice == 11) {
            cout << "Returning to Main Menu\n";
        }
        else {
            cout << "Invalid choice!\n";
        }

    } 
      while(choice != 11);
} 


void mainmenu() {

    int choice;

    do {

        cout << "\n==========================================\n";
        cout << "            ADVANCED C++ CALCULATOR\n";
        cout << "============================================\n";

        cout << "1. Basic Arithmetic\n";
        cout << "2. Advanced Mathematics\n";
        cout << "3. Trigonometry\n";
        cout << "4. Number Operations\n";
        cout << "5. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        cout << "===========================================\n";

        if(choice == 1) {
            basicmenu();
        }

        else if(choice == 2) {
            advancedmenu();
        }

        else if(choice == 3) {
            trigmenu();
        }

        else if(choice == 4) {
            numbermenu();
        }

        else if(choice == 5) {
            cout << "Thank you for using the calculator!\n";
        }

        else {
            cout << "Invalid choice!\n";
        }

    }
      while(choice != 5);
}

int main() {

    mainmenu();

    return 0;
}
