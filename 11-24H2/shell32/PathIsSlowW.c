/*
 * XREFs of PathIsSlowW @ 0x180242FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall PathIsSlowW(LPCWSTR pszFile, DWORD dwAttr)
{
  return __imp_PathIsSlowW(pszFile, dwAttr);
}
