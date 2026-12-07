/*
 * XREFs of NtUserSetTimer
 * Callers:
 *     <none>
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     InternalSetTimer
 *     UserSetLastError
 */

ULONG_PTR NtUserSetTimer(HWND WindowHandle, ULONG_PTR IDEvent, ULONG Elapse, TIMERPROC TimerFunc, ULONG ToleranceDelay)
{
  AtomicExecutionCheck *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  ULONG_PTR v12; // rdi
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbp
  ULONG v17; // esi
  ULONG v18; // r14d
  _QWORD *CurrentProcessWin32Process; // rax

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::EnforceConsistency(v9);
  v12 = 0LL;
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v11, v10);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  if ( WindowHandle )
  {
    v16 = ValidateHwnd((__int64)WindowHandle);
    if ( !v16 )
    {
      goto LABEL_17;
    }
  }
  else
  {
    v16 = 0LL;
  }
  v17 = 10;
  if ( Elapse >= 0xA )
  {
    v17 = Elapse;
  }
  v18 = ToleranceDelay;
  if ( v17 > 0x7FFFFFFF )
  {
    v17 = 0x7FFFFFFF;
  }
  if ( ToleranceDelay == 2147483637 )
  {
    v18 = 0x7FFFFFFF - v17;
  }
  else if ( ToleranceDelay != -1 && (v17 + ToleranceDelay < v17 || v17 + ToleranceDelay > 0x7FFFFFFF) )
  {
    UserSetLastError(87);
    goto LABEL_17;
  }
  if ( !v16 )
  {
    goto LABEL_16;
  }
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(0x7FFFFFFFLL);
  if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process = 0LL;
  }
  if ( CurrentProcessWin32Process != *(_QWORD **)(*(_QWORD *)(v16 + 16) + 464LL) )
  {
    UserSetLastError(5);
  }
  else
  {
LABEL_16:
    v12 = InternalSetTimer(v16, IDEvent, v17, (__int64)TimerFunc, v18, 0);
  }
LABEL_17:
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  UserSessionSwitchLeaveCrit(v15, v14);
  return v12;
}
