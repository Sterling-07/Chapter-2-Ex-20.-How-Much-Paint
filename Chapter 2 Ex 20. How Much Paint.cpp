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
    double onegallon = 340;
    double fenceh, fencel;

    cout << "The height of the fence in feet is ";
    cin >> fenceh;

    cout << "The length of the fence in feet is ";
    cin >> fencel;

    double twocoat = ((fenceh * fencel) / onegallon) * 2;

    cout << "The number of gallons it will take to paint two coats on this fence is equal to " << twocoat << " gallons" "\n";

}


