/*
 * XREFs of ?CalcOcclusion@CDesktopTree@@UEBAJAEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@PEAVCOcclusionContext@@M@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$vector_facade@VCVIRenderList@@V?$buffer_impl@VCVIRenderList@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDesktopTree::CalcOcclusion(__int64 a1, __int64 a2, COcclusionContext *a3, double a4)
{
  _QWORD *v5; // r10
  CVisual **v6; // r11
  signed __int32 v7; // eax
  unsigned __int32 v8; // ebx
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF

  detail::vector_facade<CVIRenderList,detail::buffer_impl<CVIRenderList,16,1,detail::liberal_expansion_policy>>::clear((__int64 *)(a1 + 4104));
  v10[0] = 0LL;
  v10[1] = 0LL;
  v7 = COcclusionContext::Compute(a3, v6, v5, a4, v10);
  v8 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x155u, 0LL);
  }
  return v8;
}
