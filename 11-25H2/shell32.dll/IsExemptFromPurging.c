/*
 * XREFs of ?IsExemptFromPurging@@YA_NH@Z
 * Callers:
 *     ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z
 *     IconCacheHandleAssociationChanged
 *     PurgeSystemIcon
 * Callees:
 *     <none>
 */

bool __fastcall IsExemptFromPurging(int a1)
{
  return a1 == (unsigned int)Shell_GetStockImageIndex(0LL) || a1 == (unsigned int)Shell_GetStockImageIndex(3LL);
}
