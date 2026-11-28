/*
 * XREFs of StrCpyNW @ 0x180109080
 * Callers:
 *     <none>
 * Callees:
 *     StrCpyNXW @ 0x1801090A0 (StrCpyNXW.c)
 */

PWSTR __stdcall StrCpyNW(PWSTR pszDst, PCWSTR pszSrc, int cchMax)
{
  StrCpyNXW(pszDst, pszSrc, cchMax);
  return pszDst;
}
