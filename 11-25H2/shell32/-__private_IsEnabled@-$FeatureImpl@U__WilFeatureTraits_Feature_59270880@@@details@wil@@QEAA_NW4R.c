/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802BC3B4
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801DD8F0 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1AppModeRestorer@@QEAA@XZ @ 0x1802B4774 (--1AppModeRestorer@@QEAA@XZ.c)
 *     _anonymous_namespace_::CreateAndInitializeAutoComplete @ 0x1802B570C (_anonymous_namespace_--CreateAndInitializeAutoComplete.c)
 *     ?DestroyThemeData@CRunDlg@@AEAAXXZ @ 0x1802B5DA8 (-DestroyThemeData@CRunDlg@@AEAAXXZ.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802B8068 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?OnSettingChange@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802B97C4 (-OnSettingChange@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?RunDlgComboBoxSubclassProc@@YA_JPEAUHWND__@@I_K_J11@Z @ 0x1802BA500 (-RunDlgComboBoxSubclassProc@@YA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ??$AssertAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_59270880@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@2@@wil@@YAXXZ @ 0x18044CAE4 (--$AssertAnyEnabled@V-$Feature@U__WilFeatureTraits_Feature_59270880@@@wil@@V-$Feature@U__WilFeat.c)
 *     ?SetForceClassicLightMode@CAutoComplete@@UEAAJH@Z @ 0x18044DDC0 (-SetForceClassicLightMode@CAutoComplete@@UEAAJH@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18020E968 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18020EA24 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::ReportUsage((__int64)a1, v7[0] & 1, 0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_59270880__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
