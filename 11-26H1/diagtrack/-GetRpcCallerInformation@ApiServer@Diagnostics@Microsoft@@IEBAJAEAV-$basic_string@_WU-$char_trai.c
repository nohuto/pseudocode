/*
 * XREFs of ?GetRpcCallerInformation@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x180307B0C
 * Callers:
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4TelemetryLevel@@@Z @ 0x1802924C0 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4TelemetryLevel@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?find_last_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x180097F04 (-find_last_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800B9FD0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x1800BA03C (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18011B824 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18011CFA8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?GetSidForToken@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18013EC40 (-GetSidForToken@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ApiServer::GetRpcCallerInformation(__int64 a1, __int64 a2, __int64 a3)
{
  RPC_STATUS v5; // eax
  int LastError; // ebx
  HANDLE v7; // rbx
  const char *v8; // r9
  __int64 SidForToken; // rax
  WCHAR *v10; // rdx
  const char *v11; // r9
  unsigned __int64 last_of; // rax
  __int64 v13; // rax
  HANDLE TokenHandle; // [rsp+20h] [rbp-99h] BYREF
  void *v16; // [rsp+28h] [rbp-91h] BYREF
  _DWORD RpcCallAttributes[2]; // [rsp+30h] [rbp-89h] BYREF
  _BYTE v18[56]; // [rsp+38h] [rbp-81h] BYREF
  DWORD dwProcessId; // [rsp+70h] [rbp-49h]
  LPWSTR lpImageFileName[4]; // [rsp+B0h] [rbp-9h] BYREF
  _BYTE v21[32]; // [rsp+D0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  memset_0(v18, 0, 0x70uLL);
  RpcCallAttributes[1] = 20;
  RpcCallAttributes[0] = 3;
  v5 = RpcServerInqCallAttributesW(0LL, RpcCallAttributes);
  LastError = v5;
  if ( v5 > 0 )
    LastError = (unsigned __int16)v5 | 0x80010000;
  if ( LastError >= 0 )
  {
    v7 = OpenProcess(0x1000u, 0, dwProcessId);
    v16 = v7;
    TokenHandle = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &TokenHandle,
      0LL);
    if ( OpenProcessToken(v7, 8u, &TokenHandle) )
    {
      SidForToken = Microsoft::Diagnostics::Utils::Os::GetSidForToken((__int64)v21, &TokenHandle);
      std::wstring::operator=(a2, SidForToken);
      std::wstring::_Tidy_deallocate((__int64)v21);
      std::wstring::wstring((__int64)lpImageFileName, 260LL, 0);
      v10 = (WCHAR *)lpImageFileName;
      if ( lpImageFileName[3] > (LPWSTR)7 )
        v10 = lpImageFileName[0];
      if ( K32GetProcessImageFileNameW(v7, v10, 0x104u) )
      {
        last_of = std::wstring::find_last_of(lpImageFileName, 0x5Cu);
        if ( last_of != -1LL && (LPWSTR)last_of < (LPWSTR)((char *)lpImageFileName[2] - 1) )
        {
          v13 = std::wstring::substr(lpImageFileName, (__int64)v21, last_of + 1, 0xFFFFFFFFFFFFFFFFuLL);
          std::wstring::operator=(a3, v13);
          std::wstring::_Tidy_deallocate((__int64)v21);
        }
        std::wstring::_Tidy_deallocate((__int64)lpImageFileName);
        LastError = 0;
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x1B0,
                      (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
                      v11);
        std::wstring::_Tidy_deallocate((__int64)lpImageFileName);
      }
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1AA,
                    (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
                    v8);
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A4,
      (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
      (const char *)(unsigned int)LastError);
  }
  return (unsigned int)LastError;
}
