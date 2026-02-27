/*
*File P6.3
*Author: Ethan D'Souza
*Date: 2026-02-26
* Description: Program that calculates amount of numbers entered, average, and standard deviation
*/

#include <iostream>
#include <string>
#include <cmath> // for sqrt function

using namespace std;

int main() {
    double x = 0;     //store number entered
    double mean = 0; // calculates average
    double sd = 0; //calculate standard deviation
    double sum = 0; // to find the sum of all numbers for average
    double sumsq = 0; //to track the sum of the sqaure roots
    int count = 0; //keep track of how many numbers were entered
    


    cout << "Enter numbers (or press Q to quit): ";  // prompts user for to enter a number or enter q to quit
    while (cin >> x) {
        sum += x;                 // adds numer to sum
        sumsq += (x * x);         // adds square of numbers together
        count++;                    // increases count number
        cout << "Enter numbers (or press Q to quit): ";
    }

    if (count > 0) {
        mean = sum / count; //calculate average

       
        if (count > 1) {
            sd = sqrt((sumsq - (sum * sum) / count) / (count - 1));  //standard deviation formula
        }


    }

    cout << "n =  " << count << ", ";       //prints results
    cout << "average = " << mean << ", ";
    cout << "standard deviation =  " << sd;

    return 0;
}

/*Write a program that reads a set of floating-point (aka decimal) numbers and prints out the
amount of numbers entered, the average, and the standard deviation. Make sure to include a
proper & appropriate sentinel and that if the user doesn’t enter any input, the program quits (and
doesn’t run the calculations)!
For reference, the average 𝑥̅ of a given dataset {𝑥1, 𝑥2, … , 𝑥𝑛} is found by the following formula
(where 𝑛 is the number of input values):
𝑥̅ = 1
𝑛 ∑ 𝑥𝑖
𝑛
𝑖=0
Additionally, the standard deviation 𝑠 of a given dataset {𝑥1, 𝑥2, … , 𝑥𝑛} is found by the formula
(where 𝑛 is the number of input values and 𝑥̅ is the average):
𝑠 = √∑ (𝑥𝑖 − 𝑥̅ )2𝑛
𝑖=0
𝑛 − 1
Two example runs are shown below (with user input shown in red and variables shown in blue)*/