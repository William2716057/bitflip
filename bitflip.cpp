#include <bits/stdc++.h>
using namespace std;

int main() {
    uint32_t x;   // unsigned 32-bit integer
    //take user input
    cout << "Enter input: ";
    cin >> x;
    //display binary form of the input digit with 0 padded to 32 bits
    cout << "Binary: " << bitset<32>(x) << endl;

    // Flip all 32 bits
    uint32_t flipped = ~x;
    //display digit version of the binary with all bits flipped
    cout << "Flipped integer: " << flipped << endl;

    return 0;
}
