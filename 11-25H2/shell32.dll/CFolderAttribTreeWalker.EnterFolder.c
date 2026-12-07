/*
 * XREFs of ?EnterFolder@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z
 */

__int64 __fastcall CFolderAttribTreeWalker::EnterFolder(
        CFolderAttribTreeWalker *this,
        unsigned __int16 *a2,
        const struct TREEWALKERSTATS *a3,
        const struct _WIN32_FIND_DATAW *a4)
{
  return CFolderAttribTreeWalker::FoundFile(this, a2, a3, a4, 0LL);
}
