/*
 * XREFs of ExtractAssociatedIconW @ 0x180242970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HICON __stdcall ExtractAssociatedIconW(HINSTANCE hInst, LPWSTR pszIconPath, WORD *piIcon)
{
  return __imp_ExtractAssociatedIconW(hInst, pszIconPath, piIcon);
}
