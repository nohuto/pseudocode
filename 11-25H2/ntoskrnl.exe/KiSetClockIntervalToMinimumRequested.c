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
  __int64 v4; // r8
  unsigned int v5; // r10d
  unsigned __int64 v6; // r11
  unsigned int ClockIntervalOneShot; // r9d
  __int64 v8; // rcx
  unsigned int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // r8
  char v12; // dl
  char v13; // di
  unsigned int v14; // ebx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v17; // eax
  __int64 v18; // rdx
  unsigned __int32 v19; // ett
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
  v5 = -1;
  v6 = InterruptTimePrecise;
  ClockIntervalOneShot = -1;
  if ( KiClockOwnerOneShotRequest )
  {
    ClockIntervalOneShot = KiGetClockIntervalOneShot(KiClockOwnerOneShotRequest, InterruptTimePrecise, v4);
  }
  v8 = KiClockOwnerOneShotCorrectiveRequest;
  if ( KiClockOwnerOneShotCorrectiveRequest > v6
    || KiClockOwnerOneShotRequestState == 2 && !KiClockOwnerOneShotCorrectiveRequest )
  {
    v9 = KePseudoHrTimeIncrement;
    v10 = KiLastPseudoHrTimerExpiration;
    if ( KiLastPseudoHrTimerExpiration + (unsigned __int64)(unsigned int)KePseudoHrTimeIncrement > KiLastNonHrTimerExpiration
                                                                                                 + (unsigned __int64)(unsigned int)KeNonHrTimeIncrement )
    {
      v10 = KiLastNonHrTimerExpiration;
      v9 = KeNonHrTimeIncrement;
    }
    v11 = v9 - (v6 - v10) % v9;
    v5 = KiGetClockIntervalOneShot(v6 + (unsigned int)v11, v6, v11);
  }
  v12 = 0;
  v13 = 0;
  if ( ClockIntervalOneShot > v1 || ClockIntervalOneShot > v5 )
  {
    if ( v5 >= v1 )
    {
      ClockIntervalOneShot = v1;
      KiClockOwnerOneShotCorrectiveRequest = v6;
    }
    else
    {
      v12 = 1;
      KiClockOwnerOneShotCorrectiveRequest = v8;
      v13 = 1;
      ClockIntervalOneShot = v5;
    }
  }
  else
  {
    KiClockOwnerOneShotCorrectiveRequest = 0LL;
    v12 = 1;
  }
  if ( KiClockOwnerOneShotRequestState != 2
    && (ClockIntervalOneShot == KiLastRequestedTimeIncrement || ClockIntervalOneShot == KeTimeIncrement) )
  {
    v14 = KeTimeIncrement;
  }
  else
  {
    v14 = KiSetClockTickRate(ClockIntervalOneShot, v12);
  }
  if ( v13 )
  {
    PoTraceSystemTimerResolutionKernel(v14, 1129271880, 1);
  }
  if ( v2 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v17 = *SchedulerAssist;
      do
      {
        v18 = v17;
        LODWORD(v18) = v17 & 0xFFDFFFFF;
        v19 = v17;
        v17 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v17 & 0xFFDFFFFF, v17);
      }
      while ( v19 != v17 );
      if ( (v17 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb, v18, SchedulerAssist);
      }
    }
    _enable();
  }
  return v14;
}
