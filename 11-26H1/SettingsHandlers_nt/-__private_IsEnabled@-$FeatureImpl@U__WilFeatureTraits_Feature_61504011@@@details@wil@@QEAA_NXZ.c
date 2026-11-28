/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61504011@@@details@wil@@QEAA_NXZ @ 0x1801291BC
 * Callers:
 *     ?get_IsApplicable@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180129D60 (-get_IsApplicable@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61504011@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18011D5B8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61504011@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61504011@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180122DF4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_61504011@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61504011>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61504011>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61504011>::ReportUsage(a1, v5 & 1, v3);
  Feature_61504011__private_lastUsedTickCount = GetTickCount();
  return v2;
}
