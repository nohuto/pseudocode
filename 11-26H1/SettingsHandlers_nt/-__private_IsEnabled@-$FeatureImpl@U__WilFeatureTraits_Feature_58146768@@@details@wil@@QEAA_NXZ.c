/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAA_NXZ @ 0x18016F504
 * Callers:
 *     ??1LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAA@XZ @ 0x180155F50 (--1LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x1801580D0 (-AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSetti.c)
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015F610 (-GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 *     ?HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x180162040 (-HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidg.c)
 *     ?IsPreplacedWidget@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAX_N@Z @ 0x180165D74 (-IsPreplacedWidget@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAX_N@Z.c)
 *     ?IsRecommendedWidget@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAX_N@Z @ 0x180165E28 (-IsRecommendedWidget@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAX_N@Z.c)
 *     ?RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x180169838 (-RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAE.c)
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z @ 0x180169B20 (-ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z.c)
 *     ?get_IsApplicable@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180171C80 (-get_IsApplicable@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18015CF24 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18016A62C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_58146768>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58146768>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58146768>::ReportUsage(a1, v5 & 1, v3);
  Feature_58146768__private_lastUsedTickCount = GetTickCount();
  return v2;
}
