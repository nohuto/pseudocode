/*
 * XREFs of ?GetInflationScale@CLegacyRenderTarget@@UEBAMXZ
 * Callers:
 *     ?GetInflation@?$CTargetDirtyBase@$07@@IEBAMXZ
 * Callees:
 *     ?GetInflationScale@CMonitorTransform@@QEBAM_N@Z
 */

float __fastcall CLegacyRenderTarget::GetInflationScale(CLegacyRenderTarget *this)
{
  return CMonitorTransform::GetInflationScale((CLegacyRenderTarget *)((char *)this + 30400), *((_BYTE *)this + 19217));
}
