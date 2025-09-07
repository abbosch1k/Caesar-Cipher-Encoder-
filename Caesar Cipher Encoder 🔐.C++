#include <iostream>
using namespace std;

int main() {
    string text; int key; 
    getline(cin,text);
    cin >> key;
    for(char &c:text)
        if(isalpha(c))
            c = 'A' + (toupper(c)-'A'+key)%26;
    cout << text << endl;
}