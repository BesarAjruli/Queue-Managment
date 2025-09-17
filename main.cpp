#include <iostream>
using namespace std;

class Queue{
    int size;
    int* queue;

    public:
    Queue() {
        size = 0;
        queue = new int[100];
    }

    void remove() {
        if(size == 0){
            cout << "Queue is empty" << endl;
            return;
        } else {
            for (int i = 0; i < size -1 ; i++){
                queue[i] = queue[i+1];
            }
            size--;
        }
    };

    void print() {
        if(size == 0){
            cout << "Queue is empty" << endl;
            return;
        } else{
            for (int i = 0; i < size; i++){
                cout << queue[i] << " <- ";
            }
            cout << endl;
        }
    };

    void add(int id){
         if(size >= 100){
        cout << "Queue is full!" << endl;
        return;
    }
            queue[size] = id;
            size++;
            return;
    };
};

int main(){
    Queue q;
    
    q.add(42); 
    q.add(2);
    q.add(12);
    q.add(49);
    q.print();
    q.remove();
    q.add(123);
    q.print();
    q.remove();
    q.remove();
    q.print();

    return 0;
}
