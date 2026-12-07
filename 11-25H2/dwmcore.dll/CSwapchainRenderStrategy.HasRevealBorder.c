/*
 * XREFs of ?HasRevealBorder@CSwapchainRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@PEAU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?Draw@CSwapchainRenderStrategy@@UEBAJPEAVCSurfaceBrush@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DCompChromiumK2@@@details@wil@@QEAA_NXZ
 *     ?GetBorderColor@CCompositionSurfaceBitmap@@QEBA?AU_D3DCOLORVALUE@@XZ
 *     ?GetSizePreference@CCompositionSurfaceBitmap@@QEBA?AW4SizePreference@@XZ
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     ?HasSwapChainAttributes@CCompositionSurfaceBitmap@@QEBA_NXZ
 */

char __fastcall CSwapchainRenderStrategy::HasRevealBorder(
        CSwapchainRenderStrategy *this,
        const struct CSurfaceBrush *a2,
        struct _D3DCOLORVALUE *a3)
{
  struct CResource *Surface; // rsi
  int SizePreference; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  struct _D3DCOLORVALUE v9; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_DWORD *)a2 + 30) == 1 )
  {
    return 0;
  }
  Surface = CSurfaceBrush::GetSurface(a2, (__int64)a2, (__int64)a3);
  if ( !CCompositionSurfaceBitmap::HasSwapChainAttributes(Surface) )
  {
    return 0;
  }
  SizePreference = CCompositionSurfaceBitmap::GetSizePreference((__int64)Surface);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DCompChromiumK2>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DCompChromiumK2>::GetImpl'::`2'::impl,
         v7,
         v8) )
  {
    if ( SizePreference == 3 )
    {
      return 0;
    }
  }
  if ( !SizePreference )
  {
    return 0;
  }
  CCompositionSurfaceBitmap::GetBorderColor(Surface, &v9);
  if ( COERCE_FLOAT(LODWORD(v9.a) & _xmm) < 0.0000011920929 )
  {
    return 0;
  }
  if ( a3 )
  {
    *(struct _D3DCOLORVALUE *)&a3->r = *(struct _D3DCOLORVALUE *)&v9.r;
  }
  return 1;
}
