/*
 * XREFs of ?MarkFullDirty@?$IBitmapRealizationMethodsT@VCSectionBitmapRealization@@VIGDIBitmapRealization@@@@UEAAXXZ
 * Callers:
 *     ?MarkFullDirty@?$IBitmapRealizationMethodsT@VCBitmapRealization@@VISwapChainRealization@@@@WBAA@EAAXXZ
 *     ?MarkFullDirty@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@UEAAXXZ
 *     ?MarkFullDirty@?$IBitmapRealizationMethodsT@VCSectionBitmapRealization@@VIGDIBitmapRealization@@@@WBDI@EAAXXZ
 *     ?MarkFullDirty@CDxHandleAdvancedDirectFlipBitmapRealization@@UEAAXXZ
 *     ?MarkFullDirty@CDxHandleStereoBitmapRealization@@UEAAXXZ
 *     ?MarkFullDirty@CDxHandleYUVBitmapRealization@@UEAAXXZ
 * Callees:
 *     ?MarkFullInvalid@CD2DBitmapCache@@QEAAXXZ
 */

void __fastcall IBitmapRealizationMethodsT<CSectionBitmapRealization,IGDIBitmapRealization>::MarkFullDirty(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 208);
  if ( v1 )
  {
    *(_BYTE *)(v1 + 136) = 0;
  }
  CD2DBitmapCache::MarkFullInvalid((CD2DBitmapCache *)(a1 - 80));
}
