/*
 * XREFs of PathCombineW @ 0x180007480
 * Callers:
 *     <none>
 * Callees:
 *     PathCchCombineEx @ 0x180008910 (PathCchCombineEx.c)
 */

LPWSTR __stdcall PathCombineW(LPWSTR pszDest, LPCWSTR pszDir, LPCWSTR pszFile)
{
  WCHAR *v3; // rbx

  v3 = 0LL;
  if ( !pszDest )
    return 0LL;
  if ( PathCchCombineEx(pszDest, 0x104uLL, pszDir, pszFile, 0) >= 0 )
    return pszDest;
  return v3;
}
