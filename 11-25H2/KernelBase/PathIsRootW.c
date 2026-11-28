/*
 * XREFs of PathIsRootW @ 0x1801041C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall PathIsRootW(LPCWSTR pszPath)
{
  return PathCchIsRoot(pszPath);
}
