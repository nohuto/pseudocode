/*
 * XREFs of StrCpyNW @ 0x1801065C0
 * Callers:
 *     <none>
 * Callees:
 *     StrCpyNXW @ 0x1801065E0 (StrCpyNXW.c)
 */

PWSTR __stdcall StrCpyNW(PWSTR pszDst, PCWSTR pszSrc, int cchMax)
{
  StrCpyNXW(pszDst, pszSrc, cchMax);
  return pszDst;
}
