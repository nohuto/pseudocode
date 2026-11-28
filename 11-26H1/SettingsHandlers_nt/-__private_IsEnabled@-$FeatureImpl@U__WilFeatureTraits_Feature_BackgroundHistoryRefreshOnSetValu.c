/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BackgroundHistoryRefreshOnSetValueFailure@@@details@wil@@QEAA_NXZ @ 0x18012C240
 * Callers:
 *     ?SetValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18012B9D0 (-SetValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BackgroundHistoryRefreshOnSetValueFailure@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18012B0EC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_BackgroundHistoryRefresh.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BackgroundHistoryRefreshOnSetValueFailure@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18012B940 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BackgroundHistoryRefreshOnSetValueFailure.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackgroundHistoryRefreshOnSetValueFailure>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackgroundHistoryRefreshOnSetValueFailure>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackgroundHistoryRefreshOnSetValueFailure>::ReportUsage(
    a1,
    v5 & 1,
    v3);
  Feature_BackgroundHistoryRefreshOnSetValueFailure__private_lastUsedTickCount = GetTickCount();
  return v2;
}
