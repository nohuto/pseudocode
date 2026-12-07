/*
 * XREFs of ?GetInflationScale@CDDisplayRenderTarget@@UEBAMXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AnyDesktopPlaneScaling@COverlayContext@@QEBA_NXZ
 *     ?GetInflationScale@CMonitorTransform@@QEBAM_N@Z
 */

float __fastcall CDDisplayRenderTarget::GetInflationScale(CDDisplayRenderTarget *this)
{
  char v1; // al
  __int64 v2; // r8

  v1 = COverlayContext::AnyDesktopPlaneScaling((CDDisplayRenderTarget *)((char *)this + 144));
  return CMonitorTransform::GetInflationScale((CMonitorTransform *)(v2 + 29968), v1);
}
