/*
 * XREFs of LogDesktopBackgroundInfo @ 0x1801F63EC
 * Callers:
 *     ?RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x1801F69E0 (-RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800383C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?value@?$optional@K@std@@QEGAAAEAKXZ @ 0x1800949D0 (-value@-$optional@K@std@@QEGAAAEAKXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0A14 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@Z @ 0x1800EBEEC (-complete_helper@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800EDB68 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ??$DesktopSpotlightLogCurrentBackgroundType@AEAKAEBKAEBKAEAKAEAKAEAKAEAI@DesktopPersonalizationTelemetry@@SAXAEAKAEBK1000AEAI@Z @ 0x1801F46F0 (--$DesktopSpotlightLogCurrentBackgroundType@AEAKAEBKAEBKAEAKAEAKAEAKAEAI@DesktopPersonalizationT.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801F4B74 (--1-$com_ptr_t@V-$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@Uerr_returnco.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801F4BE8 (--1-$test_data_control@V-$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip2.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@1@XZ @ 0x1801F4C98 (--C-$tip_test@V-$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip2@@QEAA-AV.c)
 *     CheckCurrentTheme @ 0x1801F508C (CheckCurrentTheme.c)
 *     CheckWallpaperImagePath @ 0x1801F5184 (CheckWallpaperImagePath.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801F6EFC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpap.c)
 *     currentUserAgeInDays @ 0x1801F7118 (currentUserAgeInDays.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1801F7328 (-ensure_data@-$tip_test@V-$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip.c)
 */

// Hidden C++ exception states: #wind=2
__int64 LogDesktopBackgroundInfo()
{
  int v0; // edi
  _QWORD *v1; // rax
  LSTATUS DWORD; // eax
  WCHAR *v3; // rax
  LSTATUS v4; // eax
  bool v5; // bl
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  __int64 *v8; // rax
  __int64 result; // rax
  const char *v10; // r9
  unsigned int v11; // [rsp+40h] [rbp-98h] BYREF
  unsigned int v12; // [rsp+44h] [rbp-94h] BYREF
  unsigned int v13; // [rsp+48h] [rbp-90h] BYREF
  unsigned int v14; // [rsp+4Ch] [rbp-8Ch] BYREF
  void *v15; // [rsp+50h] [rbp-88h] BYREF
  void *v16; // [rsp+58h] [rbp-80h] BYREF
  int v17; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v18[8]; // [rsp+68h] [rbp-70h] BYREF
  __int128 v19; // [rsp+70h] [rbp-68h] BYREF
  _BYTE v20[32]; // [rsp+80h] [rbp-58h] BYREF
  _OWORD v21[2]; // [rsp+A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::GetImpl'::`2'::impl);
  v0 = 0;
  v16 = 0LL;
  v1 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::ensure_data(&v16);
  tip2::details::shared_data<0,0,0>::start(*v1 + 8LL, &v19);
  v14 = 100;
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
            L"BackgroundType",
            &v14);
  if ( DWORD < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      478LL,
      (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
      (const char *)(unsigned int)DWORD);
  try
  {
    LODWORD(v19) = CheckCurrentTheme();
    v21[0] = 0LL;
    v21[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v21[0]) = 0;
    v3 = (WCHAR *)std::wstring::wstring((__int64)v20, (__int64)v21);
    v17 = CheckWallpaperImagePath(v3);
    *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::operator->(
                   (__int64)&v16,
                   (__int64 *)&v15)
              + 272) = v17;
    tip2::test_data_control<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::~test_data_control<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>(&v15);
    v11 = 100;
    v4 = SHRegGetDWORD(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
           (const WCHAR *)L"EnabledState",
           &v11);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        490LL,
        (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
        (const char *)(unsigned int)v4);
    v5 = v11 == 1;
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::operator->(
                  (__int64)&v16,
                  (__int64 *)&v15)
             + 276) = v5;
    tip2::test_data_control<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::~test_data_control<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>(&v15);
    v13 = 0;
    v6 = SHRegGetDWORD(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
           (const WCHAR *)L"SpotlightNotOnboardedReason",
           &v13);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        496LL,
        (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
        (const char *)(unsigned int)v6);
    v12 = 100;
    v7 = SHRegGetDWORD(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
           (const WCHAR *)L"SpotlightDisabledReason",
           &v12);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        501LL,
        (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
        (const char *)(unsigned int)v7);
    currentUserAgeInDays(v18);
    if ( v18[4] )
      v0 = *(_DWORD *)std::optional<unsigned long>::value((__int64)v18);
    LODWORD(v15) = v0;
    DesktopPersonalizationTelemetry::DesktopSpotlightLogCurrentBackgroundType<unsigned long &,unsigned long const &,unsigned long const &,unsigned long &,unsigned long &,unsigned long &,unsigned int &>(
      (int *)&v14,
      (int *)&v19,
      &v17,
      (int *)&v11,
      (int *)&v13,
      (int *)&v12,
      (int *)&v15);
    v8 = tip2::tip_test<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::operator->(
           (__int64)&v16,
           (__int64 *)&v19);
    tip2::details::shared_data<0,0,0>::complete_helper(*v8 + 8, 2048, 0xAu);
    tip2::test_data_control<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::~test_data_control<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>((void **)&v19);
    std::wstring::_Tidy_deallocate((void **)v21);
    result = wil::com_ptr_t<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>,wil::err_returncode_policy>(&v16);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x206,
             (int)"shell\\inc\\DesktopSpotlightCommon.h",
             v10);
  }
  return result;
}
