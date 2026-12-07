/*
 * XREFs of NtUserSetActiveProcessForMonitor
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?_Cleanup@CLockProcessByPid@@AEAAXXZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IAMThreadAccessGranted
 *     UserSetLastError
 *     xxxSetActivePpiForMonitor
 */

__int64 __fastcall NtUserSetActiveProcessForMonitor(unsigned int a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // r14
  struct tagMONITOR *v4; // rsi
  const struct tagTHREADINFO *v6; // rax
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // r9
  int v10; // ecx
  __int64 ProcessWin32Process; // rax
  __int64 v12; // rdi
  _BYTE v14[8]; // [rsp+38h] [rbp-9h] BYREF
  __int64 v15; // [rsp+40h] [rbp-1h]
  PVOID v16[2]; // [rsp+48h] [rbp+7h] BYREF
  char v17; // [rsp+5Ch] [rbp+1Bh]
  __int64 v18; // [rsp+60h] [rbp+1Fh]
  __int64 v19; // [rsp+78h] [rbp+37h]

  v2 = 0LL;
  v3 = a1;
  v4 = 0LL;
  UserSessionSwitchEnterCrit();
  v6 = PtiCurrent();
  LOBYTE(v8) = IAMThreadAccessGranted(v6, v7);
  if ( !v8 && *(_QWORD *)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 168LL) )
  {
    v10 = 5;
LABEL_4:
    UserSetLastError(v10);
    goto LABEL_20;
  }
  if ( a2 )
  {
    v4 = (struct tagMONITOR *)ValidateHmonitor(a2);
    if ( !v4 )
    {
      v10 = 87;
      goto LABEL_4;
    }
  }
  CLockProcessByPid::CLockProcessByPid((__int64)v16, v3, 0x2000, v9, 1);
  if ( !v18 )
  {
    goto LABEL_19;
  }
  ProcessWin32Process = PsGetProcessWin32Process(v18);
  v12 = ProcessWin32Process;
  if ( ProcessWin32Process )
  {
    v12 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
  }
  if ( v12 )
  {
    if ( v18 )
    {
      if ( (v17 & 8) != 0 )
      {
        *((_QWORD *)PtiCurrent() + 48) = v19;
      }
      CLockProcessByPid::_Cleanup(v16);
    }
    v14[0] = 0;
    v15 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v14);
    xxxSetActivePpiForMonitor(v12, v4);
    if ( v14[0] )
    {
      --*(_DWORD *)(v15 + 28);
    }
    v2 = 1LL;
  }
  else
  {
LABEL_19:
    UserSetLastError(87);
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v16);
  }
LABEL_20:
  LeaveCrit();
  return v2;
}
