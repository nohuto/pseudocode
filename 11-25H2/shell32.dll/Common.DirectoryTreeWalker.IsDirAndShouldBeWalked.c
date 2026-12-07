/*
 * XREFs of ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z
 * Callers:
 *     ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z
 * Callees:
 *     ?IsDirectoryReparsePointOpaque@Common@@YA_NAEBU_WIN32_FIND_DATAW@@@Z
 */

bool __fastcall Common::DirectoryTreeWalker::IsDirAndShouldBeWalked(
        Common::DirectoryTreeWalker *this,
        struct _WIN32_FIND_DATAW *a2)
{
  _DWORD *v2; // r8

  return !Common::IsDirectoryReparsePointOpaque((Common *)a2, a2) && (*v2 & 0x10) != 0;
}
