/*
 * XREFs of PathIsSlowA @ 0x180242FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall PathIsSlowA(LPCSTR pszFile, DWORD dwAttr)
{
  return __imp_PathIsSlowA(pszFile, dwAttr);
}
