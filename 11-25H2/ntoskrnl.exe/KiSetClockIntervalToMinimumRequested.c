/*
 * XREFs of KiSetClockIntervalToMinimumRequested
 * Callers:
 *     ExpUpdateTimerConfigurationWorker
 *     KeClockInterruptNotify
 *     KiResetClockInterval
 *     KiResetClockIntervalOneShot
 *     KiSetClockInterval
 *     KiSetClockIntervalOneShot
 * Callees:
 *     KeDisableInterrupts
 *     KiGetClockIntervalOneShot
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetClockTickRate
 *     PoTraceSystemTimerResolutionKernel
 *     RtlGetInterruptTimePrecise
 */

__int64 KiSetClockIntervalToMinimumRequested()
{
  unsigned __int64 Min; // rax
  unsigned int v1; // ebx
  bool v2; // si
  ULONGLONG InterruptTimePrecise; // rax
  unsigned int v4; // r10d
  unsigned __int64 v5; // r11
  unsigned int ClockIntervalOneShot; // r9d
  __int64 v7; // rcx
  unsigned int v8; // r8d
  __int64 v9; // rdx
  char v10; // dl
  char v11; // di
  unsigned int v12; // ebx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v15; // eax
  __int64 v16; // rdx
  unsigned __int32 v17; // ett
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp+8h] BYREF

  PerformanceCounter.QuadPart = 0LL;
  if ( (*(_BYTE *)&KiClockIntervalRequests.0 & 1) != 0 )
  {
    if ( KiClockIntervalRequests.Min == (_RTL_BALANCED_NODE *)1 )
    {
      Min = 0LL;
    }
    else
    {
      Min = (unsigned __int64)KiClockIntervalRequests.Min ^ ((unsigned __int64)&KiClockIntervalRequests.Root + 1);
    }
  }
  else
  {
    Min = (unsigned __int64)KiClockIntervalRequests.Min;
  }
  v1 = *(_DWORD *)(Min + 28);
  v2 = KeDisableInterrupts();
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  v4 = -1;
  v5 = InterruptTimePrecise;
  ClockIntervalOneShot = -1;
  if ( KiClockOwnerOneShotRequest )
  {
    ClockIntervalOneShot = KiGetClockIntervalOneShot(KiClockOwnerOneShotRequest, InterruptTimePrecise);
  }
  v7 = KiClockOwnerOneShotCorrectiveRequest;
  if ( KiClockOwnerOneShotCorrectiveRequest > v5
    || KiClockOwnerOneShotRequestState == 2 && !KiClockOwnerOneShotCorrectiveRequest )
  {
    v8 = KePseudoHrTimeIncrement;
    v9 = KiLastPseudoHrTimerExpiration;
    if ( KiLastPseudoHrTimerExpiration + (unsigned __int64)(unsigned int)KePseudoHrTimeIncrement > KiLastNonHrTimerExpiration
                                                                                                 + (unsigned __int64)(unsigned int)KeNonHrTimeIncrement )
    {
      v9 = KiLastNonHrTimerExpiration;
      v8 = KeNonHrTimeIncrement;
    }
    v4 = KiGetClockIntervalOneShot(v5 + v8 - (v5 - v9) % v8, v5);
  }
  v10 = 0;
  v11 = 0;
  if ( ClockIntervalOneShot > v1 || ClockIntervalOneShot > v4 )
  {
    if ( v4 >= v1 )
    {
      ClockIntervalOneShot = v1;
      KiClockOwnerOneShotCorrectiveRequest = v5;
    }
    else
    {
      v10 = 1;
      KiClockOwnerOneShotCorrectiveRequest = v7;
      v11 = 1;
      ClockIntervalOneShot = v4;
    }
  }
  else
  {
    KiClockOwnerOneShotCorrectiveRequest = 0LL;
    v10 = 1;
  }
  if ( KiClockOwnerOneShotRequestState != 2
    && (ClockIntervalOneShot == KiLastRequestedTimeIncrement || ClockIntervalOneShot == KeTimeIncrement) )
  {
    v12 = KeTimeIncrement;
  }
  else
  {
    v12 = KiSetClockTickRate(ClockIntervalOneShot, v10);
  }
  if ( v11 )
  {
    PoTraceSystemTimerResolutionKernel(v12, 1129271880, 1);
  }
  if ( v2 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v15 = *SchedulerAssist;
      do
      {
        v16 = v15;
        LODWORD(v16) = v15 & 0xFFDFFFFF;
        v17 = v15;
        v15 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v15 & 0xFFDFFFFF, v15);
      }
      while ( v17 != v15 );
      if ( (v15 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb, v16, SchedulerAssist);
      }
    }
    _enable();
  }
  return v12;
}
