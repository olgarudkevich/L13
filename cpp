#include <iostream> 
#include <stack>   
#include <cmath>    

using namespace std;

int main() {
    stack<int> st;

    int n; 
    cout << "Введіть кількість елементів у стеку: ";
    cin >> n;

    cout << "Введіть " << n << " цілих чисел:" << endl;
    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        st.push(num); 
    }

    int countTwoDigit = 0;

    while (!st.empty()) {
        int topVal = st.top(); 
        st.pop();              

        int absVal = abs(topVal);
        if (absVal >= 10 && absVal <= 99) {
            countTwoDigit++;
        }
    }

    cout << "Кількість двозначних елементів у стеку: " << countTwoDigit << endl;

    return 0;
}
