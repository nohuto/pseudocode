/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wil@@QEAA_NXZ @ 0x1801CA384
 * Callers:
 *     ??R_lambda_616780c88e370e047483b5f432948fbb_@@QEBA@W4MigrationPath@LockScreenWidgetMigrationTelemetry@@@Z @ 0x1801AEBB4 (--R_lambda_616780c88e370e047483b5f432948fbb_@@QEBA@W4MigrationPath@LockScreenWidgetMigrationTele.c)
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x1801AFDD4 (-AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSetti.c)
 *     ?ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_N@Z @ 0x1801B10F8 (-ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_.c)
 *     ?GetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA_NXZ @ 0x1801BA0A0 (-GetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAA_NXZ @ 0x1801BA190 (-GetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1 @ 0x1801C30B0 (SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsList$_ResumeCoro$.c)
 *     ?RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x1801C3EC8 (-RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAE.c)
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z @ 0x1801C41CC (-ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z.c)
 *     ?SetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801C61B0 (-SetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801C6310 (-SetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetWidgetPositionBasedOnCurrentList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x1801C6430 (-SetWidgetPositionBasedOnCurrentList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAX.c)
 *     _SystemSettings::Personalization::LockScreenHelper::ApplyUserSettingMigrationFlagIfNeeded_::_1_::catch$39 @ 0x1802DA881 (_SystemSettings--Personalization--LockScreenHelper--ApplyUserSettingMigrationFlagIf_ea_1802DA881.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801B5BC8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresW.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801C50E8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wi.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetCachedFeatureEnabledState(
    a1,
    v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::ReportUsage(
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
    v5 = _InterlockedCompareExchange64(&Feature_LockReliabilityMeasuresWave2__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
