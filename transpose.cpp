#include <iostream>
using namespace std;
void swap(int& a, int& b) {
    int t = a;
    a = b;
    b = t;
}
void convert(int* a) {
    swap(a[1], a[3]);
    swap(a[2], a[6]);
    swap(a[5], a[7]);
}
int main()
{
    int a[9];
    for (int i = 0; i < 9; i++)
        cin >> a[i];
    cout << "初始输出：" << endl;
    for (int k = 0; k < 9; k++) {
        cout << a[k] << " ";
        if ((k + 1) % 3 == 0)
            cout << endl;
    }
    convert(a);
    cout << "转置矩阵：" << endl;
    for (int k = 0; k < 9; k++) {
        cout << a[k] << " ";
        if ((k + 1) % 3 == 0)
            cout << endl;
    }
    return 0;
}
