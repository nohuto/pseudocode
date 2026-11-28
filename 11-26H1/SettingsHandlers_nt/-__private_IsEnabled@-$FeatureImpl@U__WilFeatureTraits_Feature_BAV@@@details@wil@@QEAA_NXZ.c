/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BAV@@@details@wil@@QEAA_NXZ @ 0x180047F6C
 * Callers:
 *     ?HandleNotification@CBrailleEnableSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180039200 (-HandleNotification@CBrailleEnableSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingN.c)
 *     SystemSettings::Accessibility::_anonymous_namespace_::IsBrailleSettingApplicable @ 0x18003FA7C (SystemSettings--Accessibility--_anonymous_namespace_--IsBrailleSettingApplicable.c)
 *     ?get_Description@CBrailleEnableSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180048860 (-get_Description@CBrailleEnableSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BAV@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180034A88 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_BAV@@@details@wil@@AEAA-.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BAV@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180042A40 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BAV@@@details@wil@@QEAAX_NW4ReportingKind.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_BAV>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BAV>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BAV>::ReportUsage(a1, v4 & 1, 3u);
  Feature_BAV__private_lastUsedTickCount = GetTickCount();
  return v2;
}
