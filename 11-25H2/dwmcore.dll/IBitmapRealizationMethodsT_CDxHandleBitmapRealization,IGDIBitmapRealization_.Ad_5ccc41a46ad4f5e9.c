/*
 * XREFs of ?AddDirtyRegion@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@UEAAXAEBVCRegion@@@Z
 * Callers:
 *     ?AddDirtyRegion@?$IBitmapRealizationMethodsT@VCBitmapRealization@@VISwapChainRealization@@@@WBAA@EAAXAEBVCRegion@@@Z
 *     ?AddDirtyRegion@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@WBEA@EAAXAEBVCRegion@@@Z
 *     ?AddDirtyRegion@?$IBitmapRealizationMethodsT@VCSectionBitmapRealization@@VIGDIBitmapRealization@@@@WBDI@EAAXAEBVCRegion@@@Z
 *     ?AddDirtyRegion@CDxHandleAdvancedDirectFlipBitmapRealization@@UEAAXAEBVCRegion@@@Z
 *     ?AddDirtyRegion@CDxHandleStereoBitmapRealization@@UEAAXAEBVCRegion@@@Z
 *     ?AddDirtyRegion@CGDISubSectionBitmapRealization@@EEAAXAEBVCRegion@@@Z
 * Callees:
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 */

void __fastcall IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::AddDirtyRegion(
        __int64 a1,
        const struct FastRegion::Internal::CRgnData **a2)
{
  __int64 v2; // rax
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 i; // rbx

  v2 = *(_QWORD *)(a1 + 208);
  if ( v2 )
  {
    *(_BYTE *)(v2 + 136) = 0;
  }
  v5 = *(_QWORD *)(a1 - 40);
  if ( v5 )
  {
    CRegion::Union((const struct FastRegion::Internal::CRgnData **)(v5 + 40), a2);
  }
  v6 = *(_QWORD *)(a1 - 24);
  for ( i = *(_QWORD *)(a1 - 32); i != v6; i += 8LL )
  {
    CRegion::Union((const struct FastRegion::Internal::CRgnData **)(*(_QWORD *)(*(_QWORD *)i + 8LL) + 256LL), a2);
  }
}
