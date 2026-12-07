/*
 * XREFs of ?PresentNeeded@CDDisplayRenderTarget@@IEBA_NXZ
 * Callers:
 *     ?GetSyncLockCount@CDDisplayRenderTarget@@UEBAI_KI@Z
 *     ?Present@CDDisplayRenderTarget@@IEAAJXZ
 *     ?RenderAndPresent@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?PresentNeeded@COverlayContext@@QEBA_NXZ
 */

char __fastcall CDDisplayRenderTarget::PresentNeeded(CDDisplayRenderTarget *this)
{
  char v1; // bl

  v1 = 0;
  if ( *((_BYTE *)this + 33528) || COverlayContext::PresentNeeded((CDDisplayRenderTarget *)((char *)this + 224)) )
  {
    return 1;
  }
  return v1;
}
