/*
 * XREFs of KiUpdateTime
 * Callers:
 *     KeClockInterruptNotify
 * Callees:
 *     ?KiOrAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KeDisableInterrupts
 *     KeInsertQueueDpc
 *     KeQueryPerformanceCounter
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiComputeNewInterruptTime
 *     KiComputeNewSystemTime
 *     KiForwardTick
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetClockTimerKTimerDeadlines
 *     KiSetForceIdleState
 *     KiUpdateRunTime
 *     memset_0
 *     PoExecuteIdleCheck
 *     PpmExecutePeriodicPerfCheck
 *     RtlBeginReadTickLock
 *     RtlWriteAcquireTickLock
 *     RtlWriteTryAcquireTickLock
 */

unsigned __int64 __fastcall KiUpdateTime(char a1, unsigned __int8 a2, unsigned int a3)
{
  char v5; // r15
  bool v6; // al
  char v7; // bl
  ULONGLONG *v8; // r14
  bool v9; // bp
  ULONGLONG TickLock; // rdi
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 v12; // r9
  unsigned __int64 QuadPart; // rsi
  __int64 v14; // rdi
  ULONGLONG v15; // rbx
  volatile unsigned __int64 TickCountQuad; // rsi
  __int64 v17; // r8
  __int64 v18; // rax
  unsigned int v19; // edi
  __int64 v20; // r14
  unsigned __int8 CurrentIrql; // di
  ULONGLONG v22; // rbx
  char v23; // si
  unsigned int v24; // edi
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  bool v28; // zf
  __int64 v29; // rdx
  signed __int32 v30; // eax
  signed __int32 v31; // ett
  unsigned __int64 v32; // rdx
  unsigned __int64 v34; // [rsp+38h] [rbp-160h] BYREF
  int v35[2]; // [rsp+40h] [rbp-158h]
  __int64 v36; // [rsp+48h] [rbp-150h]
  struct _KAFFINITY_EX v37; // [rsp+50h] [rbp-148h] BYREF

  memset_0(&v37, 0, sizeof(v37));
  *(_QWORD *)v35 = KeGetCurrentPrcb();
  v5 = 0;
  v6 = KeDisableInterrupts();
  v7 = 0;
  v8 = (ULONGLONG *)(MmWriteableSharedUserData + 832);
  v34 = 0LL;
  v9 = v6;
  do
  {
    while ( 1 )
    {
      TickLock = RtlBeginReadTickLock(v8);
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      KiComputeNewInterruptTime(PerformanceCounter.QuadPart, &v34);
      if ( !KiTimeUpdateTryAcquireTickLock )
      {
        break;
      }
      if ( *v8 == TickLock )
      {
        if ( v34 <= KiTimeUpdateTolerance )
        {
          goto LABEL_44;
        }
        if ( RtlWriteTryAcquireTickLock((signed __int64 *)v8) )
        {
          v7 = 1;
          goto LABEL_7;
        }
      }
    }
  }
  while ( *v8 != TickLock );
  v12 = v34;
LABEL_7:
  if ( !KiTimeUpdateTryAcquireTickLock )
  {
    if ( v12 <= KiTimeUpdateTolerance )
    {
LABEL_44:
      v15 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      TickCountQuad = SharedUserData.TickCountQuad;
      goto LABEL_12;
    }
    goto LABEL_9;
  }
  if ( !v7 )
  {
LABEL_9:
    RtlWriteAcquireTickLock((signed __int64 *)v8);
  }
  QuadPart = KeQueryPerformanceCounter(0LL).QuadPart;
  v36 = KiComputeNewSystemTime(QuadPart);
  v14 = v36;
  v15 = KiComputeNewInterruptTime(QuadPart, &v34);
  *(_DWORD *)(MmWriteableSharedUserData + 28) = HIDWORD(v36);
  *(_QWORD *)(MmWriteableSharedUserData + 20) = v14;
  *(_DWORD *)(MmWriteableSharedUserData + 16) = HIDWORD(v15);
  *(_QWORD *)(MmWriteableSharedUserData + 8) = v15;
  *(_QWORD *)(MmWriteableSharedUserData + 840) = QuadPart;
  *(_QWORD *)(MmWriteableSharedUserData + 848) = QuadPart;
  TickCountQuad = SharedUserData.TickCountQuad;
  v17 = (unsigned int)KiTickOffset - v34;
  if ( v17 <= 0 )
  {
    v29 = 1LL;
    v17 += KeMaximumIncrement;
    if ( v17 <= 0 )
    {
      v32 = ((unsigned __int64)(((unsigned __int64)-v17
                               * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
          + 1;
      LODWORD(v17) = v32 * KeMaximumIncrement + v17;
      v29 = v32 + 1;
    }
    TickCountQuad = v29 + SharedUserData.TickCountQuad;
    *(_DWORD *)(MmWriteableSharedUserData + 808) = (v29 + SharedUserData.TickCountQuad) >> 32;
    *(_QWORD *)(MmWriteableSharedUserData + 800) = v29 + SharedUserData.TickCountQuad;
  }
  v18 = *v8 + 1;
  KiTickOffset = v17;
  *v8 = v18;
LABEL_12:
  v19 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&KiForceIdleLock, 0LL) )
  {
    do
    {
      if ( (++v19 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v19);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( KiForceIdleLock );
  }
  if ( KiForceIdleStartTime && v15 >= KiForceIdleStartTime && KiForceIdleState == 2 )
  {
    KiSetForceIdleState(1);
    v20 = *(_QWORD *)v35;
    if ( !KiForceIdleStartDpc.DpcData )
    {
      KiForceIdleStartDpc.Number = *(_DWORD *)(*(_QWORD *)v35 + 36LL) + 2048;
    }
    KeInsertQueueDpc(&KiForceIdleStartDpc, 0LL, 0LL);
  }
  else
  {
    v20 = *(_QWORD *)v35;
  }
  if ( ((KiForceIdleState - 1) & 0xFFFFFFFD) == 0 )
  {
    v5 = 1;
  }
  _InterlockedAnd64(&KiForceIdleLock, 0LL);
  if ( v9 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v30 = *SchedulerAssist;
      do
      {
        v31 = v30;
        v30 = _InterlockedCompareExchange(SchedulerAssist, v30 & 0xFFDFFFFF, v30);
      }
      while ( v31 != v30 );
      if ( (v30 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
  if ( KeMinimumIncrement - 1 + (int)v15 - (int)KiLastNonHrTimerExpiration >= (unsigned int)KeNonHrTimeIncrement )
  {
    KiLastNonHrTimerExpiration = v15;
  }
  if ( KeMinimumIncrement - 1 + (int)v15 - (int)KiLastPseudoHrTimerExpiration >= (unsigned int)KePseudoHrTimeIncrement )
  {
    KiLastPseudoHrTimerExpiration = v15;
  }
  if ( KiClockTimerPerCpuTickScheduling )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    KiSetClockTimerKTimerDeadlines(v20, v15, 0);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  if ( TickCountQuad > KiBalanceSetManagerLastCheckTick )
  {
    v28 = KiBalanceSetManagerCount-- == 1;
    KiBalanceSetManagerLastCheckTick = TickCountQuad;
    if ( v28 )
    {
      KiBalanceSetManagerCount = KiBalanceSetManagerPeriod;
      KeInsertQueueDpc(&KiBalanceSetManagerPeriodicDpc, 0LL, 0LL);
    }
  }
  if ( !KiClockTimerPerCpuTickScheduling )
  {
    PoExecuteIdleCheck(v15);
  }
  if ( !v5 && !PpmCheckTimerImplementation )
  {
    PpmExecutePeriodicPerfCheck();
  }
  v22 = v15 >> 18;
  if ( KiGroupSchedulingEnabled && TickCountQuad > KiGenerationEndTick )
  {
    v23 = 1;
    KiGenerationEndTick += (unsigned int)KiGenerationTicks;
  }
  else
  {
    v23 = 0;
  }
  v24 = KeNumberProcessors_0;
  if ( (unsigned int)KeNumberProcessors_0 > 1 && !KiClockTimerPerCpuTickScheduling )
  {
    *(_QWORD *)&v37.Count = 2097153LL;
    memset_0(&v37.8, 0, sizeof(v37.8));
    KiForwardTick(v20, v24, v22, v23, &v37);
    KiOrAffinityEx(&KiClockCheckPending, &v37, &KiClockCheckPending, KiClockCheckPending.Size);
  }
  return KiUpdateRunTime(a1, a2, a3);
}
