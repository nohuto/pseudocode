/*
 * XREFs of ?Transparent@CDrawListBitmap@@SA?AV1@XZ
 * Callers:
 *     ?GetInputBrushParameters@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@IIPEAUEffectInput@@@Z
 *     ?Initialize@CEmptyRegionDrawListBrush@@AEAAJPEAVCDrawingContext@@AEBUD2D_RECT_F@@@Z
 *     ?SetEffectInputToTransparentBlack@CDrawingContext@@AEBAXAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 * Callees:
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ?Create@CStockBitmapProducer@@SAJAEBU_D3DCOLORVALUE@@PEAPEAVIBitmapResource@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ModuleFailFastForHRESULT
 */

CDrawListBitmap *__fastcall CDrawListBitmap::Transparent(CDrawListBitmap *a1)
{
  CComposition *v1; // rbx
  signed __int32 v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = g_pComposition;
  if ( !*((_QWORD *)g_pComposition + 93) )
  {
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)g_pComposition + 93);
    v4 = CStockBitmapProducer::Create(&stru_180389028, (struct IBitmapResource **)v1 + 93);
    if ( v4 < 0 )
    {
      ModuleFailFastForHRESULT(v4, retaddr);
    }
  }
  CDrawListBitmap::CDrawListBitmap(a1, *((struct IBitmapResource **)v1 + 93));
  return a1;
}
