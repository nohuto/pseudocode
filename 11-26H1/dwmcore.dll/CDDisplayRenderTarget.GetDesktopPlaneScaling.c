/*
 * XREFs of ?GetDesktopPlaneScaling@CDDisplayRenderTarget@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AnyDesktopPlaneScaling@COverlayContext@@QEBA_NXZ
 */

char __fastcall CDDisplayRenderTarget::GetDesktopPlaneScaling(CDDisplayRenderTarget *this)
{
  return COverlayContext::AnyDesktopPlaneScaling((CDDisplayRenderTarget *)((char *)this + 72));
}
