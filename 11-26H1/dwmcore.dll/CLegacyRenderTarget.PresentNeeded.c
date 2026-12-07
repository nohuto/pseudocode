/*
 * XREFs of ?PresentNeeded@CLegacyRenderTarget@@IEBA_NXZ
 * Callers:
 *     ?GetSyncLockCount@CLegacyRenderTarget@@UEBAI_KI@Z
 *     ?Present@CLegacyRenderTarget@@IEAAJXZ
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?PresentNeeded@COverlayContext@@QEBA_NXZ
 */

char __fastcall CLegacyRenderTarget::PresentNeeded(CLegacyRenderTarget *this)
{
  char v1; // bl

  v1 = 0;
  if ( *((_BYTE *)this + 32728) || COverlayContext::PresentNeeded((CLegacyRenderTarget *)((char *)this + 216)) )
  {
    return 1;
  }
  return v1;
}
