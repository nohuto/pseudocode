/*
 * XREFs of NtUserSetActiveProcessForMonitor
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?_Cleanup@CLockProcessByPid@@AEAAXXZ
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IAMThreadAccessGranted
 *     UserSetLastError
 *     xxxSetActivePpiForMonitor
 */

__int64 __fastcall NtUserSetActiveProcessForMonitor(unsigned int a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rbp
  struct tagMONITOR *v4; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagTHREADINFO *v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r9
  int v13; // ecx
  __int64 ProcessWin32Process; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdi
  struct tagTHREADINFO *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v22; // rdx
  PVOID v24[2]; // [rsp+30h] [rbp-58h] BYREF
  char v25; // [rsp+44h] [rbp-44h]
  __int64 v26; // [rsp+48h] [rbp-40h]
  __int64 v27; // [rsp+60h] [rbp-28h]

  v2 = 0LL;
  v3 = a1;
  v4 = 0LL;
  UserSessionSwitchEnterCrit();
  v8 = PtiCurrent(v7, v6);
  LOBYTE(v9) = IAMThreadAccessGranted(v8);
  if ( !v9 && *(_QWORD *)(*(_QWORD *)(*((_QWORD *)PtiCurrent(v11, v10) + 62) + 8LL) + 168LL) )
  {
    v13 = 5;
LABEL_4:
    UserSetLastError(v13);
    goto LABEL_18;
  }
  if ( a2 )
  {
    v4 = (struct tagMONITOR *)ValidateHmonitor(a2);
    if ( !v4 )
    {
      v13 = 87;
      goto LABEL_4;
    }
  }
  CLockProcessByPid::CLockProcessByPid((__int64)v24, v3, 0x2000, v12, 1);
  if ( !v26 )
  {
    goto LABEL_17;
  }
  ProcessWin32Process = PsGetProcessWin32Process(v26);
  v17 = ProcessWin32Process;
  if ( ProcessWin32Process )
  {
    v16 = -*(_QWORD *)ProcessWin32Process;
    v15 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
    v17 = v15 & ProcessWin32Process;
  }
  if ( v17 )
  {
    if ( v26 )
    {
      if ( (v25 & 8) != 0 )
      {
        v18 = PtiCurrent(v16, v15);
        *((_QWORD *)v18 + 48) = v27;
      }
      CLockProcessByPid::_Cleanup(v24);
    }
    AtomicExecutionCheck::EnforceConsistency((AtomicExecutionCheck *)v16);
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v20, v19);
    ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
    xxxSetActivePpiForMonitor(v17, v4);
    --*(_DWORD *)(CurrentThreadWin32Thread + 28);
    v2 = 1LL;
  }
  else
  {
LABEL_17:
    UserSetLastError(87);
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v24, v22);
  }
LABEL_18:
  LeaveCrit();
  return v2;
}
