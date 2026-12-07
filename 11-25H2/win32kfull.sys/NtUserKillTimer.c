/*
 * XREFs of NtUserKillTimer
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     FreeTimer
 */

BOOL NtUserKillTimer(HWND WindowHandle, ULONG_PTR IDEvent)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdi
  _QWORD **v7; // r14
  BOOL v8; // ebp
  _QWORD *i; // rsi
  int v10; // eax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // r8
  _BYTE v14[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+28h] [rbp-20h]

  EnterCrit(0LL, 0LL);
  v15 = 0LL;
  v14[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v14);
  if ( WindowHandle )
  {
    v6 = ValidateHwnd((__int64)WindowHandle);
    if ( !v6 )
    {
      v8 = 0;
      goto LABEL_14;
    }
  }
  else
  {
    v6 = 0LL;
  }
  v7 = (_QWORD **)(W32GetUserSessionState(v5, v4) + 16 * ((((_BYTE)IDEvent + BYTE1(v6)) & 0x3F) + 3073LL));
  v8 = 0;
  for ( i = *v7; i != v7; i = (_QWORD *)*i )
  {
    if ( *(i - 2) == v6 && *(i - 1) == IDEvent )
    {
      v10 = *((_DWORD *)i - 18);
      if ( (v10 & 0x1006) == 0 )
      {
        if ( (v10 & 0x40) != 0 )
        {
          goto LABEL_13;
        }
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5);
        v12 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v5 = -*(_QWORD *)CurrentProcessWin32Process;
          v4 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          v12 = v4 & CurrentProcessWin32Process;
        }
        if ( v12 == *(_QWORD *)(*(i - 12) + 464LL) || !v6 && (*(_DWORD *)(i - 9) & 4) == 0 )
        {
LABEL_13:
          FreeTimer((struct _HEAD *)(i - 15));
          v8 = 1;
          break;
        }
      }
    }
  }
LABEL_14:
  if ( v14[0] )
  {
    v5 = v15;
    --*(_DWORD *)(v15 + 28);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v8;
}
