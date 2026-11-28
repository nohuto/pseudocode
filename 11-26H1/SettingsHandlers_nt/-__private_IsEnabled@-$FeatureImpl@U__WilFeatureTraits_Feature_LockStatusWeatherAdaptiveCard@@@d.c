/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherAdaptiveCard@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18013A708
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180138238 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LockMultiAdaptiveCardSt.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherAdaptiveCard@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180137C80 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherAdaptiv.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherAdaptiveCard@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180139920 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherAdaptiveCard@@@details@w.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockStatusWeatherAdaptiveCard>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockStatusWeatherAdaptiveCard>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockStatusWeatherAdaptiveCard>::ReportUsage(a1, v5 & 1, v3);
  Feature_LockStatusWeatherAdaptiveCard__private_lastUsedTickCount = GetTickCount();
  return v2;
}
