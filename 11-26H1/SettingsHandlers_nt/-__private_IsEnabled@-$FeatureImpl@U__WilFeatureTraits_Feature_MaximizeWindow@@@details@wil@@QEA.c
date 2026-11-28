/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MaximizeWindow@@@details@wil@@QEAA_NXZ @ 0x180051228
 * Callers:
 *     ?get_IsApplicable@CMaximizeWindowsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800513D0 (-get_IsApplicable@CMaximizeWindowsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MaximizeWindow@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18004DC4C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_MaximizeWindow@@@details.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MaximizeWindow@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18004F828 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MaximizeWindow@@@details@wil@@QEAAX_NW4Re.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_MaximizeWindow>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MaximizeWindow>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MaximizeWindow>::ReportUsage(a1, v5 & 1, v3);
  Feature_MaximizeWindow__private_lastUsedTickCount = GetTickCount();
  return v2;
}
