/*
 * XREFs of StrIsIntlEqualW @ 0x1800EBF80
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringW @ 0x180032F20 (CompareStringW.c)
 */

BOOL __stdcall StrIsIntlEqualW(BOOL fCaseSens, PCWSTR pszString1, PCWSTR pszString2, int nChar)
{
  return CompareStringW(0x400u, 268435457 - fCaseSens, pszString1, nChar, pszString2, nChar) == 2;
}
