/*
 * XREFs of ?GetSurfaceLuid@CSwapChainBuffer@@UEBA?AU_LUID@@XZ
 * Callers:
 *     ?DXGIPlaneFromDwmPlane@@YA?AUDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@AEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@@Z
 *     ?IsDesktopOverlayPlaneResource@@YA_NPEBVIOverlayPlaneResource@@@Z
 * Callees:
 *     <none>
 */

struct _LUID __fastcall CSwapChainBuffer::GetSurfaceLuid(CSwapChainBuffer *this, _QWORD *a2)
{
  *a2 = 0LL;
  return (struct _LUID)a2;
}
