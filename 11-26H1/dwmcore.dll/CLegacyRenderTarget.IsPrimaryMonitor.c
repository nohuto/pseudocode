/*
 * XREFs of ?IsPrimaryMonitor@CLegacyRenderTarget@@UEBA_NXZ
 * Callers:
 *     ?CheckForMajorityScreenVideoNotifications@CLegacyRenderTarget@@AEAAXXZ
 *     ?Render@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 */

bool __fastcall CLegacyRenderTarget::IsPrimaryMonitor(CLegacyRenderTarget *this)
{
  float v2; // xmm0_4
  __int64 v3; // rax

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl) )
  {
    if ( *((float *)this + 7472) != 0.0 )
    {
      return 0;
    }
    v2 = *((float *)this + 7473);
  }
  else
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl) )
    {
      v3 = 29904LL;
      if ( !*((_BYTE *)this + 30266) )
      {
        v3 = 29888LL;
      }
    }
    else
    {
      v3 = 29888LL;
    }
    if ( *(float *)((char *)this + v3) != 0.0 )
    {
      return 0;
    }
    v2 = *(float *)((char *)this + v3 + 4);
  }
  return v2 == 0.0 && *((_BYTE *)this + 32570);
}
