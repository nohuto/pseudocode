/*
 * XREFs of ?EnterFolder@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@@Z @ 0x180494990
 * Callers:
 *     <none>
 * Callees:
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x1804949B0 (-FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z.c)
 */

int __fastcall CFolderAttribTreeWalker::EnterFolder(
        CFolderAttribTreeWalker *this,
        const unsigned __int16 *a2,
        const struct TREEWALKERSTATS *a3,
        const struct _WIN32_FIND_DATAW *a4)
{
  return CFolderAttribTreeWalker::FoundFile(this, a2, a3, a4, 0LL);
}
