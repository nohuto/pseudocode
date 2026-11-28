/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803C1584
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_60738547@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1803B5704 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_60738547@@@details@wil@.c)
 *     ?SendThemeChangedMessage@COperationStatusService@@CAXPEAUHWND__@@@Z @ 0x1803B9714 (-SendThemeChangedMessage@COperationStatusService@@CAXPEAUHWND__@@@Z.c)
 *     ?UpdateProgressBarTheme@OperationTileElement@@QEAAX_N@Z @ 0x1803B9E88 (-UpdateProgressBarTheme@OperationTileElement@@QEAAX_N@Z.c)
 *     ?ApplyThemeToElement@IndividualConflictsDialogHWNDElement@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x18049A3FC (-ApplyThemeToElement@IndividualConflictsDialogHWNDElement@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?ApplyThemeToTooltip@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x18049A4D0 (-ApplyThemeToTooltip@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?UpdateThemeOnSettingChange@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804A05F4 (-UpdateThemeOnSettingChange@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18020ED5C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStat.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18020EE64 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7[0] & 1,
    0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_DarkModeForOperationStatus__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
