/*
 * XREFs of ?GetMonitorTransform@CDDisplayRenderTarget@@UEBAAEBVCMonitorTransform@@XZ
 * Callers:
 *     ?BeginOverlayCandidateCollection@COverlayContext@@QEAA_NPEBVCRegion@@PEAV2@@Z
 *     ?GetDeviceTransform@COverlayContext@@QEBAAEBVCMILMatrix@@XZ
 *     ?GetVirtualModeClip@COverlayContext@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 * Callees:
 *     <none>
 */

const struct CMonitorTransform *__fastcall CDDisplayRenderTarget::GetMonitorTransform(CDDisplayRenderTarget *this)
{
  return (CDDisplayRenderTarget *)((char *)this + 30336);
}
