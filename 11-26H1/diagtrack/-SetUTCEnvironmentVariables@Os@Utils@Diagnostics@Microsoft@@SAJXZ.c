/*
 * XREFs of ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x180230F10
 * Callers:
 *     UtcSysprepGeneralize @ 0x1802322D0 (UtcSysprepGeneralize.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x180247174 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180079C34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800CC0E0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 Microsoft::Diagnostics::Utils::Os::SetUTCEnvironmentVariables(void)
{
  const WCHAR *v0; // rdx
  const char *v1; // r9
  unsigned int v2; // ebx
  const WCHAR *v4; // rdx
  const char *v5; // r9
  unsigned int v6; // ebx
  const WCHAR *v7; // rdx
  const char *v8; // r9
  unsigned int LastError; // ebx
  const wchar_t *v10; // [rsp+30h] [rbp-98h] BYREF
  __int64 v11; // [rsp+38h] [rbp-90h]
  __int128 v12; // [rsp+40h] [rbp-88h] BYREF
  LPCWSTR v13[4]; // [rsp+50h] [rbp-78h] BYREF
  LPCWSTR lpValue[4]; // [rsp+70h] [rbp-58h] BYREF
  LPCWSTR v15[4]; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  std::wstring::wstring(lpValue);
  v10 = L"RedirectedRegistryRoot";
  v11 = std::_WChar_traits<wchar_t>::length((__int64)L"RedirectedRegistryRoot");
  v12 = *(_OWORD *)&off_1803A9530;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v12, &v10, (PVOID *)lpValue) < 0 )
    std::wstring::assign(
      (char *)lpValue,
      (void *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack",
      0x3FuLL);
  v0 = (const WCHAR *)lpValue;
  if ( lpValue[3] > (LPCWSTR)7 )
    v0 = lpValue[0];
  if ( SetEnvironmentVariableW(L"DiagtrackRegistryRoot", v0) )
  {
    std::wstring::wstring(v13);
    v10 = L"RedirectedStorageRoot";
    v11 = std::_WChar_traits<wchar_t>::length((__int64)L"RedirectedStorageRoot");
    v12 = *(_OWORD *)&off_1803A9530;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v12, &v10, (PVOID *)v13) < 0 )
      std::wstring::assign((char *)v13, L"%ProgramData%\\Microsoft\\Diagnosis", 0x21uLL);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v13, 0, 0LL);
    v4 = (const WCHAR *)v13;
    if ( v13[3] > (LPCWSTR)7 )
      v4 = v13[0];
    if ( SetEnvironmentVariableW(L"DiagtrackStorageRoot", v4) )
    {
      std::wstring::wstring(v15);
      std::wstring::assign((char *)v15, L"%DiagtrackStorageRoot%\\FeedbackArchive", 0x26uLL);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v15, 0, 0LL);
      v7 = (const WCHAR *)v15;
      if ( v15[3] > (LPCWSTR)7 )
        v7 = v15[0];
      if ( SetEnvironmentVariableW(L"DiagTrackFeedbackArchive", v7) )
      {
        std::wstring::_Tidy_deallocate((__int64)v15);
        std::wstring::_Tidy_deallocate((__int64)v13);
        std::wstring::_Tidy_deallocate((__int64)lpValue);
        return 0LL;
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x812,
                      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                      v8);
        std::wstring::_Tidy_deallocate((__int64)v15);
        std::wstring::_Tidy_deallocate((__int64)v13);
        std::wstring::_Tidy_deallocate((__int64)lpValue);
        return LastError;
      }
    }
    else
    {
      v6 = wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x80C,
             (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
             v5);
      std::wstring::_Tidy_deallocate((__int64)v13);
      std::wstring::_Tidy_deallocate((__int64)lpValue);
      return v6;
    }
  }
  else
  {
    v2 = wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x7FE,
           (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
           v1);
    std::wstring::_Tidy_deallocate((__int64)lpValue);
    return v2;
  }
}
