/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherDeepLink@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18013A760
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherAdaptiveCard@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18013831C (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherAdapti.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherDeepLink@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180137DB4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherDeepLin.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherDeepLink@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801399AC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherDeepLink@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockStatusWeatherDeepLink>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockStatusWeatherDeepLink>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockStatusWeatherDeepLink>::ReportUsage(a1, v4 & 1, 0);
  Feature_LockStatusWeatherDeepLink__private_lastUsedTickCount = GetTickCount();
  return v2;
}
