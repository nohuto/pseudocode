/*
 * XREFs of PathIsSlowW @ 0x18023F910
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
