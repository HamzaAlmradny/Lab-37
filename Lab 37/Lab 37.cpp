//Documentation Section

/*
File Name : Lab 37
Author : Hamza Alsayed almradny
Version : V.1
Purpose : Take two integers from the user and calculates their Greatest Common Divisor (GCD) and Least Common Multiple (LCM).
Date : 1/8/2025
*/

















#include <iostream>
using namespace std;

int gcdLCM(int, int);
   

int main() {
    int num1, num2;

   cout << "Enter the first num: ";
    cin >> num1;

    cout << "Enter the second num: ";
    cin >> num2;

    
    int GCD = gcdLCM(num1, num2);

  
  
    int LCM;
    if (GCD == 0) {
        LCM = 0; 
    }
    else {
        LCM = (num1 * num2) / GCD;
    }


    cout << "The GCD is: " << GCD << endl;
    cout << "The LCM is: " << LCM << endl;

    return 0;
}

int gcdLCM(int a, int b) {
    if (b == 0) {
        return a;
    }
    return gcdLCM(b, a % b);
}