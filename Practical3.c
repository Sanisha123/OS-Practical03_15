#include <stdio.h>
#include <windows.h>

DWORD WINAPI thread_function(LPVOID arg) {
    printf("Thread: Hello, I am a thread!\n");
    Sleep(2000);
    printf("Thread: Exiting now.\n");
    return 0;
}

int main() {
    HANDLE thread;
    DWORD threadId;
    printf("Main: Creating thread...\n");
    thread = CreateThread(NULL, 0, thread_function, NULL, 0, &threadId);
    if (thread == NULL) {
        printf("Error creating thread\n");
        return 1;
    }
    WaitForSingleObject(thread, INFINITE);
    CloseHandle(thread);
    printf("Main: Thread has terminated\n");
    return 0;
}
