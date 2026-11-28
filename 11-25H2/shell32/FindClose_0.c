/*
 * XREFs of FindClose_0 @ 0x180235025
 * Callers:
 *     ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x18058923C (--1DirectoryTreeWalker@Common@@QEAA@XZ.c)
 *     ?DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z @ 0x1805893A0 (-DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall FindClose_0(HANDLE hFindFile)
{
  return FindClose(hFindFile);
}
