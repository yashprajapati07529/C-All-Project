#include <iostream>
#include <iomanip>

using namespace std;

class TimeConverter {
public:
    void toHMS(int totalSeconds) {
        int hours = totalSeconds / 3600;
        int minutes = (totalSeconds % 3600) / 60;
        int seconds = totalSeconds % 60;

        cout << "HH:MM:SS => " << hours << ":" 
             << setfill('0') << setw(2) << minutes << ":" 
             << setfill('0') << setw(2) << seconds << endl;
    }

    void toSeconds(int h, int m, int s) {
        int totalSeconds = (h * 3600) + (m * 60) + s;
        cout << "Total Seconds => " << totalSeconds << endl;
    }
};

int main() {
    TimeConverter tc;
    int choice;

    cout << "1. Seconds to HH:MM:SS\n2. HH:MM:SS to Seconds\nSelect option: ";
    cin >> choice;

    if (choice == 1) {
        int s;
        cout << "Enter total seconds: ";
        cin >> s;
        tc.toHMS(s);
    } else {
        int h, m, s;
        cout << "Enter hours: "; cin >> h;
        cout << "Enter minutes: "; cin >> m;
        cout << "Enter seconds: "; cin >> s;
        tc.toSeconds(h, m, s);
    }

    return 0;
}
