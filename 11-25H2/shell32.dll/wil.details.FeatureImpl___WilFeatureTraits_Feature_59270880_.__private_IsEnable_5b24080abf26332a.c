/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ??$AssertAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_59270880@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@2@@wil@@YAXXZ
 *     ??0CRunDlg@@QEAA@XZ
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ
 *     ?AllowDarkMode@CAutoComplete@@UEAAJPEBG@Z
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z
 *     ?OnThemeChanged@CAutoComplete@@UEAAXXZ
 *     ?RefreshThemeColors@CAutoComplete@@IEAAJXZ
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?SetForceClassicLightMode@CAutoComplete@@UEAAJH@Z
 *     RunFileDlg
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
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
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7[0] & 1,
    3u);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
    {
      break;
    }
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_59270880__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
