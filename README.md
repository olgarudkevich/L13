# L13
<img width="974" height="46" alt="image" src="https://github.com/user-attachments/assets/1ee801b6-4b59-4be7-803d-89cd88d9ec9b" />

## Алгоритм
Спочатку створюється порожній стек цілих чисел stack<int> та задається лічильник кількості двозначних елементів зі значенням 0. Далі в циклі на вершину стеку за допомогою методу push() додається задана кількість цілих чисел. Потім у циклі while (!st.empty()) послідовно зчитується верхній елемент через top(), видаляється зі стеку методом pop() та перевіряється умова двозначності числа (за модулем від 10 до 99), при виконанні якої лічильник збільшується на одиницю, а після спорожнення стеку виводиться підсумкова кількість. 
## Код
```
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
```
<img width="974" height="661" alt="image" src="https://github.com/user-attachments/assets/a35f0683-dc75-4cf7-b8fa-a2f32d2bb6bf" />

# Висновок
Під час виконання лабораторної роботи № 13 закріплено поняття стеку та принцип його роботи LIFO («останнім прийшов — першим вийшов»). Опановано практичні навички використання контейнера std::stack та його методів (push(), pop(), top(), empty()) для створення стеку цілих чисел і підрахунку кількості його двозначних елементів. 
