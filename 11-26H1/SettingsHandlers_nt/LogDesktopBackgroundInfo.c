/*
 * XREFs of LogDesktopBackgroundInfo @ 0x18019C324
 * Callers:
 *     ?RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x18019CBA0 (-RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004FC04 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@Z @ 0x18008DC9C (-complete_helper@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x18008F984 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18012926C (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ??$DesktopSpotlightLogCurrentBackgroundType@AEAKAEBKQEBGAEBKAEAKAEAKAEAKAEAI@DesktopPersonalizationTelemetry@@SAXAEAKAEBK$$QEBQEBG1000AEAI@Z @ 0x18019A198 (--$DesktopSpotlightLogCurrentBackgroundType@AEAKAEBKQEBGAEBKAEAKAEAKAEAKAEAI@DesktopPersonalizat.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18019A768 (--1-$com_ptr_t@V-$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@Uerr_returnco.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18019A7E0 (--1-$test_data_control@V-$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip2.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@1@XZ @ 0x18019A93C (--C-$tip_test@V-$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip2@@QEAA-AV.c)
 *     CheckCurrentTheme @ 0x18019AB80 (CheckCurrentTheme.c)
 *     CheckWallpaperImagePath @ 0x18019AC84 (CheckWallpaperImagePath.c)
 *     currentUserAgeInDays @ 0x18019D0D8 (currentUserAgeInDays.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18019D2F8 (-ensure_data@-$tip_test@V-$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip.c)
 */

// Hidden C++ exception states: #wind=2
__int64 LogDesktopBackgroundInfo()
{
  _QWORD *v0; // rax
  LSTATUS DWORD; // eax
  __int64 v2; // rdx
  wil::details::in1diag3 *v3; // rcx
  int v4; // eax
  __int64 v5; // rdx
  int v6; // edi
  LSTATUS v7; // eax
  bool v8; // bl
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  const WCHAR *v11; // rax
  __int64 *v12; // rax
  __int64 result; // rax
  const char *v14; // r9
  void *v15; // [rsp+40h] [rbp-48h] BYREF
  int v16; // [rsp+48h] [rbp-40h] BYREF
  int v17; // [rsp+4Ch] [rbp-3Ch] BYREF
  void *v18; // [rsp+50h] [rbp-38h] BYREF
  volatile signed __int32 *v19; // [rsp+58h] [rbp-30h] BYREF
  _OWORD v20[2]; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v22; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v23; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v24; // [rsp+A0h] [rbp+18h] BYREF
  unsigned int v25; // [rsp+A8h] [rbp+20h] BYREF

  v18 = 0LL;
  v0 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::ensure_data(&v18);
  tip2::details::shared_data<0,0,0>::start(*v0 + 8LL, v20);
  v25 = 100;
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
            L"BackgroundType",
            &v25);
  v3 = retaddr;
  if ( DWORD < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x158,
      (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
      (const char *)(unsigned int)DWORD);
  v4 = CheckCurrentTheme((__int64)v3, v2);
  v17 = v4;
  v19 = 0LL;
  try
  {
    v6 = CheckWallpaperImagePath((winrt::hstring *)&v19, v5);
    v16 = v6;
    *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::operator->(
                   (__int64)&v18,
                   (__int64 *)&v15)
              + 272) = v6;
    tip2::test_data_control<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::~test_data_control<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>(&v15);
    v22 = 100;
    v7 = SHRegGetDWORD(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
           (const WCHAR *)L"EnabledState",
           &v22);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x164,
        (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
        (const char *)(unsigned int)v7);
    v8 = v22 == 1;
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::operator->(
                  (__int64)&v18,
                  (__int64 *)&v15)
             + 276) = v8;
    tip2::test_data_control<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::~test_data_control<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>(&v15);
    v24 = 0;
    v9 = SHRegGetDWORD(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
           (const WCHAR *)L"SpotlightNotOnboardedReason",
           &v24);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x16A,
        (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
        (const char *)(unsigned int)v9);
    v23 = 100;
    v10 = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
            (const WCHAR *)L"SpotlightDisabledReason",
            &v23);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x16F,
        (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
        (const char *)(unsigned int)v10);
    currentUserAgeInDays(&v15);
    LODWORD(v15) = BYTE4(v15) != 0 ? (unsigned int)v15 : 0;
    if ( (v6 & 0xFFFFFFF7) != 0 )
      v11 = winrt::hstring::c_str((winrt::hstring *)&v19);
    else
      v11 = (const WCHAR *)L"PII_DATA";
    *(_QWORD *)&v20[0] = v11;
    DesktopPersonalizationTelemetry::DesktopSpotlightLogCurrentBackgroundType<unsigned long &,unsigned long const &,unsigned short const * const,unsigned long const &,unsigned long &,unsigned long &,unsigned long &,unsigned int &>(
      (int *)&v25,
      &v17,
      (const WCHAR **)v20,
      &v16,
      (int *)&v22,
      (int *)&v24,
      (int *)&v23,
      (int *)&v15);
    v12 = tip2::tip_test<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::operator->(
            (__int64)&v18,
            (__int64 *)v20);
    tip2::details::shared_data<0,0,0>::complete_helper(*v12 + 8, 2048, 0xAu);
    tip2::test_data_control<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::~test_data_control<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>((void **)v20);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v19);
    result = wil::com_ptr_t<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>,wil::err_returncode_policy>(&v18);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x181,
             (int)"shell\\inc\\DesktopSpotlightCommon.h",
             v14);
  }
  return result;
}
