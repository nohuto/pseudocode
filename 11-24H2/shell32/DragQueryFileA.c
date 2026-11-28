/*
 * XREFs of DragQueryFileA @ 0x180242850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
UINT __stdcall DragQueryFileA(HDROP hDrop, UINT iFile, LPSTR lpszFile, UINT cch)
{
  return __imp_DragQueryFileA(hDrop, iFile, lpszFile, cch);
}
