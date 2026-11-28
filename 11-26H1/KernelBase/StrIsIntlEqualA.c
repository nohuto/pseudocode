/*
 * XREFs of StrIsIntlEqualA @ 0x180113BA0
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 */

BOOL __stdcall StrIsIntlEqualA(BOOL fCaseSens, PCSTR pszString1, PCSTR pszString2, int nChar)
{
  return CompareStringA(0x400u, 1342177281 - fCaseSens, pszString1, nChar, pszString2, nChar) == 2;
}
