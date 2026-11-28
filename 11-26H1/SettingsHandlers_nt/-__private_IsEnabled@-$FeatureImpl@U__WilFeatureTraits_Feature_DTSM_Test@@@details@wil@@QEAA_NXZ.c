/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTSM_Test@@@details@wil@@QEAA_NXZ @ 0x1801E85E8
 * Callers:
 *     ?get_IsApplicable@MultiTaskingDropTrayEnabled@MultiTasking@SystemSettings@@UEAAJPEAE@Z @ 0x1801E87F0 (-get_IsApplicable@MultiTaskingDropTrayEnabled@MultiTasking@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DTSM_Test@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801E47F0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DTSM_Test@@@details@wil@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DTSM_Test@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801E5C98 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DTSM_Test@@@details@wil@@QEAAX_NW4Reporti.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTSM_Test>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTSM_Test>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTSM_Test>::ReportUsage(a1, v5 & 1, v3);
  Feature_DTSM_Test__private_lastUsedTickCount = GetTickCount();
  return v2;
}
