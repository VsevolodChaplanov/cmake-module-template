module;

#include <fmt/core.h> // for format

export module my_project;
export namespace my_project {
    auto get_message() -> std::string { return fmt::format("{}\n", "hello world!"); }
} // namespace my_project
