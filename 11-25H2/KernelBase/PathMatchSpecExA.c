/*
 * XREFs of PathMatchSpecExA @ 0x1800BDE80
 * Callers:
 *     <none>
 * Callees:
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800BDDC0 (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800BDFA0 (PathMatchSingleSpec_0.c)
 */

HRESULT __stdcall PathMatchSpecExA(LPCSTR pszFile, LPCSTR pszSpec, DWORD dwFlags)
{
  int matched; // eax

  if ( (dwFlags & 1) != 0 )
    matched = PathMatchSpecHelper(pszFile, pszSpec, dwFlags);
  else
    matched = PathMatchSingleSpec_0(pszFile, pszSpec, dwFlags);
  return matched == 0;
}
