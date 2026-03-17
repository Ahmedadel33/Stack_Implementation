#include <iostream>
using namespace std;

class Node {
public:
	int data;
	Node* next;

	Node() {
		data = 0;
		next = NULL;
	}

};



class linked_Stack {

	Node* top;
public:
	linked_Stack() {
		top = NULL; 
	}

	void push(int value) {
		Node* temp = top;
		if (top == NULL) {
			Node* newnode = new Node;
			newnode->data = value;
			newnode->next = NULL;
			top = newnode;
		}
		else
		{
			Node* newnode = new Node;
			newnode->next = top;
			newnode->data = value;
			top = newnode;

		}

	}

	bool isempty() {
		return	(top == NULL);
	} 
 


	void  popdata() {
		if (top == NULL) {
			cout << "linked stack is null";
		}
		else {
			Node* del = top;
			top = del->next;
			delete del;
		}
	}

	int count() {
		int count = 0;
		Node* temp = top;
		if (top == NULL) {
			cout << "linked stack is null";
		}
		else {
			while (temp != NULL) {
				count++;
				temp = temp->next;
			};
			return count;  
		}
	}


	void display() {
		Node* temp = top;

		while (temp != NULL) {
			cout << temp->data<<endl;
			temp = temp->next;

		}
	}


	int Peek() {
		if (top == NULL) {
			cout << "Stack is Null" << endl;
		}
		else {
			return top->data;
		}
	}

	void search(int value) {
		if (top == NULL) {
			cout << "linked stack is null";
		}
		Node* search = top;

		while (search->next != NULL) {
			search = search->next;
		}
		if (search->data == value) {
			cout << "Yes value is find" << search->data << endl;

		}
		else {
			cout << "Not Found"<<endl;
		}
	}


};
int main() {
	linked_Stack l;

 l.push(20);
 l.push(30);
 l.push(40);

 l.display();

 l.popdata();
 l.display();
 l.push(20);
 l.push(30);
 l.push(40);
 l.count();
 l.search(80);

 if (l.isempty() == true) {
	 cout << "stack is E mpty"<< endl;

 }
 else {
	 cout << "stack is not empty num of item = " << l.count()<<endl;
 }

 cout << "Value is the item Top" << l.Peek()<<endl;


}