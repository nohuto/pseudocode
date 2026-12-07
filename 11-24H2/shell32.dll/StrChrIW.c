/*
 * XREFs of StrChrIW
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PWSTR __stdcall StrChrIW(PCWSTR pszStart, WCHAR wMatch)
{
  return __imp_StrChrIW(pszStart, wMatch);
}
