/*
 * XREFs of ?GetHostId@CWin32ApplicationView@@UEAAJPEA_K@Z
 * Callers:
 *     ?IsEqualByHostId@CWin32ApplicationView@@UEAAJ_KPEAH@Z
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?v_GetProcessId@CWin32ApplicationView@@EEAAJPEAK@Z
 */

__int64 __fastcall CWin32ApplicationView::GetHostId(CWin32ApplicationView *this, unsigned __int64 *a2)
{
  unsigned int v3; // edi
  int ProcessId; // eax
  unsigned int v5; // ebx
  HANDLE v7; // rbx
  const char *v8; // r9
  unsigned int LastError; // eax
  NTSTATUS TokenHostIdAsUlong64; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  DWORD dwProcessId; // [rsp+40h] [rbp+20h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp+28h] BYREF
  void *v14; // [rsp+50h] [rbp+30h] BYREF

  *a2 = -1LL;
  v3 = 0;
  dwProcessId = 0;
  ProcessId = CWin32ApplicationView::v_GetProcessId((CWin32ApplicationView *)((char *)this - 8), &dwProcessId);
  v5 = ProcessId;
  if ( ProcessId < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1020LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)(unsigned int)ProcessId);
    return v5;
  }
  v7 = OpenProcess(0x1000u, 0, dwProcessId);
  v14 = v7;
  if ( (((unsigned __int64)v7 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    TokenHandle = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &TokenHandle,
      0LL);
    if ( OpenProcessToken(v7, 8u, &TokenHandle) )
    {
      TokenHostIdAsUlong64 = RtlQueryTokenHostIdAsUlong64(TokenHandle, a2);
      if ( TokenHostIdAsUlong64 >= 0 )
      {
LABEL_10:
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
        goto LABEL_11;
      }
      LastError = wil::details::in1diag3::Return_NtStatus(
                    retaddr,
                    (void *)0x403,
                    (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
                    (const char *)(unsigned int)TokenHostIdAsUlong64);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x402,
                    (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
                    v8);
    }
    v3 = LastError;
    goto LABEL_10;
  }
  v3 = -2147024894;
LABEL_11:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v14);
  return v3;
}
