/*
 * XREFs of ?GetStockTransparentBitmap@CComposition@@QEAAPEAVIBitmapResource@@XZ
 * Callers:
 *     ?GetInputBrushParameters@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@IIPEAUEffectInput@@@Z
 *     ?Initialize@CEmptyRegionDrawListBrush@@AEAAJPEAVCDrawingContext@@AEBUD2D_RECT_F@@@Z
 *     ?SetEffectInputToTransparentBlack@CDrawingContext@@AEBAXAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?SetSource@CBitmapResource@@IEAAJPEAUIWICBitmap@@@Z
 * Callees:
 *     ?Create@CStockBitmapProducer@@SAJAEBU_D3DCOLORVALUE@@PEAPEAVIBitmapResource@@@Z
 *     ?reset@?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ModuleFailFastForHRESULT
 */

struct IBitmapResource *__fastcall CComposition::GetStockTransparentBitmap(CDxHandleBitmapRealization **this)
{
  struct IBitmapResource **v1; // rbx
  signed __int32 v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = this + 94;
  if ( !this[94] )
  {
    wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::reset(this + 94);
    v3 = CStockBitmapProducer::Create(&`CVisual::SetBlurredWallpaperSurfaceRect'::`2'::sc_defaultValue, v1);
    if ( v3 < 0 )
    {
      ModuleFailFastForHRESULT(v3, retaddr);
    }
  }
  return *v1;
}
