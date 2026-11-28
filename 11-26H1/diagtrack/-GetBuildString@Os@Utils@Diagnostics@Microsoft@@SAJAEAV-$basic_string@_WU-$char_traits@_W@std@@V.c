/*
 * XREFs of ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801AA06C
 * Callers:
 *     ?GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002D9D4 (-GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$ch.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180043E44 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801A9F80 (-Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180299C7C (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180079C34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18008B390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C468 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800B9810 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801F576C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??$_Integral_to_string@_WK@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@K@Z @ 0x18023ACB0 (--$_Integral_to_string@_WK@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x18023FD18 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
int __fastcall Microsoft::Diagnostics::Utils::Os::GetBuildString(__int64 a1)
{
  NTSTATUS Version; // eax
  int String; // eax
  int v5; // ebx
  PVOID *v6; // rcx
  __int64 v7; // rax
  PVOID *v8; // rcx
  __int64 v9; // rax
  PVOID *v10; // rcx
  __int64 v11; // rax
  PVOID *v12; // rcx
  int v13[4]; // [rsp+20h] [rbp-1E8h] BYREF
  __int128 v14; // [rsp+30h] [rbp-1D8h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-1C8h] BYREF
  PVOID v16[2]; // [rsp+160h] [rbp-A8h] BYREF
  unsigned __int64 v17; // [rsp+170h] [rbp-98h]
  unsigned __int64 v18; // [rsp+178h] [rbp-90h]
  _QWORD Src[4]; // [rsp+180h] [rbp-88h] BYREF
  __int128 v20[2]; // [rsp+1A0h] [rbp-68h] BYREF
  PVOID v21[4]; // [rsp+1C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  Version = RtlGetVersion(&VersionInformation);
  if ( Version < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x31F,
             (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
             (const char *)(unsigned int)Version,
             v13[0]);
  std::wstring::wstring(v16);
  v14 = *(_OWORD *)&off_1803A9CF0;
  v20[0] = *(_OWORD *)&off_1803A9D10;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, v20, &v14, v16);
  v5 = String;
  if ( String < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x323,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)(unsigned int)String);
    std::wstring::_Tidy_deallocate((__int64)v16);
    return v5;
  }
  std::wstring::wstring(Src);
  std::_Integral_to_string<wchar_t,unsigned long>(v21, VersionInformation.dwMajorVersion);
  std::wstring::append(Src, v21);
  std::wstring::_Tidy_deallocate((__int64)v21);
  std::wstring::append(Src, (void *)L".");
  std::_Integral_to_string<wchar_t,unsigned long>(v21, VersionInformation.dwMinorVersion);
  std::wstring::append(Src, v21);
  std::wstring::_Tidy_deallocate((__int64)v21);
  std::wstring::append(Src, (void *)L".");
  v13[0] = 0;
  v20[0] = *(_OWORD *)&off_1803A9D00;
  v14 = *(_OWORD *)&off_1803A9D10;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v14, v20, v13) >= 0 )
  {
    v6 = v16;
    if ( v18 > 7 )
      v6 = (PVOID *)v16[0];
    v7 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v6, v17, 0LL, 0x2Eu);
    if ( v7 == -1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x337,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x8000FFFFLL);
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::wstring::_Tidy_deallocate((__int64)v16);
      return -2147418113;
    }
    v8 = v16;
    if ( v18 > 7 )
      v8 = (PVOID *)v16[0];
    v9 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v8, v17, v7 + 1, 0x2Eu);
    if ( v9 == -1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33A,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x8000FFFFLL);
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::wstring::_Tidy_deallocate((__int64)v16);
      return -2147418113;
    }
    v10 = v16;
    if ( v18 > 7 )
      v10 = (PVOID *)v16[0];
    v11 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v10, v17, v9 + 1, 0x2Eu);
    if ( v11 == -1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33E,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x8000FFFFLL);
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::wstring::_Tidy_deallocate((__int64)v16);
      return -2147418113;
    }
    v12 = v16;
    if ( v18 > 7 )
      v12 = (PVOID *)v16[0];
    if ( std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v12, v17, v11 + 1, 0x2Eu) == -1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x341,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x8000FFFFLL);
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::wstring::_Tidy_deallocate((__int64)v16);
      return -2147418113;
    }
    std::_Integral_to_string<wchar_t,unsigned long>(v20, VersionInformation.dwBuildNumber);
    std::wstring::append(Src, v20);
    std::wstring::_Tidy_deallocate((__int64)v20);
    std::wstring::append(Src, (void *)L".");
    std::_Integral_to_string<wchar_t,unsigned long>(v20, (unsigned int)v13[0]);
    std::wstring::append(Src, v20);
    std::wstring::_Tidy_deallocate((__int64)v20);
    std::wstring::wstring(v21);
    v20[0] = *(_OWORD *)&off_1803A9CE0;
    v14 = *(_OWORD *)&off_1803A9D10;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v14, v20, v21) >= 0 )
    {
      std::wstring::append(Src);
      std::wstring::append(Src, v21);
    }
    std::wstring::append(Src);
    std::wstring::_Tidy_deallocate((__int64)v21);
  }
  else
  {
    std::wstring::append(Src, v16);
  }
  std::wstring::operator=(a1, (__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v16);
  return 0;
}
