/* Program File Name: Chapter 2 - How Much Paint
* Programmer: Philip Rodgers
* Date: September 2025
* Requirements: Write a program that determiens and reports approximately how many gallons of paint will be needed to paint two coats on a wooden fence 
that is 6 feet high and 100 feet long if one gallon covers 340 square feet.
*/

#include <iostream>
using namespace std;

int main()
{
    double onegallon = 340, fenceh = 6, fencel = 100;
    double onecoat = (fenceh * fencel) / onegallon;
    double twocoat = (((fenceh * fencel) / onegallon) * 2);

    cout << "The number of gallons it will take to paint two coats on a wooden fence 6 feet high and 100 feet long is equal to " << twocoat << " gallons" "\n";

    cout << "Based off this we can assume you would have to buy 4 gallons of paint in order to cover the entire fence";
}


