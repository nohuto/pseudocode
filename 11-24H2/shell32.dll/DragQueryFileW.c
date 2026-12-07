/*
 * XREFs of DragQueryFileW
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
UINT __stdcall DragQueryFileW(HDROP hDrop, UINT iFile, LPWSTR lpszFile, UINT cch)
{
  return __imp_DragQueryFileW(hDrop, iFile, lpszFile, cch);
}
