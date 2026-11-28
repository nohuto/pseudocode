/*
 * XREFs of ?LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021D2B0
 * Callers:
 *     ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x18021AD80 (-CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801775D4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18018FA48 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x180196114 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180199474 (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::LiveDumpKernel(_QWORD *a1)
{
  __int64 v1; // rax
  const WCHAR *v2; // rax
  const char *v3; // r9
  unsigned int LastError; // ebx
  NTSTATUS v5; // eax
  HANDLE TokenHandle; // [rsp+40h] [rbp-49h] BYREF
  char v8; // [rsp+48h] [rbp-41h]
  HANDLE FileW; // [rsp+50h] [rbp-39h] BYREF
  _DWORD InputBuffer[10]; // [rsp+60h] [rbp-29h] BYREF
  HANDLE v11; // [rsp+88h] [rbp-1h]
  __int64 v12; // [rsp+90h] [rbp+7h]
  unsigned int v13; // [rsp+98h] [rbp+Fh]
  _BYTE v14[32]; // [rsp+B0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v1 = std::wstring::wstring((__int64)v14, a1);
  v2 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v1);
  FileW = CreateFileW(v2, 0xC0000000, 0, 0LL, 2u, 0x80u, 0LL);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    memset_0(InputBuffer, 0, 0x48uLL);
    v12 = 0LL;
    TokenHandle = 0LL;
    v13 = v13 & 0xFFFFFFF3 | 8;
    InputBuffer[0] = 1;
    v11 = FileW;
    v8 = 0;
    Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, 0x14u, 1);
    v5 = NtSystemDebugControl(SysDbgGetLiveKernelDump, InputBuffer, 0x48u, 0LL, 0, 0LL);
    if ( v5 >= 0 )
    {
      Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager(&TokenHandle);
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_NtStatus(
                    retaddr,
                    (void *)0x561,
                    (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                    (const char *)(unsigned int)v5);
      Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager(&TokenHandle);
    }
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x54F,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                  v3);
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&FileW);
  return LastError;
}
