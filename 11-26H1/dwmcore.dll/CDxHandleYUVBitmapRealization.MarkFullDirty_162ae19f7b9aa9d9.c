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
  __int64 v2; // rdx

  v1 = *(_QWORD *)(this + 208);
  if ( v1 )
  {
    v2 = *(_QWORD *)(v1 + 144);
    *(_BYTE *)(v1 + 136) = 0;
    if ( v2 )
    {
      *(_BYTE *)(v2 + 32) = 0;
    }
  }
  IBitmapRealizationMethodsT<CSectionBitmapRealization,IGDIBitmapRealization>::MarkFullDirty(this);
}
