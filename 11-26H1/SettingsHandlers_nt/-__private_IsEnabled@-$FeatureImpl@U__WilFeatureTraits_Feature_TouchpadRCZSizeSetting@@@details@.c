/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadRCZSizeSetting@@@details@wil@@QEAA_NXZ @ 0x1801C66A0
 * Callers:
 *     ?AreAllSettingsDefault@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C42BC (-AreAllSettingsDefault@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 *     ?ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801C5D48 (-ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadRCZSizeSetting@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801C4B74 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadRCZSizeSetting@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadRCZSizeSetting@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801C5CB8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadRCZSizeSetting@@@details@wil@@QEA.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadRCZSizeSetting>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadRCZSizeSetting>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadRCZSizeSetting>::ReportUsage(a1, v5 & 1, v3);
  Feature_TouchpadRCZSizeSetting__private_lastUsedTickCount = GetTickCount();
  return v2;
}
