/*
 * XREFs of ??0CExternalLayer@@IEAA@AEBUD2D_POINTANDSIZE_L@@PEAVIRenderTargetBitmap@@@Z
 * Callers:
 *     ??0CResampleLayer@@AEAA@W4Enum@CompositionResampleMode@@AEBUD2D_POINTANDSIZE_L@@1AEBUD2D_SIZE_F@@V?$optional@M@std@@PEAVIRenderTargetBitmap@@4@Z
 *     ??0CTreeEffectLayer@@AEAA@AEBUD2D_POINTANDSIZE_L@@AEBUD2D_POINTANDSIZE_F@@PEAVIRenderTargetBitmap@@PEAVCEffectBrush@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@M@Z
 *     ?Create@CColorTransformLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@AEBUMilColorTransform@@PEAPEAV1@@Z
 *     ?Create@CFilterEffectLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@PEAVCFilterEffect@@PEBVCVisual@@AEBUD2D_POINTANDSIZE_F@@PEAPEAV1@@Z
 *     ?Create@CGammaBlendLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@PEAPEAV1@@Z
 *     ?Create@CSuperSampleLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAV1@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CExternalLayer *__fastcall CExternalLayer::CExternalLayer(
        CExternalLayer *this,
        const struct D2D_POINTANDSIZE_L *a2,
        struct IRenderTargetBitmap *a3)
{
  __int128 v5; // xmm0
  CExternalLayer *result; // rax

  *(_QWORD *)this = &CExternalLayer::`vftable';
  *((_QWORD *)this + 1) = a3;
  if ( a3 )
  {
    (*(void (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)a3 + 8LL))(a3);
  }
  v5 = *(_OWORD *)a2;
  *((_DWORD *)this + 8) = 0;
  result = this;
  *((_QWORD *)this + 5) = 0LL;
  *((_OWORD *)this + 1) = v5;
  *(_QWORD *)((char *)this + 108) = 1065353216LL;
  *((_QWORD *)this + 6) = 1065353216LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *(_QWORD *)((char *)this + 68) = 1065353216LL;
  *(_QWORD *)((char *)this + 76) = 0LL;
  *((_DWORD *)this + 21) = 0;
  *((_QWORD *)this + 11) = 1065353216LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 26) = 0;
  *((_BYTE *)this + 113) &= 0xE9u;
  *((_BYTE *)this + 113) |= 0x29u;
  *((_BYTE *)this + 112) = -86;
  return result;
}
