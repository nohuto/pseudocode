/*
 * XREFs of ?MarkFullDirty@CDxHandleYUVBitmapRealization@@UEAAXXZ
 * Callers:
 *     ?AddDirtyRegion@CDxHandleYUVBitmapRealization@@UEAAXAEBVCRegion@@@Z
 *     ?MarkFullDirty@CDxHandleYUVBitmapRealization@@WBAA@EAAXXZ
 * Callees:
 *     ?MarkFullDirty@?$IBitmapRealizationMethodsT@VCSectionBitmapRealization@@VIGDIBitmapRealization@@@@UEAAXXZ
 */

void __fastcall CDxHandleYUVBitmapRealization::MarkFullDirty(__int64 this)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(this + 208);
  if ( v1 )
  {
    *(_BYTE *)(v1 + 136) = 0;
  }
  IBitmapRealizationMethodsT<CSectionBitmapRealization,IGDIBitmapRealization>::MarkFullDirty(this);
}
