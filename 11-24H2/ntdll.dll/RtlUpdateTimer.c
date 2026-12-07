/*
 * XREFs of RtlUpdateTimer
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpTpResumeImpersonation
 *     RtlpTpRevertCapture
 *     RtlReleaseSRWLockExclusive
 *     TpSetTimerEx
 */

NTSTATUS RtlUpdateTimer(HANDLE TimerQueueHandle, HANDLE TimerHandle, ULONG DueTime, ULONG Period)
{
  __int64 v5; // r15
  int v7; // edi
  HANDLE v9; // [rsp+20h] [rbp-28h] BYREF
  LARGE_INTEGER DueTimea; // [rsp+28h] [rbp-20h] BYREF

  v5 = DueTime;
  v9 = 0LL;
  if ( NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    return STATUS_UNSUCCESSFUL;
  }
  if ( !TimerQueueHandle )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( !TimerHandle )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( (*((_DWORD *)TimerHandle + 12) & 1) != 0 )
  {
    return STATUS_INVALID_HANDLE;
  }
  v7 = RtlpTpRevertCapture(&v9, 0);
  if ( v7 >= 0 )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)TimerHandle + 10);
    if ( *((_BYTE *)TimerHandle + 88) || !*((_DWORD *)TimerHandle + 23) )
    {
      *((_BYTE *)TimerHandle + 88) = Period != 0;
      DueTimea.QuadPart = -10000 * v5;
      TpSetTimerEx(*((PTP_TIMER *)TimerHandle + 8), &DueTimea, Period, 0);
    }
    v7 = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)TimerHandle + 10);
  }
  RtlpTpResumeImpersonation(v9);
  return v7;
}
