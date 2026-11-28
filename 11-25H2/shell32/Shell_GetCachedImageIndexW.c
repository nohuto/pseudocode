/*
 * XREFs of Shell_GetCachedImageIndexW @ 0x180240A90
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
