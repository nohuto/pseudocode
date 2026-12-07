/*
 * XREFs of GetConsoleDesktop
 * Callers:
 *     _GetThreadDesktop
 *     _OpenThreadDesktop
 *     NtUserCheckWindowThreadDesktop
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?GetConsoleHostProcess@@YAJKPEAPEAX@Z
 *     ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 */

__int64 __fastcall GetConsoleDesktop(int a1, _QWORD *a2, _QWORD *a3, unsigned __int64 *a4)
{
  __int64 v7; // r9
  unsigned int v8; // ebx
  unsigned __int64 ProcessInfo; // rax
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v13[8]; // [rsp+40h] [rbp-58h] BYREF
  int v14; // [rsp+48h] [rbp-50h]

  v12 = 0LL;
  if ( GetConsoleHostProcess(a1, (void **)&v12) < 0 || !v12 )
  {
    return 3221225485LL;
  }
  CLockProcessByPid::CLockProcessByPid((__int64)v13, v12, 4096, v7, 1);
  v8 = v14;
  if ( v14 < 0 )
  {
LABEL_10:
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v13);
    return v8;
  }
  ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v13);
  *a4 = ProcessInfo;
  if ( !ProcessInfo || (v10 = *(_QWORD *)(ProcessInfo + 344)) == 0 )
  {
    v8 = -1073741816;
    goto LABEL_10;
  }
  *a2 = *(_QWORD *)(v10 + 640);
  if ( a3 )
  {
    *a3 = *(_QWORD *)(*(_QWORD *)(ProcessInfo + 344) + 496LL);
  }
  CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v13);
  return 0LL;
}
