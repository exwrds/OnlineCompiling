#include <windows.h> // Required for MessageBox
#include <iostream>

int main() {
    
    LPCWSTR message = L"Hello! This is a Windows MessageBox example.";
    LPCWSTR title   = L"Message Box Demo";
    
    int result = MessageBox(
        NULL,
        message,
        title,
        MB_OKCANCEL | MB_ICONINFORMATION
    );
    
    return 0;
}