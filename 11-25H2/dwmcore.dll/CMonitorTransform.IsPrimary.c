/*
 * XREFs of ?IsPrimary@CMonitorTransform@@QEBA?B_NXZ
 * Callers:
 *     ?CheckForMajorityScreenVideoNotifications@CLegacyRenderTarget@@AEAAXXZ
 *     ?IsPrimaryMonitor@CDDisplayRenderTarget@@UEBA_NXZ
 *     ?IsPrimaryMonitor@CLegacyRenderTarget@@UEBA_NXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

bool __fastcall CMonitorTransform::IsPrimary(CMonitorTransform *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl);
  return *((float *)this + 2) == 0.0 && *((float *)this + 3) == 0.0;
}
