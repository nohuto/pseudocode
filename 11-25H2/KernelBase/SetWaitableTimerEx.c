/*
 * XREFs of SetWaitableTimerEx @ 0x1800B64B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BasePrepareReasonContext @ 0x1800B65F8 (BasePrepareReasonContext.c)
 */

BOOL __stdcall SetWaitableTimerEx(
        HANDLE hTimer,
        const LARGE_INTEGER *lpDueTime,
        LONG lPeriod,
        PTIMERAPCROUTINE pfnCompletionRoutine,
        LPVOID lpArgToCompletionRoutine,
        PREASON_CONTEXT WakeContext,
        ULONG TolerableDelay)
{
  PVOID v7; // rdi
  int v12; // eax
  int v13; // ebx
  ULONG v14; // ecx
  NTSTATUS v16; // eax
  _QWORD TimerSetInformation[4]; // [rsp+20h] [rbp-48h] BYREF
  LONG v18; // [rsp+40h] [rbp-28h]
  ULONG v19; // [rsp+44h] [rbp-24h]
  __int64 v20; // [rsp+48h] [rbp-20h]
  PVOID P; // [rsp+78h] [rbp+10h] BYREF

  v7 = 0LL;
  P = 0LL;
  if ( !lpDueTime || lPeriod < 0 )
  {
    BaseSetLastNTError(-1073741811);
    return 0;
  }
  if ( WakeContext )
  {
    v16 = BasePrepareReasonContext(WakeContext, &P);
    if ( v16 < 0 )
    {
      BaseSetLastNTError(v16);
      return 0;
    }
    v7 = P;
  }
  TimerSetInformation[0] = lpDueTime->QuadPart;
  TimerSetInformation[2] = lpArgToCompletionRoutine;
  v19 = TolerableDelay;
  TimerSetInformation[1] = pfnCompletionRoutine;
  TimerSetInformation[3] = v7;
  v18 = lPeriod;
  v20 = 0LL;
  v12 = NtSetTimerEx(hTimer, TimerSetCoalescableTimer, TimerSetInformation, 0x30u);
  v13 = v12;
  if ( v12 < 0 )
  {
    BaseSetLastNTError(v12);
  }
  else
  {
    if ( v12 == 1073741861 )
      v14 = 50;
    else
      v14 = 0;
    RtlSetLastWin32Error(v14);
  }
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v13 >= 0;
}
