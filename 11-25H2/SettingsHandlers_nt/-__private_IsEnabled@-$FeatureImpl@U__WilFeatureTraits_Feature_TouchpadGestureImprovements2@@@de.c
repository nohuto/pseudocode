/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureImprovements2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18021CCE4
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadBoostedPans@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180219080 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadBoostedPans@@@d.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadCoordinateTransformations@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180219178 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadCoordinateTrans.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureImprovementsWave2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180219368 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGe_ea_180219368.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensitivity@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180219478 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensitiv.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureImprovements2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180218A14 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureImproveme.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureImprovements2@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18021B28C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureImprovements2@@@details@wi.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadGestureImprovements2>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadGestureImprovements2>::GetCachedFeatureEnabledState(
    a1,
    v9);
  v2 = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadGestureImprovements2>::ReportUsage(
    (volatile signed __int32 *)a1,
    v9[0] & 1,
    v3,
    v4);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_TouchpadGestureImprovements2__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v2;
}
