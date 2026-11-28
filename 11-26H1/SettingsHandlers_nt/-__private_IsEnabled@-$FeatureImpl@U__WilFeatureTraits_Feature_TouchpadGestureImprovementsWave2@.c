/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureImprovementsWave2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801C145C
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadSingleFingerPanning@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1801BDE58 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadSingleFingerPan.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadAutoPanning@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1801C4E10 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadAutoPanning@@@d.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureImprovementsWave2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801BD7B0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGes_ea_1801BD7B0.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureImprovementsWave2@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801BFB50 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureImprovementsWave2@@@detail.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadGestureImprovementsWave2>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadGestureImprovementsWave2>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadGestureImprovementsWave2>::ReportUsage(a1, v5 & 1, v3);
  Feature_TouchpadGestureImprovementsWave2__private_lastUsedTickCount = GetTickCount();
  return v2;
}
