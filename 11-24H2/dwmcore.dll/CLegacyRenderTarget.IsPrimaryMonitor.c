/*
 * XREFs of ?IsPrimaryMonitor@CLegacyRenderTarget@@UEBA_NXZ
 * Callers:
 *     ?Render@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 *     ?IsPrimary@CMonitorTransform@@QEBA?B_NXZ
 */

char __fastcall CLegacyRenderTarget::IsPrimaryMonitor(CLegacyRenderTarget *this, __int64 a2, __int64 a3)
{
  float *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  char v7; // bl
  float *v8; // rcx

  v4 = (float *)((char *)this + 30328);
  v7 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl,
         a2,
         a3) )
  {
    if ( !CMonitorTransform::IsPrimary((CMonitorTransform *)v4) )
    {
      return v7;
    }
    goto LABEL_7;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl,
         v5,
         v6) )
  {
    v8 = (float *)((char *)v4 + (*((_BYTE *)v4 + 294) != 0 ? 24LL : 8LL));
  }
  else
  {
    v8 = v4 + 2;
  }
  if ( *v8 == 0.0 && v8[1] == 0.0 )
  {
LABEL_7:
    if ( *((_BYTE *)this + 33362) )
    {
      return 1;
    }
  }
  return v7;
}
