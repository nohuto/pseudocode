/*
 * XREFs of ?LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180266630
 * Callers:
 *     ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180263E74 (-CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180077A50 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1801E7BFC (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F514C (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801F576C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::LiveDumpKernel(_QWORD *a1)
{
  __int64 v1; // rax
  const char *v2; // r9
  unsigned int LastError; // ebx
  NTSTATUS v4; // eax
  HANDLE TokenHandle; // [rsp+40h] [rbp-49h] BYREF
  char v7; // [rsp+48h] [rbp-41h]
  HANDLE FileW; // [rsp+50h] [rbp-39h] BYREF
  _DWORD InputBuffer[10]; // [rsp+60h] [rbp-29h] BYREF
  HANDLE v10; // [rsp+88h] [rbp-1h]
  __int64 v11; // [rsp+90h] [rbp+7h]
  unsigned int v12; // [rsp+98h] [rbp+Fh]
  _BYTE v13[32]; // [rsp+B0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v1 = std::wstring::wstring((__int64)v13, a1);
  if ( *(_QWORD *)(v1 + 24) > 7uLL )
    v1 = *(_QWORD *)v1;
  FileW = CreateFileW((LPCWSTR)v1, 0xC0000000, 0, 0LL, 2u, 0x80u, 0LL);
  std::wstring::_Tidy_deallocate((__int64)v13);
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    memset_0(InputBuffer, 0, 0x48uLL);
    InputBuffer[0] = 1;
    v10 = FileW;
    v12 = v12 & 0xFFFFFFF3 | 8;
    v11 = 0LL;
    TokenHandle = 0LL;
    v7 = 0;
    Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, 0x14u, 1);
    v4 = NtSystemDebugControl(SysDbgGetLiveKernelDump, InputBuffer, 0x48u, 0LL, 0, 0LL);
    if ( v4 >= 0 )
    {
      Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager(&TokenHandle);
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_NtStatus(
                    retaddr,
                    (void *)0x55F,
                    (__int64)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                    (const char *)(unsigned int)v4);
      Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager(&TokenHandle);
    }
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x54D,
                  (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                  v2);
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&FileW);
  return LastError;
}
