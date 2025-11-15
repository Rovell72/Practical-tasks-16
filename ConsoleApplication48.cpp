//#include <iostream>
//using namespace std;
//
//template <typename T>
//class DoublyList
//{
//private:
//    struct Node {
//        T data;
//        Node* next;
//        Node* prev;
//
//        Node(T value) : data(value), next(nullptr), prev(nullptr) {}
//    };
//
//    Node* head;
//    Node* tail;
//
//public:
//    DoublyList() : head(nullptr), tail(nullptr) {}
//
//    ~DoublyList() {
//        DeleteAll();
//    }
//
//    void AddToHead(T value) {
//        Node* newNode = new Node(value);
//        if (!head) head = tail = newNode;
//        else {
//            newNode->next = head;
//            head->prev = newNode;
//            head = newNode;
//        }
//    }
//
//    void AddToTail(T value) {
//        Node* newNode = new Node(value);
//        if (!tail) head = tail = newNode;
//        else {
//            tail->next = newNode;
//            newNode->prev = tail;
//            tail = newNode;
//        }
//    }
//
//    void DeleteFromHead() {
//        if (!head) return;
//        Node* temp = head;
//        if (head == tail) head = tail = nullptr;
//        else {
//            head = head->next;
//            head->prev = nullptr;
//        }
//        delete temp;
//    }
//
//    void DeleteFromTail() {
//        if (!tail) return;
//        Node* temp = tail;
//        if (head == tail) head = tail = nullptr;
//        else {
//            tail = tail->prev;
//            tail->next = nullptr;
//        }
//        delete temp;
//    }
//
//    void DeleteAll() {
//        while (head) DeleteFromHead();
//    }
//
//    void Show() const {
//        Node* cur = head;
//        while (cur) {
//            cout << cur->data << " ";
//            cur = cur->next;
//        }
//        cout << endl;
//    }
//};
//
//int main() {
//    DoublyList<int> list;
//    int choice, value;
//
//    while (true) {
//        cout << "\nMenu\n";
//        cout << "1.Add to head\n";
//        cout << "2.Add to tail\n";
//        cout << "3.Delete from head\n";
//        cout << "4.Delete from tail\n";
//        cout << "5.Show list\n";
//        cout << "6.Delete all\n";
//        cout << "0.Exit\n";
//        cout << "Your choice: ";
//        cin >> choice;
//
//        switch (choice) {
//        case 1:
//            cout << "Enter value: ";
//            cin >> value;
//            list.AddToHead(value);
//            break;
//
//        case 2:
//            cout << "Enter value: ";
//            cin >> value;
//            list.AddToTail(value);
//            break;
//
//        case 3:
//            list.DeleteFromHead();
//            cout << "Deleted from head.\n";
//            break;
//
//        case 4:
//            list.DeleteFromTail();
//            cout << "Deleted from tail.\n";
//            break;
//
//        case 5:
//            cout << "List: ";
//            list.Show();
//            break;
//
//        case 6:
//            list.DeleteAll();
//            cout << "All elements deleted.\n";
//            break;
//
//        case 0:
//            return 0;
//
//        default:
//            cout << "Incorrect choice!\n";
//        }
//    }
//}
