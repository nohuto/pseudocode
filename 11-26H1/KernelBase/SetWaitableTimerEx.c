/*
 * XREFs of SetWaitableTimerEx @ 0x18008C310
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BasePrepareReasonContext @ 0x18008C46C (BasePrepareReasonContext.c)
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
  void *v7; // rdi
  int v12; // eax
  int v13; // ebx
  ULONG v14; // ecx
  NTSTATUS v16; // eax
  __int128 TimerSetInformation; // [rsp+20h] [rbp-48h] BYREF
  __int128 v18; // [rsp+30h] [rbp-38h]
  __int128 v19; // [rsp+40h] [rbp-28h]
  void *v20; // [rsp+78h] [rbp+10h] BYREF

  v7 = 0LL;
  v20 = 0LL;
  TimerSetInformation = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( !lpDueTime || lPeriod < 0 )
  {
    BaseSetLastNTError(-1073741811);
    return 0;
  }
  if ( WakeContext )
  {
    v16 = BasePrepareReasonContext(WakeContext, &v20);
    if ( v16 < 0 )
    {
      BaseSetLastNTError(v16);
      return 0;
    }
    v7 = v20;
  }
  *(LARGE_INTEGER *)&TimerSetInformation = *lpDueTime;
  *(_QWORD *)&v18 = lpArgToCompletionRoutine;
  DWORD1(v19) = TolerableDelay;
  *((_QWORD *)&TimerSetInformation + 1) = pfnCompletionRoutine;
  *((_QWORD *)&v18 + 1) = v7;
  LODWORD(v19) = lPeriod;
  *((_QWORD *)&v19 + 1) = 0LL;
  v12 = NtSetTimerEx(hTimer, TimerSetCoalescableTimer, &TimerSetInformation, 0x30u);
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
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  return v13 >= 0;
}
