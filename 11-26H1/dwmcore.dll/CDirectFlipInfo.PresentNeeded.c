/*
 * XREFs of ?PresentNeeded@CDirectFlipInfo@@QEBA_NXZ
 * Callers:
 *     ?Present@CDirectFlipInfo@@IEAAJPEAVIOverlaySwapChain@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@1@Z
 *     ?PresentNeeded@COverlayContext@@QEBA_NXZ
 *     ?RenderDirtyRegion@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?RenderDirtyRegion@CLegacyRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CDirectFlipInfo::PresentNeeded(CDirectFlipInfo *this)
{
  char v1; // bl

  v1 = 0;
  if ( *((_BYTE *)this + 105) )
  {
    return (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 368LL))(*((_QWORD *)this + 2)) <= 2;
  }
  return v1;
}
