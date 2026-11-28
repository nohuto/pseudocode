/*
 * XREFs of PathIsRootA @ 0x180139840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall PathIsRootA(LPCSTR pszPath)
{
  return PathCchIsRootA((BYTE *)pszPath);
}
