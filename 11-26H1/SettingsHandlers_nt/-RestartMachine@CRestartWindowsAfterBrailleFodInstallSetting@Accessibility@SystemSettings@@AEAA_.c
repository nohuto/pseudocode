/*
 * XREFs of ?RestartMachine@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEAA_NXZ @ 0x180042E80
 * Callers:
 *     ?DoGenericAsyncWork@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x180033E20 (-DoGenericAsyncWork@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@U.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18002572C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$BrailleFoDInstallStatus@PEBG@AccessibilitySettingsTelemetry@@SAX$$QEAPEBG@Z @ 0x180026404 (--$BrailleFoDInstallStatus@PEBG@AccessibilitySettingsTelemetry@@SAX$$QEAPEBG@Z.c)
 *     ??$_Integral_to_string@GK@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@K@Z @ 0x180029AF8 (--$_Integral_to_string@GK@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@0@K@.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18002EF84 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800497CC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
char __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::RestartMachine(
        SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *this)
{
  DWORD v1; // edx
  __int64 v2; // rax
  HANDLE CurrentProcess; // rax
  DWORD v5; // edx
  __int64 v6; // rax
  DWORD v7; // edx
  __int64 v8; // rax
  DWORD LastError; // edx
  __int64 v10; // rax
  HANDLE TokenHandle; // [rsp+30h] [rbp-98h] BYREF
  const WCHAR *v12; // [rsp+38h] [rbp-90h] BYREF
  _LUID Luid; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v14[32]; // [rsp+48h] [rbp-80h] BYREF
  _BYTE v15[32]; // [rsp+68h] [rbp-60h] BYREF
  _BYTE v16[32]; // [rsp+88h] [rbp-40h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+A8h] [rbp-20h] BYREF

  TokenHandle = 0LL;
  Luid = 0LL;
  if ( LookupPrivilegeValueW(0LL, L"SeShutdownPrivilege", &Luid) )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &TokenHandle,
      0LL);
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 0x28u, &TokenHandle) )
    {
      NewState.PrivilegeCount = 1;
      NewState.Privileges[0].Luid = Luid;
      NewState.Privileges[0].Attributes = 2;
      if ( AdjustTokenPrivileges(TokenHandle, 0, &NewState, 0, 0LL, 0LL) )
      {
        if ( ExitWindowsEx(2u, 2u) )
        {
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
          return 1;
        }
        else
        {
          LastError = GetLastError();
          std::_Integral_to_string<unsigned short,unsigned long>((__int64)v15, LastError);
          v10 = std::wstring::wstring((__int64)v16, (__int64)L"Braille FoD restart failed. Error - ");
          std::operator+<unsigned short>((__int64)v14, v10, (__int64)v15);
          std::wstring::_Tidy_deallocate((__int64)v16);
          std::wstring::_Tidy_deallocate((__int64)v15);
          v12 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v14);
          AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const *>(&v12);
          std::wstring::_Tidy_deallocate((__int64)v14);
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
          return 0;
        }
      }
      else
      {
        v7 = GetLastError();
        std::_Integral_to_string<unsigned short,unsigned long>((__int64)v15, v7);
        v8 = std::wstring::wstring((__int64)v16, (__int64)L"AdjustTokenPrivileges failed. Error - ");
        std::operator+<unsigned short>((__int64)v14, v8, (__int64)v15);
        std::wstring::_Tidy_deallocate((__int64)v16);
        std::wstring::_Tidy_deallocate((__int64)v15);
        v12 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v14);
        AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const *>(&v12);
        std::wstring::_Tidy_deallocate((__int64)v14);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
        return 0;
      }
    }
    else
    {
      v5 = GetLastError();
      std::_Integral_to_string<unsigned short,unsigned long>((__int64)v15, v5);
      v6 = std::wstring::wstring((__int64)v16, (__int64)L"OpenProcessToken failed. Error - ");
      std::operator+<unsigned short>((__int64)v14, v6, (__int64)v15);
      std::wstring::_Tidy_deallocate((__int64)v16);
      std::wstring::_Tidy_deallocate((__int64)v15);
      v12 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v14);
      AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const *>(&v12);
      std::wstring::_Tidy_deallocate((__int64)v14);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
      return 0;
    }
  }
  else
  {
    v1 = GetLastError();
    std::_Integral_to_string<unsigned short,unsigned long>((__int64)v14, v1);
    v2 = std::wstring::wstring((__int64)v16, (__int64)L"SeShutdownPrivilege not present. Error - ");
    std::operator+<unsigned short>((__int64)v15, v2, (__int64)v14);
    std::wstring::_Tidy_deallocate((__int64)v16);
    std::wstring::_Tidy_deallocate((__int64)v14);
    v12 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v15);
    AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const *>(&v12);
    std::wstring::_Tidy_deallocate((__int64)v15);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
    return 0;
  }
}
