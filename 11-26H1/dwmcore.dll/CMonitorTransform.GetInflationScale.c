/*
 * XREFs of ?GetInflationScale@CMonitorTransform@@QEBAM_N@Z
 * Callers:
 *     ?GetInflationScale@CDDisplayRenderTarget@@UEBAMXZ
 *     ?GetInflationScale@CLegacyRenderTarget@@UEBAMXZ
 * Callees:
 *     sqrtf_0
 */

float __fastcall CMonitorTransform::GetInflationScale(CMonitorTransform *this, char a2)
{
  float v2; // xmm1_4
  float v3; // xmm0_4

  if ( a2 )
  {
    v2 = *((float *)this + 64) * *((float *)this + 59);
    v3 = *((float *)this + 63) * *((float *)this + 60);
  }
  else
  {
    v2 = *((float *)this + 30) * *((float *)this + 25);
    v3 = *((float *)this + 29) * *((float *)this + 26);
  }
  return sqrtf_0(1.0 / (float)(v2 - v3));
}
