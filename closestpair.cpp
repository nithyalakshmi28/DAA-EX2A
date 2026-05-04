#include <iostream>
#include <cmath>

using namespace std;

struct Point {
    double x, y;
};

int main() {
    int n;

    cout << "Enter number of points: ";
    cin >> n;
    Point p[100];

    cout << "Enter coordinates (x y) for each point:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "  Point " << i + 1 << ": ";
        cin >> p[i].x >> p[i].y;
    }
    double minDist = 999999.9;

    cout << "\n--- Calculating Distances ---" << endl;

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            double dx = p[i].x - p[j].x;
            double dy = p[i].y - p[j].y;
            double d = sqrt(dx*dx + dy*dy);

            cout << "P" << i + 1 << " to P" << j + 1 << " = " << d;

            if (d < minDist) {
                minDist = d;
                cout << " <--- New Minimum!";
            }
            cout << endl;
        }
    }

    cout << "-----------------------------" << endl;
    cout << "Final Minimum Distance: " << minDist << endl;
    cout << "-----------------------------" << endl;

    return 0;
}