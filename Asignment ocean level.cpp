/*
Ocean Levels Assuming the ocean's level
is currently rising at about 1.5 millimeters
per year, write a program that displays:
* The number of millimeters higher than the
current level that the ocean's level will be
in 5 years.
* The number of millimeters
higher than the current level that the
ocean's level will be in 7 years.
* The number of millimeters higher than the current level
that the ocean's level will be in 10 years.

*/


#include <iostream>
using namespace std;

int main()
{
  double riseperyear = 1.5;

  cout << " In 5 years:" << 5 * riseperyear << " millimeters " << endl;
  cout << " In 7 years:" << 7 * riseperyear << " millimeters " << endl;
  cout << " In 10 years:" << 10 * riseperyear << " millimeters " << endl;

}
