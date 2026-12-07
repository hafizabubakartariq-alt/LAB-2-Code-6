// Task 3: seconds to hours, minutes and seconds
#include <iostream>
using namespace std;

int main() {
    int totalSeconds;
    int hours;
    int minutes;
    int seconds;

    cout << "Enter number of seconds: ";
    cin >> totalSeconds;

    hours = totalSeconds / 3600;
    minutes = (totalSeconds % 3600) / 60;
    seconds = totalSeconds % 60;

    cout << "Hours = " << hours << endl;
    cout << "Minutes = " << minutes << endl;
    cout << "Seconds = " << seconds << endl;
    return 0;
}
