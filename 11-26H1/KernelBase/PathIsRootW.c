/*
 * XREFs of PathIsRootW @ 0x18002CD80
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
