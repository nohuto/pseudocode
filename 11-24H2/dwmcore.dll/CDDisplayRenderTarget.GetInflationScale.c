/*
 * XREFs of ?GetInflationScale@CDDisplayRenderTarget@@UEBAMXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInflationScale@CMonitorTransform@@QEBAM_N@Z
 */

float __fastcall CDDisplayRenderTarget::GetInflationScale(CDDisplayRenderTarget *this)
{
  return CMonitorTransform::GetInflationScale((CDDisplayRenderTarget *)((char *)this + 30408), *((_BYTE *)this + 19225));
}
