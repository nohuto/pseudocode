/*
 * XREFs of ExtractAssociatedIconExW @ 0x18023F270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HICON __stdcall ExtractAssociatedIconExW(HINSTANCE hInst, LPWSTR pszIconPath, WORD *piIconIndex, WORD *piIconId)
{
  return __imp_ExtractAssociatedIconExW(hInst, pszIconPath, piIconIndex, piIconId);
}
