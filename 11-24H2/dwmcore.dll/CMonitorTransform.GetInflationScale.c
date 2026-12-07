/*
 * XREFs of ?GetInflationScale@CMonitorTransform@@QEBAM_N@Z
 * Callers:
 *     ?BeginPreCompute@CVisualTree@@QEAAXXZ
 *     ?Clean@CVisualTree@@IEAAJPEAVCPreComputeContext@@@Z
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?GetInflationScale@CDDisplayRenderTarget@@UEBAMXZ
 *     ?GetInflationScale@CLegacyRenderTarget@@UEBAMXZ
 *     ?UpdateClientBounds@CVisualTree@@IEAAXXZ
 * Callees:
 *     sqrtf_0
 */

float __fastcall CMonitorTransform::GetInflationScale(CMonitorTransform *this, char a2)
{
  float v2; // xmm1_4
  float v3; // xmm0_4

  if ( a2 )
  {
    v2 = *((float *)this + 60) * *((float *)this + 55);
    v3 = *((float *)this + 59) * *((float *)this + 56);
  }
  else
  {
    v2 = *((float *)this + 26) * *((float *)this + 21);
    v3 = *((float *)this + 25) * *((float *)this + 22);
  }
  return sqrtf_0(1.0 / (float)(v2 - v3));
}
