/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShowHwOutOfToleransePage@@@details@wil@@QEAA_NXZ @ 0x1800A6BEC
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18009D2D4 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?IsPhoneActivateApplicable@DataModel@SystemSettings@@YAJPEAE@Z @ 0x1800A406C (-IsPhoneActivateApplicable@DataModel@SystemSettings@@YAJPEAE@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ShowHwOutOfToleransePage@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18009EA6C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ShowHwOutOfToleransePage.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ShowHwOutOfToleransePage@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A547C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ShowHwOutOfToleransePage@@@details@wil@@Q.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShowHwOutOfToleransePage>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShowHwOutOfToleransePage>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShowHwOutOfToleransePage>::ReportUsage(a1, v5 & 1, v3);
  Feature_ShowHwOutOfToleransePage__private_lastUsedTickCount = GetTickCount();
  return v2;
}
