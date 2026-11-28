/*
 * XREFs of PathCombineW @ 0x1800FDE70
 * Callers:
 *     <none>
 * Callees:
 *     PathCchCombineEx @ 0x18002FA60 (PathCchCombineEx.c)
 */

LPWSTR __stdcall PathCombineW(LPWSTR pszDest, LPCWSTR pszDir, LPCWSTR pszFile)
{
  HRESULT v4; // eax
  WCHAR *v5; // rdx

  if ( !pszDest )
    return 0LL;
  v4 = PathCchCombineEx(pszDest, 0x104uLL, pszDir, pszFile, 0);
  v5 = 0LL;
  if ( v4 >= 0 )
    return pszDest;
  return v5;
}
