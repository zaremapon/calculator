#include <iostream>
#include <cmath>
using namespace std;
int main() {
    double num1, num2, ans = 0;
    char sign;
cin >> num1;
 do {
        cin >> sign; 

        if (sign == 'c' || sign == 'C') {
            ans = 0;
            cout << "answer cleared" << endl;
            cin >> num1;
            continue;
        }
        else if (sign == 'Q' || sign == 'q') {
            break;
        }
        else {
            cin >> num2;
            switch (sign) {
            case '+': ans = num1 + num2; break;
            case '-': ans = num1 - num2; break;
            case '*': ans = num1 * num2; break;
            case '/':
                if (num2 != 0) ans = num1 / num2;
                else {
                    cout << "Error: Division by zero" << endl;
                    cin >> num1;
                    continue;
                }
                break;
            case '^': ans = pow(num1, num2); break;
            case '%':
                if (num2 != 0) ans = fmod(num1, num2);
                else {
                    cout << "Error: Division by zero" << endl;
                    cin >> num1;
                    continue;
                }
                break;
            default:
                cout << "Error: Invalid operator. Enter a new number" << endl;
                continue;
            }
            cout << ans << endl;
            num1 = ans;
        }
    } while (true);
  return 0;
}