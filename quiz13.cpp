void PrintByLevel(Node* root) {
    if (root == nullptr) {
        return;
    }

    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {

        int size = q.size();

        for (int i = 0; i < size; i++) {

            Node* current = q.front();
            q.pop();

            std::cout << current->value << " ";

            if (current->left != nullptr) {
                q.push(current->left);
            }

            if (current->right != nullptr) {
                q.push(current->right);
            }
        }

        std::cout << endl;
    }
}

void PrintByLevel(Node* root) {
if(root == nullptr) {
  return;
}
  std::queue<Node*> q;
  q.push_back(root);
  while(!q.empty()) {
  unsigned int size = q.size();
    for(unsigned int i = 0; i < size; ++i){
      Node* current = q.front();
      q.pop();
      std::cout << current << " ";
      if(current->left != nullptr) {
        q.push_back(current->left);
      }
      if(current->right != nullptr){
        q.push_back(current->right);
      }
    }
    std::cout << endl;
  }
}
