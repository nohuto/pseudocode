/*
 * XREFs of ?DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z @ 0x18015A890
 * Callers:
 *     <none>
 * Callees:
 *     FindClose @ 0x18007E8F0 (FindClose.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::DefaultFindCloseCallback(void *a1, void *a2)
{
  FindClose(a2);
  return 0LL;
}
