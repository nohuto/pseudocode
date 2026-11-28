/*
 * XREFs of ?IsExemptFromPurging@@YA_NH@Z @ 0x1800DC9EC
 * Callers:
 *     IconCacheHandleAssociationChanged @ 0x1800DC888 (IconCacheHandleAssociationChanged.c)
 *     ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z @ 0x1802BE608 (-MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z.c)
 *     PurgeSystemIcon @ 0x1802BEE54 (PurgeSystemIcon.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsExemptFromPurging(int a1)
{
  return a1 == Shell_GetStockImageIndex(SIID_DOCNOASSOC) || a1 == Shell_GetStockImageIndex(SIID_FOLDER);
}
