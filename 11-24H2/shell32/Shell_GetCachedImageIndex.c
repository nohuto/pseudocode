/*
 * XREFs of Shell_GetCachedImageIndex @ 0x180244130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall Shell_GetCachedImageIndex(PCWSTR pwszIconPath, int iIconIndex, UINT uIconFlags)
{
  return __imp_Shell_GetCachedImageIndex(pwszIconPath, iIconIndex, uIconFlags);
}
