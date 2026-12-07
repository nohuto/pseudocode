/*
 * XREFs of Shell_GetCachedImageIndexW
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall Shell_GetCachedImageIndexW(LPCWSTR pszIconPath, int iIconIndex, UINT uIconFlags)
{
  return __imp_Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, uIconFlags);
}
