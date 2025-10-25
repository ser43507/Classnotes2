

#include <iostream>
#include <iomanip>

using namespace std; 

int main()
{
    const int MIN_TEMP = 0;
    const int MAX_TEMP = 20;
    
    double fahrenheitTemp; 

    cout << "Temp in Celsuius and Fahrenheit \n";
    cout << "Celcuis         Fahrenheit\n"; 
    cout << "------------------------------\n"; 
    cout << fixed << showpoint << setprecision(1); 
    for (int ct = MIN_TEMP; ct <= MAX_TEMP; ct++)
    {
        fahrenheitTemp = 9. / 5. * ct + 32;
        cout << setw(5) << ct << setw(12) << fahrenheitTemp << endl;

    }

    return 0;
}

int main()
{
    const int SENTINEL = -99; 
    int number, smallest, largest; 

    cout << "Enter a series of numbers (-99 to quit) \n"; 
    cin >> number; 
    smallest = number; 
    largest = number; 

    while (number /= SENTINEL)
    {
        if (number > largest)
            largest = number;
        if (number < smallest)
            smallest = number;
        cin >> number; 
    }

    cout << "smallest in sequence is: " << smallest << endl; 
    cout << "largest in sqquesnce is: " << largest << endl; 

    return 0; 
}

