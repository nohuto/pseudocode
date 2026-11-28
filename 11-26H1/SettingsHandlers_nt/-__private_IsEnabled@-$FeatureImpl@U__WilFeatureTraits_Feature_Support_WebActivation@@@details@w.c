/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Support_WebActivation@@@details@wil@@QEAA_NXZ @ 0x1800A6C44
 * Callers:
 *     ?GetValue@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800A2390 (-GetValue@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?HandleNotification@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXW4ActivationCompletionType@23@@Z @ 0x1800A3590 (-HandleNotification@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXW4ActivationComplet.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Support_WebActivation@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18009F688 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Support_WebActivation@@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Support_WebActivation@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A59B0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Support_WebActivation@@@details@wil@@QEAA.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Support_WebActivation>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Support_WebActivation>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Support_WebActivation>::ReportUsage(a1, v5 & 1, v3);
  Feature_Support_WebActivation__private_lastUsedTickCount = GetTickCount();
  return v2;
}
