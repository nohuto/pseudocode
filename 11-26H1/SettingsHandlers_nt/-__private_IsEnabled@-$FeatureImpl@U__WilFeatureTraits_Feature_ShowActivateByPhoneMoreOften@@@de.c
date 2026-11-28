/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShowActivateByPhoneMoreOften@@@details@wil@@QEAA_NXZ @ 0x1800A6B94
 * Callers:
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x18009D7FC (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ShowActivateByPhoneMoreOften@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18009E938 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ShowActivateByPhoneMoreO.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ShowActivateByPhoneMoreOften@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A53EC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ShowActivateByPhoneMoreOften@@@details@wi.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShowActivateByPhoneMoreOften>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShowActivateByPhoneMoreOften>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShowActivateByPhoneMoreOften>::ReportUsage(a1, v5 & 1, v3);
  Feature_ShowActivateByPhoneMoreOften__private_lastUsedTickCount = GetTickCount();
  return v2;
}
