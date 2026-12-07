/*
 * XREFs of ?GetInflationScale@CLegacyRenderTarget@@UEBAMXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AnyDesktopPlaneScaling@COverlayContext@@QEBA_NXZ
 *     ?GetInflationScale@CMonitorTransform@@QEBAM_N@Z
 */

float __fastcall CLegacyRenderTarget::GetInflationScale(CLegacyRenderTarget *this)
{
  char v1; // al
  __int64 v2; // r8

  v1 = COverlayContext::AnyDesktopPlaneScaling((CLegacyRenderTarget *)((char *)this + 128));
  return CMonitorTransform::GetInflationScale((CMonitorTransform *)(v2 + 29952), v1);
}
