/*
 * XREFs of ?AddDirtyRegion@CDxHandleStereoBitmapRealization@@UEAAXAEBVCRegion@@@Z
 * Callers:
 *     ?AddDirtyRegion@CDxHandleStereoBitmapRealization@@WBAA@EAAXAEBVCRegion@@@Z
 * Callees:
 *     ?AddDirtyRegion@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@UEAAXAEBVCRegion@@@Z
 *     ?AddInvalidRegion@CD2DBitmapCache@@QEAAXAEBVCRegion@@@Z
 */

void __fastcall CDxHandleStereoBitmapRealization::AddDirtyRegion(
        CD2DBitmapCache **this,
        const struct FastRegion::Internal::CRgnData **a2)
{
  IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::AddDirtyRegion((__int64)this, a2);
  if ( this[40] )
  {
    CD2DBitmapCache::AddInvalidRegion(this[41], a2);
  }
}
