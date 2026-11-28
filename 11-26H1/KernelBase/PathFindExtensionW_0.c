/*
 * XREFs of PathFindExtensionW_0 @ 0x1801968F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPWSTR __stdcall PathFindExtensionW_0(LPCWSTR pszPath)
{
  return (LPWSTR)((unsigned __int64)&word_1802A5FA4 & -(__int64)(pszPath != 0LL));
}
