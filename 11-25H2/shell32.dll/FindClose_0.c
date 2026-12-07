/*
 * XREFs of FindClose_0
 * Callers:
 *     ??1DirectoryTreeWalker@Common@@QEAA@XZ
 *     ?DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall FindClose_0(HANDLE hFindFile)
{
  return FindClose(hFindFile);
}
