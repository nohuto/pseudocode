/*
 * XREFs of NtUserSetTimer
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     InternalSetTimer
 *     UserSetLastError
 */

ULONG_PTR NtUserSetTimer(HWND WindowHandle, ULONG_PTR IDEvent, ULONG Elapse, TIMERPROC TimerFunc, ULONG ToleranceDelay)
{
  ULONG_PTR v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rsi
  ULONG v13; // edi
  ULONG v14; // ebp
  _QWORD *CurrentProcessWin32Process; // rax
  _BYTE v17[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v18; // [rsp+38h] [rbp-20h]

  EnterCrit(0LL, 0LL);
  v9 = 0LL;
  v17[0] = 0;
  v18 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v17);
  if ( WindowHandle )
  {
    v12 = ValidateHwnd((__int64)WindowHandle);
    if ( !v12 )
    {
      goto LABEL_17;
    }
  }
  else
  {
    v12 = 0LL;
  }
  v13 = 10;
  if ( Elapse >= 0xA )
  {
    v13 = Elapse;
  }
  v14 = ToleranceDelay;
  if ( v13 > 0x7FFFFFFF )
  {
    v13 = 0x7FFFFFFF;
  }
  if ( ToleranceDelay == 2147483637 )
  {
    v14 = 0x7FFFFFFF - v13;
  }
  else if ( ToleranceDelay != -1 && (v13 + ToleranceDelay < v13 || v13 + ToleranceDelay > 0x7FFFFFFF) )
  {
    UserSetLastError(87);
    goto LABEL_17;
  }
  if ( !v12 )
  {
    goto LABEL_16;
  }
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(0x7FFFFFFFLL);
  if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process = 0LL;
  }
  if ( CurrentProcessWin32Process != *(_QWORD **)(*(_QWORD *)(v12 + 16) + 464LL) )
  {
    UserSetLastError(5);
  }
  else
  {
LABEL_16:
    v9 = InternalSetTimer(v12, IDEvent, v13, (__int64)TimerFunc, v14, 0);
  }
LABEL_17:
  if ( v17[0] )
  {
    --*(_DWORD *)(v18 + 28);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v9;
}
