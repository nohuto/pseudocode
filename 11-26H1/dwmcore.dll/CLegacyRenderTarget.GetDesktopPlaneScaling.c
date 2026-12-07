/*
 * XREFs of ?GetDesktopPlaneScaling@CLegacyRenderTarget@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AnyDesktopPlaneScaling@COverlayContext@@QEBA_NXZ
 */

char __fastcall CLegacyRenderTarget::GetDesktopPlaneScaling(CLegacyRenderTarget *this)
{
  return COverlayContext::AnyDesktopPlaneScaling((CLegacyRenderTarget *)((char *)this + 56));
}
