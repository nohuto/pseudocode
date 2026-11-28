/*
 * XREFs of PathMatchSpecExW @ 0x1800A3DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x1800A3E00 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathMatchSingleSpec @ 0x1800A4070 (PathMatchSingleSpec.c)
 */

HRESULT __stdcall PathMatchSpecExW(LPCWSTR pszFile, LPCWSTR pszSpec, DWORD dwFlags)
{
  int matched; // eax

  if ( (dwFlags & 1) != 0 )
    matched = PathMatchSpecHelper(pszFile, pszSpec, (unsigned __int8)dwFlags);
  else
    matched = PathMatchSingleSpec(pszFile, pszSpec);
  return matched == 0;
}
