#include <iostream>
using namespace std;
class car
{
public:
    void question()
    {
        cout << "Which car do you want to buy?" << endl;
    }
    string name;
    string model;
    string No_plate;
};
int main()
{
    car c1;
    c1.question();
    cout << "Enter car name : ";
    cin >> c1.name;
    cout << "Enter car model : ";
    cin >> c1.model;
    cout << "Enter car Number Plate : ";
    cin >> c1.No_plate;
    cout << "Care Name : " << c1.name << endl;
    cout << "Care Model : " << c1.model << endl;
    cout << "Care Number Plate : " << c1.No_plate << endl;
}