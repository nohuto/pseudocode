/*
 * XREFs of ?RestartMachine@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEAA_NXZ
 * Callers:
 *     ?DoGenericAsyncWork@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAXXZ
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$BrailleFoDInstallStatus@PEBG@AccessibilitySettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
char __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::RestartMachine(
        SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *this)
{
  DWORD LastError; // edx
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  const WCHAR *v4; // rax
  HANDLE CurrentProcess; // rax
  DWORD v6; // edx
  _QWORD *v7; // rbx
  _QWORD *v8; // rax
  DWORD v9; // edx
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  DWORD v12; // edx
  _QWORD *v13; // rbx
  _QWORD *v14; // rax
  const WCHAR *v16; // [rsp+30h] [rbp-98h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-90h] BYREF
  _LUID Luid; // [rsp+40h] [rbp-88h] BYREF
  void *v19[3]; // [rsp+48h] [rbp-80h] BYREF
  unsigned __int64 v20; // [rsp+60h] [rbp-68h]
  void *v21[4]; // [rsp+68h] [rbp-60h] BYREF
  void *v22[4]; // [rsp+88h] [rbp-40h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+A8h] [rbp-20h] BYREF

  TokenHandle = 0LL;
  Luid = 0LL;
  if ( !LookupPrivilegeValueW(0LL, L"SeShutdownPrivilege", &Luid) )
  {
    LastError = GetLastError();
    v2 = std::to_wstring(v22, LastError);
    v3 = std::wstring::wstring(v21, L"SeShutdownPrivilege not present. Error - ");
    std::operator+<unsigned short>((__int64 *)v19, v3, v2);
    std::wstring::_Tidy_deallocate(v21);
    std::wstring::_Tidy_deallocate(v22);
    v4 = (const WCHAR *)v19;
    if ( v20 > 7 )
    {
      v4 = (const WCHAR *)v19[0];
    }
LABEL_16:
    v16 = v4;
    AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const *>(&v16);
    std::wstring::_Tidy_deallocate(v19);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
    return 0;
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &TokenHandle,
    0LL);
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 0x28u, &TokenHandle) )
  {
    v6 = GetLastError();
    v7 = std::to_wstring(v21, v6);
    v8 = std::wstring::wstring(v22, L"OpenProcessToken failed. Error - ");
    std::operator+<unsigned short>((__int64 *)v19, v8, v7);
    std::wstring::_Tidy_deallocate(v22);
    std::wstring::_Tidy_deallocate(v21);
    v4 = (const WCHAR *)v19;
    if ( v20 > 7 )
    {
      v4 = (const WCHAR *)v19[0];
    }
    goto LABEL_16;
  }
  NewState.PrivilegeCount = 1;
  NewState.Privileges[0].Luid = Luid;
  NewState.Privileges[0].Attributes = 2;
  if ( !AdjustTokenPrivileges(TokenHandle, 0, &NewState, 0, 0LL, 0LL) )
  {
    v9 = GetLastError();
    v10 = std::to_wstring(v21, v9);
    v11 = std::wstring::wstring(v22, L"AdjustTokenPrivileges failed. Error - ");
    std::operator+<unsigned short>((__int64 *)v19, v11, v10);
    std::wstring::_Tidy_deallocate(v22);
    std::wstring::_Tidy_deallocate(v21);
    v4 = (const WCHAR *)v19;
    if ( v20 > 7 )
    {
      v4 = (const WCHAR *)v19[0];
    }
    goto LABEL_16;
  }
  if ( !ExitWindowsEx(2u, 2u) )
  {
    v12 = GetLastError();
    v13 = std::to_wstring(v21, v12);
    v14 = std::wstring::wstring(v22, L"Braille FoD restart failed. Error - ");
    std::operator+<unsigned short>((__int64 *)v19, v14, v13);
    std::wstring::_Tidy_deallocate(v22);
    std::wstring::_Tidy_deallocate(v21);
    v4 = (const WCHAR *)v19;
    if ( v20 > 7 )
    {
      v4 = (const WCHAR *)v19[0];
    }
    goto LABEL_16;
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
  return 1;
}
