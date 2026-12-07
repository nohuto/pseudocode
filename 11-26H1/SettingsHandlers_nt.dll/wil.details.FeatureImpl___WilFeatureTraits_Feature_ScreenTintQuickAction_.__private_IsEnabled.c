/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickAction@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?GetNamedValue@CInBoxATBoolStateSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringRegistryWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_ScreenTintRegistryWatcher__
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickAction@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickAction@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTintQuickAction>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTintQuickAction>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTintQuickAction>::ReportUsage(a1, v5 & 1, v3);
  Feature_ScreenTintQuickAction__private_lastUsedTickCount = GetTickCount();
  return v2;
}
