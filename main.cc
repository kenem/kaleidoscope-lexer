int main() {
  int currentToken;
  while ((currentToken = gettok()) != tok_eof) {
    if (currentToken > 0) { // Single-character token
      std::cout << "Token: " << (char)currentToken << std::endl;
    } else { // Multi-character token
      switch (currentToken) {
        case tok_def:
          std::cout << "Token: def" << std::endl;
          break;
        case tok_extern:
          std::cout << "Token: extern" << std::endl;
          break;
        case tok_identifier:
          std::cout << "Token: " << IdentifierStr << std::endl;
          break;
        case tok_number:
          std::cout << "Token: " << NumVal << std::endl;
          break;
      }
    }
  }
  std::cout << "End of File" << std::endl;
  return 0;
}
