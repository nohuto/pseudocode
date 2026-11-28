/*
 * XREFs of ?RegisterForValueChangeNotifications@Registry@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x180021748
 * Callers:
 *     ?RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180021598 (-RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180022128 (-RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180026F6C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::RegisterForValueChangeNotifications(
        HANDLE hEvent,
        HKEY hKey,
        __int64 a3,
        HKEY *a4)
{
  HKEY v7; // rsi
  const WCHAR *v8; // rdx
  unsigned __int32 Key; // ebx
  unsigned int i; // edi
  const char *v11; // r9
  __int64 result; // rax
  DWORD LastError; // ebx
  unsigned int v14; // ebx
  DWORD dwOptions; // [rsp+20h] [rbp-B8h]
  LPCWSTR lpSubKey[4]; // [rsp+70h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey);
    for ( i = 0; i < 3; ++i )
    {
      v7 = *a4;
      if ( *a4 )
      {
        LastError = GetLastError();
        RegCloseKey(v7);
        SetLastError(LastError);
      }
      *a4 = 0LL;
      v8 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] > (LPCWSTR)7 )
        v8 = lpSubKey[0];
      Key = RegCreateKeyExW(hKey, v8, 0, 0LL, 0, 0x10u, 0LL, a4, 0LL);
      if ( !Key )
      {
        Key = RegNotifyChangeKeyValue(*a4, 0, 4u, hEvent, 1);
        if ( !Key )
        {
          std::wstring::_Tidy_deallocate(lpSubKey);
          return 0LL;
        }
      }
      Sleep(0x64u);
    }
    v14 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x8A2,
            (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
            (const char *)Key,
            dwOptions);
    std::wstring::_Tidy_deallocate(lpSubKey);
    result = v14;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8A4,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
                           v11);
  }
  return result;
}
