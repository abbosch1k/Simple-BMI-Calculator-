#include <iostream>
using namespace std;

int main() {
    double weight, height;
    cout << "Enter weight (kg): ";
    cin >> weight;
    cout << "Enter height (m): ";
    cin >> height;

    double bmi = weight / (height * height);
    cout << "BMI: " << bmi << " -> ";

    if (bmi < 18.5) cout << "Underweight";
    else if (bmi < 25) cout << "Normal";
    else if (bmi < 30) cout << "Overweight";
    else cout << "Obese";

    cout << endl;
    return 0;
}
