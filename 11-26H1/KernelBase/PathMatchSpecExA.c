/*
 * XREFs of PathMatchSpecExA @ 0x180018820
 * Callers:
 *     <none>
 * Callees:
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x180018738 (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     PathMatchSingleSpec @ 0x180018FD4 (PathMatchSingleSpec.c)
 */

HRESULT __stdcall PathMatchSpecExA(LPCSTR pszFile, LPCSTR pszSpec, DWORD dwFlags)
{
  int matched; // eax

  if ( (dwFlags & 1) != 0 )
    matched = PathMatchSpecHelper(pszFile, pszSpec, dwFlags);
  else
    matched = PathMatchSingleSpec(pszFile, pszSpec, dwFlags);
  return matched == 0;
}
