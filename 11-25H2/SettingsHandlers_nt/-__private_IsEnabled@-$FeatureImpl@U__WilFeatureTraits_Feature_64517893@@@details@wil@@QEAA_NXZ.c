/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64517893@@@details@wil@@QEAA_NXZ @ 0x1801CA2C0
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsListReloadTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1801A8318 (--$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsListReloadTest@@QEAAXAEAVinput_archive.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsListReloadTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1801A9514 (--$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsListReloadTest@@QEAAXAEAVoutput_archi.c)
 *     _lambda_31634b383f9e039c459c0ade81bce228_::operator() @ 0x1801AEA3C (_lambda_31634b383f9e039c459c0ade81bce228_--operator().c)
 *     ?AddToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@AEAUWidgetRendererExtension@56789@_N@Z @ 0x1801AFC84 (-AddToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEAUWid.c)
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1 @ 0x1801C30B0 (SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsList$_ResumeCoro$.c)
 *     ?SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ @ 0x1801C5E18 (-SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?evaluate@_tip_LockScreenSettingsListReloadTest@@QEAAXXZ @ 0x1801CBB48 (-evaluate@_tip_LockScreenSettingsListReloadTest@@QEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_64517893@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801B59F8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_64517893@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_64517893@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801C4FC0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_64517893@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_64517893>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_64517893>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_64517893>::ReportUsage(
    (volatile signed __int32 *)a1,
    v8[0] & 1,
    3u,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_64517893__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
