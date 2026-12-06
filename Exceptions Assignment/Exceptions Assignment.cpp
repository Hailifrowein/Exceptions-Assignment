// Haili Frowein
// CIS 1202
// 12/5/26
#include <iostream>
using namespace std;

class invalidCharacterException {};
class invalidRangeException {};
char character(char start, int offset) {
    bool upper = start >= 'A' && start <= 'Z';
    if (!upper && !(start >= 'a' && start <= 'z'))
        throw invalidCharacterException();
    char low = upper ? 'A' : 'a';
    char high = upper ? 'Z' : 'z';
    if (offset < low - start || offset > high - start)
        throw invalidRangeException();
    return start + offset;
}

int main() {
    char letters[] = { 'a', 'a', 'Z', '?', 'A'};
    int offsets[] = { 1, -1, -1, 5, 32 };
    for (int i = 0; i < 5; i++) {
        try {
            cout << character(letters[i], offsets[i]) << endl;
        }
        catch (invalidCharacterException) {
            cout << "Invalid character" << endl;
        }
        catch (invalidRangeException) {
			cout << "Invalid range" << endl;
        }
    }
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
