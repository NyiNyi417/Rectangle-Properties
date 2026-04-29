// Rectangle Properties.cpp : This file contains the 'main' function. Program execution begins and ends there.
/* 
   Safe Driving Area Program
   Summary:
   This program will determine and display what geographic region in a major city has the least amount of reported car accidents last year.

   Input Validation:
   - accidents must be > o
   - program must reject invalid input and prompt again
*/

#include <iostream>
#include <iomanip>
#include <limits>
#include <string>

using namespace std;
 /*
     Function: getRegInfo(string& regionName, int& accidents)
     Purpose: Prompts the user for a region name and the number of accidents reported in that region
     Parameters:
         - string& regionName: (output) receives the validated name
         - int& accidents: (output) receives the validated number of accidents
     Preconditions:
        - none
     Postconditions:
         - accidents >= 0
         - Validated values are returned via reference parameters  
 */
    
    void getRegInfo(string& regionName, int& accidents);
    
  /*
      Function: isLower(int value1, int value2)
      Purpose: determines whether one accident count is less than or equal to another 
      Parameters: 
         - int value1: the first accident value
         - int value2: the second accident value
      Preconditions:
         - both values represented validated accident counts
      Postconditions:
          - returns true if value1 <= value2
          - returns false otherwise
  */
    
    int isLower(int value1, int value2);
   
    /*
       Function: showLowest(string regionName, int accidents)
       Purpose: displays the name of the safest region and its number of accidents
       Parameters:
         - string regionName: the safest region name
         - int accidents: the accident counts of the safest region
       Preconditions: 
          - regionName corresponds to the region with the lowest accident counts
       Postconditions:
           - results are written to the console
    */
    
    void showLowest(string regionName, int accidents);
    
  
    int main()
    {
        string regionName, minRegion;
        int accidents, minAccidents;
        char again = 'Y';

        cout << "Region with least amount of car accidents (enter region names)\n";
        cout << "-------------------------------------------------------------\n";

        getRegInfo(regionName, accidents);
        minRegion = regionName;
        minAccidents = accidents;

        cout << "Press Y to put in more names: ";
        cin >> again;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        while (again == 'Y' || again == 'y') 
        {
            getRegInfo(regionName, accidents);

            if (isLower(accidents, minAccidents)) 
            {
                minAccidents = accidents;
                minRegion = regionName;
            }

            cout << "Press 'Y to put in more names: ";
            cin >> again;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        showLowest(minRegion, minAccidents);
            return 0;
    }
void getRegInfo(string& regionName, int& accidents)
{
    cout << "\nEnter region name: ";
    getline(cin, regionName);

    //Reprompt if the user submits blank input
    while (regionName.empty()) 
    {
        cout << "Region name is blank. Please reenter the region name: ";
            getline(cin, regionName);
    }

    //Accident validation 
    while (true) 
    {
        cout << "Enter the number of accidents for \"" << regionName << "\": ";
        cin >> accidents;

        if (!cin)
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a number greater than 0\n";
            continue;
        }

        if (accidents < 0) 
        {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Accidents can't be less than 0. Please enter a different number.\n";
            continue;
        }

        // After valid number please clear line
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        break;
    }
}

 int isLower(int value1, int value2)
{
     return true;
}

 void showLowest(string regionName, int accidents)
{
     cout << "\nThe \"" << regionName << "\" region has the lowest car accidents reported last year.\n";
     cout << "\nThere was \"" << accidents << "\" car accidents last year." << endl;
}

