/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ @ 0x18020E904
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800B91CC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800B9D70 (-_OnListViewCreate@CAutoComplete@@IEAAXXZ.c)
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801DD8F0 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??0CRunDlg@@QEAA@XZ @ 0x1802B408C (--0CRunDlg@@QEAA@XZ.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802B8068 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802B8630 (-InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     RunFileDlg @ 0x1802BDA90 (RunFileDlg.c)
 *     ??$AssertAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_59270880@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@2@@wil@@YAXXZ @ 0x18044CAE4 (--$AssertAnyEnabled@V-$Feature@U__WilFeatureTraits_Feature_59270880@@@wil@@V-$Feature@U__WilFeat.c)
 *     ?AllowDarkMode@CAutoComplete@@UEAAJPEBG@Z @ 0x18044D320 (-AllowDarkMode@CAutoComplete@@UEAAJPEBG@Z.c)
 *     ?OnThemeChanged@CAutoComplete@@UEAAXXZ @ 0x18044D8D0 (-OnThemeChanged@CAutoComplete@@UEAAXXZ.c)
 *     ?RefreshThemeColors@CAutoComplete@@IEAAJXZ @ 0x18044DA80 (-RefreshThemeColors@CAutoComplete@@IEAAJXZ.c)
 *     ?SetForceClassicLightMode@CAutoComplete@@UEAAJH@Z @ 0x18044DDC0 (-SetForceClassicLightMode@CAutoComplete@@UEAAJH@Z.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x18044F2C0 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18020E968 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18020EA24 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(__int64 a1)
{
  __int64 v2; // r8
  char v3; // di
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::GetCachedFeatureEnabledState(a1, v9);
  LOBYTE(v2) = 3;
  v3 = v9[0] & 1;
  LOBYTE(v4) = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::ReportUsage(a1, v4, v2);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_59270880__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v3;
}
