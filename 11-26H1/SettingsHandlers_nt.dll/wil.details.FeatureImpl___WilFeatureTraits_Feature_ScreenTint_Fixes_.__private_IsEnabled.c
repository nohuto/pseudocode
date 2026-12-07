/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint_Fixes@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?HandleNotification@ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAXW4ScreenTintSettingStateNotifyType@23@@Z
 *     ?HandleNotification@ScreenTintTintTypeSetting@DataModel@SystemSettings@@UEAAXW4ScreenTintSettingStateNotifyType@23@@Z
 *     ?Invoke@ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint_Fixes@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint_Fixes@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint_Fixes>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint_Fixes>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint_Fixes>::ReportUsage(a1, v5 & 1, v3);
  Feature_ScreenTint_Fixes__private_lastUsedTickCount = GetTickCount();
  return v2;
}
