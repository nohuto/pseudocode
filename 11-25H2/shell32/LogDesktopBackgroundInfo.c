/*
 * XREFs of LogDesktopBackgroundInfo @ 0x18050C850
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z @ 0x180509918 (--0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180026510 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800C5B78 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@Z @ 0x1800C61DC (-complete_helper@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180126D94 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1802A234C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$DesktopSpotlightLogCurrentBackgroundType@AEAKAEBKAEBKAEAKAEAKAEAKAEAI@DesktopPersonalizationTelemetry@@SAXAEAKAEBK1000AEAI@Z @ 0x180507FC0 (--$DesktopSpotlightLogCurrentBackgroundType@AEAKAEBKAEBKAEAKAEAKAEAKAEAI@DesktopPersonalizationT.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180509C5C (--1-$com_ptr_t@V-$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@Uerr_returnco.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180509D94 (--1-$test_data_control@V-$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip2.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@1@XZ @ 0x180509F6C (--C-$tip_test@V-$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip2@@QEAA-AV.c)
 *     CheckCurrentTheme @ 0x18050A630 (CheckCurrentTheme.c)
 *     CheckWallpaperImagePath @ 0x18050A730 (CheckWallpaperImagePath.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180512698 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogC_ea_180512698.c)
 *     currentUserAgeInDays @ 0x180512A6C (currentUserAgeInDays.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180512DC4 (-ensure_data@-$tip_test@V-$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip.c)
 */

// Hidden C++ exception states: #wind=2
__int64 LogDesktopBackgroundInfo()
{
  _QWORD *v0; // rax
  LSTATUS DWORD; // eax
  _QWORD *v2; // rax
  LSTATUS v3; // eax
  bool v4; // bl
  LSTATUS v5; // eax
  LSTATUS v6; // eax
  __int64 *v7; // rax
  __int64 result; // rax
  const char *v9; // r9
  void *v10; // [rsp+40h] [rbp-88h] BYREF
  int v11; // [rsp+48h] [rbp-80h] BYREF
  __int128 v12; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v13[4]; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v14; // [rsp+80h] [rbp-48h] BYREF
  unsigned int v15; // [rsp+84h] [rbp-44h] BYREF
  unsigned int v16; // [rsp+88h] [rbp-40h] BYREF
  unsigned int v17; // [rsp+8Ch] [rbp-3Ch] BYREF
  void *v18; // [rsp+90h] [rbp-38h] BYREF
  _OWORD v19[2]; // [rsp+98h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::GetImpl'::`2'::impl);
  v18 = 0LL;
  v0 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::ensure_data(&v18);
  tip2::details::shared_data<0,0,0>::start(*v0 + 8LL, &v12);
  v17 = 100;
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
            L"BackgroundType",
            &v17);
  if ( DWORD < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1DE,
      (int)"shell\\inc\\DesktopSpotlightCommon.h",
      (const char *)(unsigned int)DWORD);
  try
  {
    LODWORD(v12) = CheckCurrentTheme();
    v19[0] = 0LL;
    v19[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v19[0]) = 0;
    v2 = std::wstring::wstring(v13, (__int64 **)v19);
    v11 = CheckWallpaperImagePath((__int64)v2);
    *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::operator->(
                   (__int64)&v18,
                   (__int64 *)&v10)
              + 272) = v11;
    tip2::test_data_control<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::~test_data_control<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>(&v10);
    v14 = 100;
    v3 = SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
           L"EnabledState",
           &v14);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1EA,
        (int)"shell\\inc\\DesktopSpotlightCommon.h",
        (const char *)(unsigned int)v3);
    v4 = v14 == 1;
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::operator->(
                  (__int64)&v18,
                  (__int64 *)&v10)
             + 276) = v4;
    tip2::test_data_control<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::~test_data_control<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>(&v10);
    v16 = 0;
    v5 = SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
           L"SpotlightNotOnboardedReason",
           &v16);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1F0,
        (int)"shell\\inc\\DesktopSpotlightCommon.h",
        (const char *)(unsigned int)v5);
    v15 = 100;
    v6 = SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
           L"SpotlightDisabledReason",
           &v15);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1F5,
        (int)"shell\\inc\\DesktopSpotlightCommon.h",
        (const char *)(unsigned int)v6);
    currentUserAgeInDays(&v10);
    LODWORD(v10) = BYTE4(v10) != 0 ? (unsigned int)v10 : 0;
    DesktopPersonalizationTelemetry::DesktopSpotlightLogCurrentBackgroundType<unsigned long &,unsigned long const &,unsigned long const &,unsigned long &,unsigned long &,unsigned long &,unsigned int &>(
      (int *)&v17,
      (int *)&v12,
      &v11,
      (int *)&v14,
      (int *)&v16,
      (int *)&v15,
      (int *)&v10);
    v7 = tip2::tip_test<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::operator->(
           (__int64)&v18,
           (__int64 *)&v12);
    tip2::details::shared_data<0,0,0>::complete_helper(*v7 + 8, 2048, 0xAu);
    tip2::test_data_control<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::~test_data_control<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>((void **)&v12);
    std::wstring::_Tidy_deallocate((__int64)v19);
    result = wil::com_ptr_t<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>,wil::err_returncode_policy>(&v18);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x206,
             (int)"shell\\inc\\DesktopSpotlightCommon.h",
             v9);
  }
  return result;
}
