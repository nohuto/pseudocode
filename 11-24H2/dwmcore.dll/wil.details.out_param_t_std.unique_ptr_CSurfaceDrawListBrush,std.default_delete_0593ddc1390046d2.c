/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@VCSurfaceDrawListBrush@@U?$default_delete@VCSurfaceDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?CreateDrawListBrush@CShadowMaskProducer@@QEAAJPEAPEAVCDrawListBrush@@@Z
 *     ?GenerateDrawList@CVisualBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GetBrushParameters@CBlurredWallpaperBackdropBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetBrushParameters@CWindowBackdropBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetBVIBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callees:
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 */

CSurfaceDrawListBrush *__fastcall wil::details::out_param_t<std::unique_ptr<CSurfaceDrawListBrush>>::~out_param_t<std::unique_ptr<CSurfaceDrawListBrush>>(
        __int64 a1)
{
  CSurfaceDrawListBrush *result; // rax
  CSurfaceDrawListBrush *v2; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    result = *(CSurfaceDrawListBrush **)(a1 + 8);
    v2 = **(CSurfaceDrawListBrush ***)a1;
    **(_QWORD **)a1 = result;
    if ( v2 )
    {
      return CSurfaceDrawListBrush::`vector deleting destructor'(v2, 1);
    }
  }
  return result;
}
