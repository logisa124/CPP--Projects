#include <bits/stdc++.h>
using namespace std;

void basicmenu() {

  int choice;

  do {
      cout << "\n============= BASIC ARITHMETIC =============\n";

      cout << "1. Addition\n";
      cout << "2. Subtraction\n";
      cout << "3. Multiplication\n";
      cout << "4. Division\n";
      cout << "5. Modulus\n";
      cout << "6. Power\n";
      cout << "7. Back to Main Menu\n"; 

      cout << "\nEnter your choice: ";
      cin >> choice;

     if(choice >= 1 && choice <= 6) {
       if(choice == 1) {
       double num , sum = 0;
       string input;

       cout << "Enter the numbers (enter = to stop):\n ";

       while(cin >> input) {
         if(input == "=") {
            break;
        }
         num = stod(input);
         sum += num;
       }
       cout << "Result = " << sum << endl;
       }

        else if(choice == 2) {
        double num , sub = 0;
        string input;

        cout << "Enter the numbers (enter = to stop): \n ";

        cin >> sub;
         
        while(cin >> input) {
        if(input == "=") {
          break;
        }

        num = stod(input);
          sub -= num;
        }
        cout << "Result = " << sub << endl;
       }

        else if(choice == 3) {
          double num , mul = 1;
          string input;
         cout << "Enter the numbers (enter = to stop): \n";
         while(cin >> input) {
           if(input == "=") {
           break;
           }
           num = stod(input);
           mul *= num;
           }
          cout << "Result = " << mul << endl;
          }

        else if(choice == 4) {
         double num, div;
         string input;
         bool error = false;
         cout << "Enter numbers (enter = to stop):\n";
         cin >> div;
         while(cin >> input) {
            if(input == "=") {
              break;
            }
          num = stod(input);
          if(num == 0) {
              cout << "Division by zero is not allowed!\n";
              error = true;
              break;
             }
          div /= num;
        }
        if(!error) {
           cout << "Result = " << div << endl;
        }
     }

        else if(choice == 5) {
          long long a, b;
          cout << "Enter two integers: ";
          cin >> a >> b;

          if(b == 0) {
           cout << "Modulus by zero is not allowed!\n";
          }
         else {
          cout << "Result = " << a % b << endl;
         }
       }

        else if(choice == 6) {
          double a, b;
          cout << "Enter base and exponent in order: ";
          cin >> a >> b;

         cout << "Result = " << pow(a, b) << endl;
        }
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
         int num;
         unsigned long long fact = 1;

         cout << "Enter a number: ";
         cin >> num;

        if(num < 0 || num > 20) {
          cout << "Enter a number between 0 and 20!\n";
        }
        else {
            for(int i = 1; i <= num; i++) {
             fact *= i;
           }
          cout << "Factorial = " << fact << endl;
        }
     }

        else if(choice == 2) {
            double num;

        cout << "Enter a number: ";
        cin >> num;
        if(num < 0) {
            cout << "Square root of a negative number is not real!\n";
        }
        else {
            cout << "Square Root = " << sqrt(num) << endl;
        }
        }

        else if(choice == 3) {
        double num;
         cout << "Enter a number: ";
        cin >> num;
        cout << "Cube Root = " << cbrt(num) << endl;
        }

        else if(choice == 4) {
            double num;

        cout << "Enter a number: ";
        cin >> num;

        if(num <= 0) {
        cout << "Logarithm is defined only for positive numbers!\n";
       }
        else {
        cout << "Logarithm = " << log10(num) << endl;
        }
        }

        else if(choice == 5) {
        double num;
        cout << "Enter a number: ";
        cin >> num;
        if(num <= 0) {
           cout << "Natural logarithm is defined only for positive numbers!\n";
         }
        else {
           cout << "Natural Logarithm = " << log(num) << endl;
        }
        }

        else if(choice == 6) {
        double num;
        cout << "Enter a number: ";
        cin >> num;
        cout << "Exponential = " << exp(num) << endl;
        }

        else if(choice == 7) {
            double num;
        cout << "Enter a number: ";
        cin >> num;
        cout << "Absolute Value = " << abs(num) << endl;
        }

        else if(choice == 8) {
            double num;
        cout << "Enter a number: ";
        cin >> num;
        if(num == 0) {
         cout << "Reciprocal of zero is not defined!\n";
        }
        else {
         cout << "Reciprocal = " << 1.0 / num << endl;
        }
        }

        else if(choice == 9) {
          double num;
        cout << "Enter a number: ";
        cin >> num;
        cout << "Rounded Value = " << round(num) << endl;
        }

        else if(choice == 10) {
            double num, per;
        cout << "Enter the value: ";
        cin >> num;
        cout << "Enter the percentage: ";
        cin >> per;
        cout << "Result = " << (num * per) / 100 << endl;
        }

        else if(choice == 11) {
            double num, per;
       cout << "Enter the original value: ";
       cin >> num;
       cout << "Enter the percentage increase: ";
       cin >> per;
        double result = num + (num * per) / 100;
        cout << "New Value = " << result << endl;
        }

        else if(choice == 12) {
            double num, per;
        cout << "Enter the original value: ";
        cin >> num;
        cout << "Enter the percentage decrease: ";
        cin >> per;
         double result = num - (num * per) / 100;
        cout << "New Value = " << result << endl;
        }

        else if(choice == 13) {
            long long a, b;
        cout << "Enter two integers: ";
        cin >> a >> b;
        a = abs(a);
        b = abs(b);
        while(b != 0) {
        long long temp = b;
        b = a % b;
        a = temp;
        }
        cout << "GCD = " << a << endl;
        }

        else if(choice == 14) {
            long long a, b;
        cout << "Enter two integers: ";
        cin >> a >> b;
        long long x = abs(a);
        long long y = abs(b);
       long long p = x;
       long long q = y;
       while(q != 0) { 
        long long temp = q;
        q = p % q;
        p = temp;
      }
      if(x == 0 || y == 0) {
        cout << "LCM = 0\n";
      }
     else {
        cout << "LCM = " << (x / p) * y << endl;
     }
        }

        else if(choice == 15) {
            cout << "Returning to Main Menu\n";
        }

        else {
            cout << "Invalid choice!\n";
        }

    }
    while(choice != 15);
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
        cout << "7. Back to Main Menu\n";

        cout << "\nEnter your choice: ";
        cin >> choice;
        double pi = acos(-1.0);
        if(choice == 1) {
            double num;
        cout << "Enter angle in degrees: ";
        cin >> num;
        double rad = num * acos(-1.0) / 180.0;
        cout << "Sine = " << sin(rad) << endl;
        }

        else if(choice == 2) {
          double num;
        cout << "Enter angle in degrees: ";
        cin >> num;
        double rad = num * acos(-1.0) / 180.0;
        cout << "Cosine = " << cos(rad) << endl;  
        }

        else if(choice == 3) {
            double num;
        cout << "Enter angle in degrees: ";
        cin >> num;
        double rad = num * acos(-1.0) / 180.0;
        if(abs(cos(rad)) < 1e-12) {
          cout << "Tangent is undefined!\n";
        }
        else {
          cout << "Tangent = " << tan(rad) << endl;
        }
        }

        else if(choice == 4) {
            double num;
        cout << "Enter a number (-1 to 1): ";
        cin >> num;
        if(num < -1 || num > 1) {
          cout << "Invalid input!\n";
        }
        else {
         double result = asin(num) * 180.0 / acos(-1.0);
          cout << "Inverse Sine = " << result << " degrees\n";
        }
        }

        else if(choice == 5) {
            double num;
        cout << "Enter a number (-1 to 1): ";
        cin >> num;
        if(num < -1 || num > 1) {
        cout << "Invalid input!\n";
        }
        else {
        double result = acos(num) * 180.0 / acos(-1.0);
        cout << "Inverse Cosine = " << result << " degrees\n";
        }
        }

        else if(choice == 6) {
            double num;
        cout << "Enter a number: ";
        cin >> num;
        double result = atan(num) * 180.0 / acos(-1.0);
        cout << "Inverse Tangent = " << result << " degrees\n";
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


void numbermenu() {

    int choice;

    do {

        cout << "\n===== NUMBER OPERATIONS =====\n";

        cout << "1. Prime Check\n";
        cout << "2. Even or Odd\n";
        cout << "3. Fibonacci Sequence\n";
        cout << "4. Digit Sum\n";
        cout << "5. Reverse Number\n";
        cout << "6. Find Divisors\n";
        cout << "7. Prime Factorisation\n";
        cout << "8. Back to Main Menu\n";

        cout << "\nEnter your choice: ";
        cin >> choice;
      
        if(choice == 1) {
            int num;
            bool prime = true;
           cout << "Enter a number: ";
           cin >> num;
          if(num <= 1) {
          prime = false;
          }
       else {
        for(int i = 2; i <= num / i; i++) {
             if(num % i == 0) {
                 prime = false;
                 break;
             }
         }
         }
          if(prime) {
           cout << num << " is a Prime Number\n";
         }
         else {
           cout << num << " is not a Prime Number\n";
         }
        }
          
        else if(choice == 2) {
            int num;
        cout << "Enter a number: ";
        cin >> num;
        if(num % 2 == 0) {
          cout << num << " is Even\n";
        }
        else {
        cout << num << " is Odd\n";
        }
        }
          
        else if(choice == 3) {
            int n;
       unsigned long long a = 0, b = 1, c;
       cout << "Enter number of terms: ";
       cin >> n;
       if(n <= 0 || n > 94) {
        cout << "Enter terms between 1 and 94!\n";
        }
      else{
      cout << "Fibonacci Series: ";
      for(int i = 1; i <= n; i++) {
        cout << a << " ";
        if(i < n) {
        c = a + b;
        a = b;
        b = c;
       }
      }
        cout << endl;
        }
        }
      
        else if(choice == 4) {
            long long num, sum = 0;
            cout << "Enter a number: ";
            cin >> num;
            num = abs(num);
        while(num > 0) {
        int digit = num % 10;
        sum += digit;
        num /= 10;
        }
        cout << "Sum of Digits = " << sum << endl;
        }
          
        else if(choice == 5) {
            long long num, rev = 0;
    cout << "Enter a number: ";
    cin >> num;
    long long temp = abs(num);
    while(temp > 0) {
        int digit = temp % 10;

        rev = rev * 10 + digit;

        temp /= 10;
      }
    if(num < 0) {
        rev = -rev;
     }
    cout << "Reverse = " << rev << endl;
        }
        else if(choice == 6) {
            int num;
        cout << "Enter a positive number: ";
        cin >> num;
        if(num <= 0) {
           cout << "Enter a positive integer!\n";
        }
        else{
       cout << "Divisors are: ";
      for(int i = 1; i <= num; i++) {
        if(num % i == 0) {
            cout << i << " ";
          }
        }
       cout << endl;
        }
        }
          
        else if(choice == 7) {
            int num;
         cout << "Enter a positive number: ";
         cin >> num;
         if(num <= 0) {
            cout << "Enter a positive integer!\n";
        }
        else{
        cout << "Prime Factors: ";
        for(int i = 2; i <= num / i; i++) {
        while(num % i == 0) {
            cout << i << " ";
            num /= i;
          }
        }
          if(num > 1) {
           cout << num;
          }
         cout << endl;
        }
        }
          
        else if(choice == 8) {
            cout << "Returning to Main Menu\n";
        }
        else {
            cout << "Invalid choice!\n";
        }

    } 
      while(choice != 8);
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
            advancemenu();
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
