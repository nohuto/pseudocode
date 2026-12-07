/*
 * XREFs of LogDesktopBackgroundInfo
 * Callers:
 *     ?RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@CAXPEAX@Z
 * Callees:
 *     ??$DesktopSpotlightLogCurrentBackgroundType@AEAKAEBKAEBKAEAKAEAKAEAKAEAI@DesktopPersonalizationTelemetry@@SAXAEAKAEBK1000AEAI@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?value@?$optional@K@std@@QEGAAAEAKXZ
 *     __security_check_cookie
 *     CheckCurrentTheme
 *     CheckWallpaperImagePath
 *     currentUserAgeInDays
 */

// Hidden C++ exception states: #wind=2
__int64 LogDesktopBackgroundInfo()
{
  int v0; // edi
  volatile signed __int32 **v1; // rax
  LSTATUS DWORD; // eax
  WCHAR *v3; // rax
  LSTATUS v4; // eax
  bool v5; // bl
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  volatile signed __int32 **v8; // rax
  __int64 result; // rax
  const char *v10; // r9
  unsigned int v11; // [rsp+40h] [rbp-98h] BYREF
  unsigned int v12; // [rsp+44h] [rbp-94h] BYREF
  unsigned int v13; // [rsp+48h] [rbp-90h] BYREF
  unsigned int v14; // [rsp+4Ch] [rbp-8Ch] BYREF
  volatile signed __int32 *v15; // [rsp+50h] [rbp-88h] BYREF
  volatile signed __int32 *v16; // [rsp+58h] [rbp-80h] BYREF
  int v17; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v18[8]; // [rsp+68h] [rbp-70h] BYREF
  __int128 v19; // [rsp+70h] [rbp-68h] BYREF
  _BYTE v20[32]; // [rsp+80h] [rbp-58h] BYREF
  _OWORD v21[2]; // [rsp+A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::GetImpl'::`2'::impl);
  v0 = 0;
  v16 = 0LL;
  v1 = tip2::tip_test<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::ensure_data(&v16);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v1 + 2), &v19);
  v14 = 100;
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
            L"BackgroundType",
            &v14);
  if ( DWORD < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      478LL,
      (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
      (const char *)(unsigned int)DWORD);
  }
  try
  {
    LODWORD(v19) = CheckCurrentTheme();
    v21[0] = 0LL;
    v21[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v21[0]) = 0;
    v3 = (WCHAR *)std::wstring::wstring((__int64)v20, (__int64)v21);
    v17 = CheckWallpaperImagePath(v3);
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::operator->(
                   &v16,
                   &v15)
    + 68) = v17;
    tip2::test_data_control<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::~test_data_control<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>(&v15);
    v11 = 100;
    v4 = SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
           L"EnabledState",
           &v11);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        490LL,
        (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
        (const char *)(unsigned int)v4);
    }
    v5 = v11 == 1;
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::operator->(
                  &v16,
                  &v15)
    + 276) = v5;
    tip2::test_data_control<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::~test_data_control<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>(&v15);
    v13 = 0;
    v6 = SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
           L"SpotlightNotOnboardedReason",
           &v13);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        496LL,
        (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
        (const char *)(unsigned int)v6);
    }
    v12 = 100;
    v7 = SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
           L"SpotlightDisabledReason",
           &v12);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        501LL,
        (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
        (const char *)(unsigned int)v7);
    }
    currentUserAgeInDays((__int64)v18);
    if ( v18[4] )
    {
      v0 = *(_DWORD *)std::optional<unsigned long>::value((__int64)v18);
    }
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
           &v16,
           (volatile signed __int32 **)&v19);
    tip2::details::shared_data<0,0,0>::complete_helper((__int64)(*v8 + 2), 2048, 0xAu);
    tip2::test_data_control<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>::~test_data_control<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>>((volatile signed __int32 **)&v19);
    std::wstring::_Tidy_deallocate((void **)v21);
    result = wil::com_ptr_t<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>,wil::err_returncode_policy>(&v16);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x206,
             (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
             v10);
  }
  return result;
}
