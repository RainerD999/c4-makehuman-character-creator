// Example for C4 Engine Morph Controller
void ApplyAlienPreset(const std::string& type) {
  if (type == "grey") {
    morphController->SetWeight("head_scale", 2.8);
    // etc.
  }
}