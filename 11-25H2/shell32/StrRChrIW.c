/*
 * XREFs of StrRChrIW @ 0x180235A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PWSTR __stdcall StrRChrIW(PCWSTR pszStart, PCWSTR pszEnd, WCHAR wMatch)
{
  return __imp_StrRChrIW(pszStart, pszEnd, wMatch);
}
