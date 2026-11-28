/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TzSuppressionPolicy@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800EF51C
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BugFix52931714@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1800EC20C (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_BugFix52931714@@@detail.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TzSuppressionPolicy@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800EC0D8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TzSuppressionPolicy@@@de.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TzSuppressionPolicy@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800ED874 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TzSuppressionPolicy@@@details@wil@@QEAAX_.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TzSuppressionPolicy>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TzSuppressionPolicy>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TzSuppressionPolicy>::ReportUsage(a1, v5 & 1, v3);
  Feature_TzSuppressionPolicy__private_lastUsedTickCount = GetTickCount();
  return v2;
}
