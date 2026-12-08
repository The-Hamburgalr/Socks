//
// Created by hamburgalr on 12/4/26.
//


#include <cstring>
#include <stdio.h>
#include<bits/stdc++.h>

// The same function is used to encrypt and
// decrypt
void encryptDecrypt(char inpString[], int xorKey)
{
    // Define XOR key
    // Any character value will work

    // calculate length of input string
    int len = strlen(inpString);

    // perform XOR operation of key
    // with every character in string
    for (int i = 0; i < len; i++)
    {
        inpString[i] = inpString[i] ^ xorKey;
        printf("%c",inpString[i]);
    }
}

// Driver program to test above function
int main()
{
    char sampleString[] = "GeeksforGeeks";
    int key = rand() + 10000000;

    // Encrypt the string

    printf("Encrypted String: ");
    encryptDecrypt(sampleString, key);
    printf("\n");

    // Decrypt the string
    printf("Decrypted String: ");
    encryptDecrypt(sampleString, key);

    return 0;
}
//nerf