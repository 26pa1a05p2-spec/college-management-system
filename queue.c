#include <stdio.h>
#define SIZE 5  // క్యూ యొక్క గరిష్ట పరిమాణం (Max Size)

int queue[SIZE];
int front = -1, rear = -1;

// 1. క్యూలోకి డేటాను చేర్చడం (Enqueue)
void enqueue(int value) {
    if (rear == SIZE - 1) {
        printf("\nQueue నిండిపోయింది (Overflow)!\n");
    } else {
        if (front == -1) front = 0; // మొదటి ఎలిమెంట్ చేర్చినప్పుడు front ను 0 చేయాలి
        rear++;
        queue[rear] = value;
        printf("%d క్యూలోకి చేర్చబడింది.\n", value);
    }
}

// 2. క్యూ నుండి డేటాను తొలగించడం (Dequeue)
void dequeue() {
    if (front == -1 || front > rear) {
        printf("\nQueue ఖాళీగా ఉంది (Underflow)!\n");
    } else {
        printf("%d క్యూ నుండి తొలగించబడింది.\n", queue[front]);
        front++;
        // క్యూ మొత్తం ఖాళీ అయితే మళ్ళీ మొదటి నుండి ప్రారంభించడానికి
        if (front > rear) {
            front = rear = -1;
        }
    }
}

// 3. క్యూలోని ఎలిమెంట్స్ చూడటం (Display)
void display() {
    if (front == -1) {
        printf("\nQueue ఖాళీగా ఉంది.\n");
    } else {
        printf("\nQueue లోని ఎలిమెంట్స్: ");
        for (int i = front; i <= rear; i++) {
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    
    display(); // అవుట్‌పుట్: 10 20 30
    
    dequeue(); // 10 తొలగించబడుతుంది (FIFO)
    
    display(); // అవుట్‌పుట్: 20 30
    
    return 0; 
}
