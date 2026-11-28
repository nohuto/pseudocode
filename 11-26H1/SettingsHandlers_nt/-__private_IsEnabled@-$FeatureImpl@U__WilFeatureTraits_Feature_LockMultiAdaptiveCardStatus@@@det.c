/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18013A658
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_50047324@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180137FCC (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_50047324@@@details@wil@.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180137B4C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LockMultiAdaptiveCardSta.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180139884 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus@@@details@wil.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus>::ReportUsage(a1, v4 & 1, 0);
  Feature_LockMultiAdaptiveCardStatus__private_lastUsedTickCount = GetTickCount();
  return v2;
}
