/*
 * XREFs of ?ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_J@Z @ 0x180259C2C
 * Callers:
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x1801E8070 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 *     ?CopyDefinedInboxSettingsToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180257E7C (-CopyDefinedInboxSettingsToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x18029ADFC (-SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV-$basic_string@.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180077A50 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_int_(__cdecl_)(void__)_&CloseHandle_______ @ 0x18019D840 (Microsoft--Diagnostics--IsValid_wil--unique_any_t_wil--details--unique_storage_wil-_ea_18019D840.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1801DC4DC (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadFileSize(_QWORD *a1, LARGE_INTEGER *a2)
{
  const WCHAR *v3; // rcx
  __int64 v4; // rdx
  wil::details *v5; // rcx
  void *v6; // r8
  const char *v7; // r9
  unsigned int LastErrorFailHr; // ebx
  const char *v10; // r9
  unsigned int LastError; // ebx
  HANDLE FileW; // [rsp+40h] [rbp-48h] BYREF
  LARGE_INTEGER FileSize; // [rsp+48h] [rbp-40h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  a2->QuadPart = 0LL;
  std::wstring::wstring((__int64)lpFileName, a1);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName, 1, 0LL);
  v3 = (const WCHAR *)lpFileName;
  if ( lpFileName[3] > (LPCWSTR)7 )
    v3 = lpFileName[0];
  FileW = CreateFileW(v3, 0x80000000, 5u, 0LL, 3u, 0x80u, 0LL);
  if ( Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_int____cdecl___void_____CloseHandle_______(&FileW) )
  {
    FileSize.QuadPart = 0LL;
    if ( GetFileSizeEx(v6, &FileSize) )
    {
      *a2 = FileSize;
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&FileW);
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
      return 0LL;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x2CE,
                    (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                    v10);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&FileW);
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
      return LastError;
    }
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v5, v4, (__int64)v6, v7);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&FileW);
    std::wstring::_Tidy_deallocate((__int64)lpFileName);
    return LastErrorFailHr;
  }
}
