/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveCEM_ActivationPage@@@details@wil@@QEAA_NXZ @ 0x1800A6B3C
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800A094C (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A7470 (-get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveCEM_ActivationPage@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18009E7F0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_RemoveCEM_ActivationPage.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveCEM_ActivationPage@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A535C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RemoveCEM_ActivationPage@@@details@wil@@Q.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveCEM_ActivationPage>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveCEM_ActivationPage>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveCEM_ActivationPage>::ReportUsage(a1, v5 & 1, v3);
  Feature_RemoveCEM_ActivationPage__private_lastUsedTickCount = GetTickCount();
  return v2;
}
