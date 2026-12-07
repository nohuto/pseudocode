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
  __int64 v8; // rdx
  unsigned int v9; // ebx
  unsigned __int64 ProcessInfo; // rax
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-58h] BYREF
  int v15; // [rsp+48h] [rbp-50h]

  v13 = 0LL;
  if ( GetConsoleHostProcess(a1, (void **)&v13) < 0 || !v13 )
  {
    return 3221225485LL;
  }
  CLockProcessByPid::CLockProcessByPid((__int64)v14, v13, 4096, v7, 1);
  v9 = v15;
  if ( v15 < 0 )
  {
LABEL_10:
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v14, v8);
    return v9;
  }
  ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v14);
  *a4 = ProcessInfo;
  if ( !ProcessInfo || (v11 = *(_QWORD *)(ProcessInfo + 344)) == 0 )
  {
    v9 = -1073741816;
    goto LABEL_10;
  }
  *a2 = *(_QWORD *)(v11 + 640);
  if ( a3 )
  {
    *a3 = *(_QWORD *)(*(_QWORD *)(ProcessInfo + 344) + 496LL);
  }
  CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v14, v8);
  return 0LL;
}
