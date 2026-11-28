/*
 * XREFs of ?IsExemptFromPurging@@YA_NH@Z @ 0x180077EDC
 * Callers:
 *     IconCacheHandleAssociationChanged @ 0x180077D78 (IconCacheHandleAssociationChanged.c)
 *     ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z @ 0x1802BCD88 (-MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z.c)
 *     PurgeSystemIcon @ 0x1802BD5D4 (PurgeSystemIcon.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsExemptFromPurging(int a1)
{
  return a1 == Shell_GetStockImageIndex(SIID_DOCNOASSOC) || a1 == Shell_GetStockImageIndex(SIID_FOLDER);
}
