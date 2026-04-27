// Rectangle Properties.cpp : This file contains the 'main' function. Program execution begins and ends there.
/* 
   Rectangle Properties Program
   Summary:
   This program will ask for the length and width of a rectangle then calculate the perimeter and area, then displays results,
   repeating until user quits.

   Perimeter Formula:
   Perimeter = 2 * (width + height)

   Area Formula:
   area = width * height

   Input Validation:
   - width must be > 0
   - height must be > 0
*/

#include <iostream>
#include <iomanip>
#include <limits>

using namespace std;
 /*
     Function: getWidthHeight
     Purpose: Prompts the user for the width and height of a rectangle.
              Validating that both are greater than 0
     Parameters:
         - double& width: (output) receives the validated width
         - double& height: (output) receives the validated height
     Preconditions:
        - none
     Postconditions:
         - width > 0
         - height > 0
         - Validated values are returned to the caller cia reference parameters  
 */
    
    void getWidthHeight(double& width, double& height);
    
  /*
      Function: calcPerimeter(double width, double height)
      Purpose: Calculates and returns the perimeter of a rectangle
      Parameters: 
         - double width: the rectangles width (> 0)
         - double height: the rectangles height (> 0)
         - int sides = 2: equal sides of the rectangle
      Preconditions:
         - width and height have already been validated
      Postconditions:
          - returns the calculated perimeter
  */
    
    double calcPerimeter(double width, double height);
   
    /*
       Function: calcArea(double width, double height)
       Purpose: Calculates and returns the area of a rectangle
       Parameters:
         - double width: the rectangles width (> 0)
         - double height: the rectangles height (> 0)
       Preconditions: 
          - width and height have already been validated
       Postconditions:
           - returns the calculated area
    */
    
    double calcArea(double width, double height);

    /// <summary>
    /// Take user input
    /// Check if number if greater than 0
    /// Keep taking number until its greater than 0
    /// </summary>
    /// <returns></returns>
    double validateUserInput();
    
    /*
       Function: displayProperties(double perimeter, double area)
       Purpose: displays the perimeter and area
       Parameters:
          - double displayProperties: the properties to display
       Preconditions:
          - valid perimeter and area values are provided
       Postconditions:
           - results are written to console
    */

    void displayProperties(double perimeter, double area);
  
    int main()
    {
        cout << "Rectangle Properties Program\n";

        char con;

        do {
            double width, height = 0, perimeter, area;
            cout << "Enter a width for the rectangle\n";
            width = validateUserInput();
            cout << "Enter a height for the rectangle\n";
            height = validateUserInput();

            getWidthHeight(width, height);

            perimeter = calcPerimeter(width, height);
            area = calcArea(width, height);

            displayProperties(perimeter, area);
            
            

            cout << "Do you want to continue? (y for yes)";

            cin >> con;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "\n";
        } while (con == 'y');
    }
void getWidthHeight(double& width, double& height)
{
    
}

double validateUserInput()
{
    double width;
    cout << "Please enter a number greater than 0 for the width: ";
    cin >> width;
    while (width < 0)
    {
        cout << "Number must be greater than 0";
        cin >> width;

    }
    return width;

    {
        double height;
        cout << "Please enter a number greater than 0 for height: ";
        cin >> height;
        while (height < 0)
        {
            cout << "Number must be greater than 0";
            cin >> height;

        }
        return height;
    }


}

 double calcPerimeter(double width, double height)
{
     return 2 * (width + height);
}

 double calcArea(double width, double height)
{
    return width * height;
}

 void displayProperties(double perimeter, double area)
 {
     cout << setprecision(2) << fixed << showpoint;
     cout << "The perimeter of the rectangle is " << perimeter << endl;
     cout << "The area of the rectangle is " << area << endl;
 }
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
