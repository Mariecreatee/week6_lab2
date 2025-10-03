#include <iostream>
using namespace std;
//problem1
// double product(double a, double b) {
//     return a * b;
// }
// int main() {
//     double x, y;
//     cin >> x >> y;
//     cout << "Product = " << product(x, y);
//     return 0;
// }
//problem2
// double accel(double v1, double v2, double t) {
//     return (v2 - v1) / t;
// }
// int main() {
//     double v1, v2, t;
//     cin >> v1 >> v2 >> t;
//     cout << "Acceleration = " << accel(v1, v2, t);
//     return 0;
// }
//problem3
// void circle(double r) {
//     double pi = 3.1416;
//     cout << "Circumference = " << 2 * pi * r << endl;
//     cout << "Area = " << pi * r * r << endl;
// }
// int main() {
//     double r;
//     cin >> r;
//     circle(r);
//     return 0;
// }
//problem4
//
// void shape(double r) {
//     double pi = 3.1416;
//     cout << "Circle circumference = " << 2 * pi * r << endl;
//     cout << "Circle area = " << pi * r * r << endl;
// }
// void shape(double a, double b) {
//     cout << "Rectangle perimeter = " << 2 * (a + b) << endl;
//     cout << "Rectangle area = " << a * b << endl;
// }
// int main() {
//     shape(5);
//     shape(4, 6);
//     return 0;
// }
//problem5
// void swapN(int &a, int &b) {
//     a = a + b;
//     b = a - b;
//     a = a - b;
// }
// int main() {
//     int x, y;
//     cin >> x >> y;
//     swapN(x,y);
//     cout << "After swap: " << x << " " << y;
//     return 0;
// }






//problem7
// int gcd(int a, int b) {
//     while (b != 0) {
//         int temp = a % b;
//         a = b;
//         b = temp;
//     }
//     return a;
// }
// int main() {
//     int x, y;
//     cout << "Enter two numbers: ";
//     cin >> x >> y;
//     cout << "GCD = " << gcd(x, y);
//     return 0;
// }
//problem8
// int max(int a, int b, int c) {
//     int m = a;
//     if (b > m) m = b;
//     if (c > m) m = c;
//     return m;
// }
// int min(int a, int b, int c) {
//     int m = a;
//     if (b < m) m = b;
//     if (c < m) m = c;
//     return m;
// }
// int main() {
//     int a, b, c;
//     cin >> a >> b >> c;
//     cout << "Max = " << max(a, b, c) << endl;
//     cout << "Min = " << min(a, b, c);
//     return 0;
// }
//problem9
// double add(double a, double b) { return a + b; }
// double subtract(double a, double b) { return a - b; }
// double multiply(double a, double b) { return a * b; }
// double divide(double a, double b) { return a / b; }
// int main() {
//     double x, y;
//     cin >> x >> y;
//     cout << "sum = " << add(x, y) << endl;
//     cout << "Sub = " << subtract(x, y) << endl;
//     cout << "mul = " << multiply(x, y) << endl;
//     cout << "div = " << divide(x, y) << endl;
//     return 0;
// }
//problem10
// int tri(int n) {
//     return n * (n + 1) / 2;
// }
// int main() {
//     for (int i = 1; i <= 75; i++) {
//         cout << tri(i) << "\t";
//         if (i % 5 == 0) cout << endl;
//     }
//     return 0;
// }
//problem11
// void dispe(int n) {
//     string s = to_string(n);
//     for (int i = 0; i < s.size(); i++) {
//         int d = s[i] - '0';
//         if (d % 2 == 0) {
//             cout << d << " ";
//         }
//     }
// }
// int main() {
//     int x;
//     cin >> x;
//     dispe(x);
//     return 0;
// }
//problem12
// int cubeSum(int n) {
//     int sum = 0, temp = n;
//     while (temp > 0) {
//         int d = temp % 10;
//         sum += d * d * d;
//         temp /= 10;
//     }
//     return sum;
// }
// int main() {
//     int n;
//     cin >> n;
//     if (cubeSum(n) == n)
//         cout << "Armstrong";
//     else
//         cout << "Not Armstrong";
//     return 0;
// }
//problem13
// int febd(int year) {
//     if (year % 400 == 0) return 29;
//     if (year % 100 == 0) return 28;
//     if (year % 4 == 0) return 29;
//     return 28;
// }
// int main() {
//     for (int y = 1985; y <= 1993; y++) {
//         cout << y << " -> " << febd(y) << " days" << endl;
//     }
//     return 0;
// }
//problem6
// int factorial(int n=1) {
//     int fact =1;
//     for (int i=1; i<=n; i++) {
//         fact *= i;
//     }
//     return fact;
// }
// int main() {
//     int num;
//     cin >> num;
//     cout << "Factorial of " << num<< " is "<< factorial(num)<< endl;
//     return 0;
// }