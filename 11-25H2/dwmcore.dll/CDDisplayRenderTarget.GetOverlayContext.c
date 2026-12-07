/*
 * XREFs of ?GetOverlayContext@CDDisplayRenderTarget@@UEBAPEAVCOverlayContext@@XZ
 * Callers:
 *     ?CheckForFullscreenVideoNotifications@CFSVPProvider@@QEAAXXZ
 * Callees:
 *     <none>
 */

struct COverlayContext *__fastcall CDDisplayRenderTarget::GetOverlayContext(CDDisplayRenderTarget *this)
{
  return (CDDisplayRenderTarget *)((char *)this + 64);
}
