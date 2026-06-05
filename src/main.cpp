#include <iostream>
#include <fstream>
#include <filesystem>
#include <string>

namespace MakeFile {
    bool CreateSourceFile(std::string fileName);
    bool CreateHeaderFile(std::string fileName);
    bool LibraryExists(std::string libName);
    bool CreateLibrary(std::string libName);
};

std::filesystem::path FILE_DIRECTORY = std::filesystem::current_path();

bool MakeFile::CreateSourceFile(std::string fileName) {
    std::string realPath = (FILE_DIRECTORY / (fileName + ".cpp")).string();
    if (std::filesystem::exists(realPath)) return false;
    std::fstream fs(realPath, std::ios::out);
    if (fs) { fs.close(); return true; }
    return false;
}

bool MakeFile::CreateHeaderFile(std::string fileName) {
    std::string realPath = (FILE_DIRECTORY / (fileName + ".h")).string();
    if (std::filesystem::exists(realPath)) return false;
    std::fstream fs(realPath, std::ios::out);
    if (fs) { fs.close(); return true; }
    return false;
}

bool MakeFile::LibraryExists(std::string libName) {
    return std::filesystem::exists(FILE_DIRECTORY / (libName + ".cpp"))
        && std::filesystem::exists(FILE_DIRECTORY / (libName + ".h"));
}

bool MakeFile::CreateLibrary(std::string libName) {
    MakeFile::CreateSourceFile(libName);
    MakeFile::CreateHeaderFile(libName);
    return MakeFile::LibraryExists(libName);
}

int main() {
    MakeFile::CreateLibrary("Logging");
    return 0;
}
