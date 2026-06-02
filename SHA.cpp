#include <iostream>
#include <openssl/sha.h>
#include <cstring>

using namespace std;

int main() {
    string input = "HelloSHA";
    unsigned char hash[SHA256_DIGEST_LENGTH];

    SHA256((unsigned char*)input.c_str(), input.size(), hash);

    cout << "SHA-256: ";
    for(int i = 0; i < SHA256_DIGEST_LENGTH; i++)
        printf("%02x", hash[i]);

    cout << endl;
    return 0;
}
