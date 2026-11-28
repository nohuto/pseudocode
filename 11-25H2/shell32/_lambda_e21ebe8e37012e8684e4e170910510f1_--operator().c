/*
 * XREFs of _lambda_e21ebe8e37012e8684e4e170910510f1_::operator() @ 0x18033D96C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e21ebe8e37012e8684e4e170910510f1___::Run @ 0x180340090 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e21ebe8e37012e8684e4e170910510f1___--Run.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18028FC3C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall lambda_e21ebe8e37012e8684e4e170910510f1_::operator()(__int64 a1)
{
  const char *v2; // r9
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.hwnd = *(HWND *)a1;
  pExecInfo.lpFile = *(LPCWSTR *)(a1 + 8);
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 67109120;
  pExecInfo.nShow = 1;
  if ( !ShellExecuteExW(&pExecInfo) )
    wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x798, (__int64)"shell\\shell32\\confirmationui.cpp", v2);
}
