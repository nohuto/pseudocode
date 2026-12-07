/*
 * XREFs of ?CreateLegacyVisualCaptureRenderTargetProxy@CCompositor@@QEAAJPEAPEAVCLegacyVisualCaptureRenderTargetProxy@@@Z
 * Callers:
 *     ?CaptureWindow@CWindowList@@UEAAJPEAUIDwmWindow@@MHHHH_KPEAW4DXGI_FORMAT@@PEAPEAX@Z
 * Callees:
 *     ??$CreateProxy@VCLegacyVisualCaptureRenderTargetProxy@@@CCompositor@@IEAAJPEAPEAVCLegacyVisualCaptureRenderTargetProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateLegacyVisualCaptureRenderTargetProxy(__int64 this, CBaseRenderTargetProxy **a2)
{
  return CCompositor::CreateProxy<CLegacyVisualCaptureRenderTargetProxy>(this, a2);
}
