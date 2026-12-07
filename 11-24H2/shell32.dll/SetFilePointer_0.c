/*
 * XREFs of SetFilePointer_0
 * Callers:
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall SetFilePointer_0(HANDLE hFile, LONG lDistanceToMove, PLONG lpDistanceToMoveHigh, DWORD dwMoveMethod)
{
  return SetFilePointer(hFile, lDistanceToMove, lpDistanceToMoveHigh, dwMoveMethod);
}
