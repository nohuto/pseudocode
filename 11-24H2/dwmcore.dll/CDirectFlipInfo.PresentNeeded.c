/*
 * XREFs of ?PresentNeeded@CDirectFlipInfo@@QEBA_NXZ
 * Callers:
 *     ?Present@CDirectFlipInfo@@IEAAJPEAVIOverlaySwapChain@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@1@Z
 *     ?PresentNeeded@CLegacyRenderTarget@@IEBA_NXZ
 *     ?PresentNeeded@COverlayContext@@QEBA_NXZ
 *     ?RenderDirtyRegion@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?RenderDirtyRegion@CLegacyRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 * Callees:
 *     ?GetLastIndependentFlipState@CGlobalCompositionSurfaceInfo@@UEBA?AW4IndependentFlipState@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CDirectFlipInfo::PresentNeeded(CDirectFlipInfo *this)
{
  char v1; // bl
  __int64 v2; // rcx
  __int64 (*v3)(void); // rax
  int LastIndependentFlipState; // eax

  v1 = 0;
  if ( *((_BYTE *)this + 105) )
  {
    v2 = *((_QWORD *)this + 2);
    v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 376LL);
    if ( (char *)v3 == (char *)CGlobalCompositionSurfaceInfo::GetLastIndependentFlipState )
    {
      LastIndependentFlipState = CGlobalCompositionSurfaceInfo::GetLastIndependentFlipState(v2);
    }
    else
    {
      LastIndependentFlipState = v3();
    }
    if ( LastIndependentFlipState <= 2 )
    {
      return 1;
    }
  }
  return v1;
}
