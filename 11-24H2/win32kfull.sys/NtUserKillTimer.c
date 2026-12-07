/*
 * XREFs of NtUserKillTimer
 * Callers:
 *     <none>
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     FreeTimer
 */

BOOL NtUserKillTimer(HWND WindowHandle, ULONG_PTR IDEvent)
{
  AtomicExecutionCheck *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  BOOL v7; // ebx
  __int64 v8; // rcx
  __int64 CurrentThreadWin32Thread; // rbp
  __int64 v10; // rdx
  __int64 v11; // rsi
  _QWORD **v12; // r15
  _QWORD *i; // r14
  int v14; // eax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v16; // r8

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::EnforceConsistency(v4);
  v7 = 0;
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v6, v5);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  if ( WindowHandle )
  {
    v11 = ValidateHwnd((__int64)WindowHandle);
    if ( !v11 )
    {
      goto LABEL_14;
    }
  }
  else
  {
    v11 = 0LL;
  }
  v12 = (_QWORD **)(W32GetUserSessionState(v8) + 16 * ((((_BYTE)IDEvent + BYTE1(v11)) & 0x3F) + 3073LL));
  for ( i = *v12; i != v12; i = (_QWORD *)*i )
  {
    if ( *(i - 2) == v11 && *(i - 1) == IDEvent )
    {
      v14 = *((_DWORD *)i - 18);
      if ( (v14 & 0x1006) == 0 )
      {
        if ( (v14 & 0x40) != 0 )
        {
          goto LABEL_13;
        }
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
        v16 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v8 = -*(_QWORD *)CurrentProcessWin32Process;
          v10 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          v16 = v10 & CurrentProcessWin32Process;
        }
        if ( v16 == *(_QWORD *)(*(i - 12) + 464LL) || !v11 && (*(_DWORD *)(i - 9) & 4) == 0 )
        {
LABEL_13:
          FreeTimer((struct tagTIMER *)(i - 15));
          v7 = 1;
          break;
        }
      }
    }
  }
LABEL_14:
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  UserSessionSwitchLeaveCrit(v8, v10);
  return v7;
}
