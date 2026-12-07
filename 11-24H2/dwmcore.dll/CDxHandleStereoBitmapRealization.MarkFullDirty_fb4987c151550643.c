/*
 * XREFs of ?MarkFullDirty@CDxHandleStereoBitmapRealization@@UEAAXXZ
 * Callers:
 *     ?MarkFullDirty@CDxHandleStereoBitmapRealization@@WBAA@EAAXXZ
 * Callees:
 *     ?MarkFullDirty@?$IBitmapRealizationMethodsT@VCSectionBitmapRealization@@VIGDIBitmapRealization@@@@UEAAXXZ
 *     ?MarkFullInvalid@CD2DBitmapCache@@QEAAXXZ
 */

void __fastcall CDxHandleStereoBitmapRealization::MarkFullDirty(CD2DBitmapCache **this)
{
  IBitmapRealizationMethodsT<CSectionBitmapRealization,IGDIBitmapRealization>::MarkFullDirty((__int64)this);
  if ( this[40] )
  {
    CD2DBitmapCache::MarkFullInvalid(this[41]);
  }
}
