/*
 * XREFs of ?LaunchDTraceProcess@DTraceManager@Diagnostics@Microsoft@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?TerminateProcessOnClose@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1802BCEEC
 * Callers:
 *     ?AddNewDTraceProcessToScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@K@Z @ 0x1802BC210 (-AddNewDTraceProcessToScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioS.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180025D30 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180025D30.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180077A14 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180077A50 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18008B390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C468 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18011B824 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801E4D00 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x180236A14 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$_Integral_to_string@_WK@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@K@Z @ 0x18023ACB0 (--$_Integral_to_string@_WK@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 */

// Hidden C++ exception states: #wind=5
HANDLE *__fastcall Microsoft::Diagnostics::DTraceManager::LaunchDTraceProcess(
        __int64 a1,
        HANDLE *a2,
        __int128 *a3,
        unsigned int a4)
{
  _FILETIME FileTimeAsULL; // rax
  const WCHAR *v8; // rcx
  HANDLE v9; // rax
  const char *v10; // r9
  WCHAR *v11; // rdx
  const char *v12; // r9
  void *v14[2]; // [rsp+50h] [rbp-B0h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+60h] [rbp-A0h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+88h] [rbp-78h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+A0h] [rbp-60h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+110h] [rbp+10h] BYREF
  LPWSTR lpCommandLine[4]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v20[4]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  *(_QWORD *)&SecurityAttributes.nLength = a2;
  std::wstring::wstring((__int64)lpCommandLine, (_QWORD *)(a1 + 96));
  std::wstring::append(lpCommandLine, L" -s ");
  std::wstring::append<std::wstring_view,0>(lpCommandLine, a3);
  if ( a4 )
  {
    std::wstring::append(lpCommandLine, L" -p ");
    std::_Integral_to_string<wchar_t,unsigned long>(lpFileName, a4);
    std::wstring::append(lpCommandLine, lpFileName);
    std::wstring::_Tidy_deallocate((__int64)lpFileName);
  }
  memset_0(&StartupInfo.cb + 1, 0, 0x64uLL);
  StartupInfo.cb = 104;
  v14[0] = (void *)-1LL;
  *(_OWORD *)&SecurityAttributes.nLength = *(_OWORD *)&off_1803ABA10;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)&SecurityAttributes) )
  {
    std::wstring::wstring((__int64)lpFileName, a3);
    FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
    std::_Integral_to_string<wchar_t,unsigned __int64>(v20, *(_QWORD *)&FileTimeAsULL);
    std::wstring::append(lpFileName, v20);
    std::wstring::_Tidy_deallocate((__int64)v20);
    std::wstring::append(lpFileName, L".out");
    *(_QWORD *)&SecurityAttributes.nLength = 24LL;
    *(_QWORD *)&SecurityAttributes.bInheritHandle = 1LL;
    SecurityAttributes.lpSecurityDescriptor = 0LL;
    v8 = (const WCHAR *)lpFileName;
    if ( lpFileName[3] > (LPCWSTR)7 )
      v8 = lpFileName[0];
    v9 = CreateFileW(v8, 0x40000000u, 7u, &SecurityAttributes, 2u, 0x100u, 0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      v14,
      v9);
    if ( (((unsigned __int64)v14[0] + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x2D8,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
        v10);
    StartupInfo.dwFlags = 256;
    StartupInfo.hStdError = v14[0];
    StartupInfo.hStdOutput = v14[0];
    std::wstring::_Tidy_deallocate((__int64)lpFileName);
  }
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  v11 = (WCHAR *)lpCommandLine;
  if ( lpCommandLine[3] > (LPWSTR)7 )
    v11 = lpCommandLine[0];
  if ( !CreateProcessW(0LL, v11, 0LL, 0LL, 1, 0, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x2E0,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
      v12);
  *a2 = ProcessInformation.hProcess;
  *(_QWORD *)&SecurityAttributes.nLength = ProcessInformation.hThread;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&SecurityAttributes);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v14);
  std::wstring::_Tidy_deallocate((__int64)lpCommandLine);
  return a2;
}
