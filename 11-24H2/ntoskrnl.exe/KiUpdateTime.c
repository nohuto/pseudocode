/*
 * XREFs of KiUpdateTime
 * Callers:
 *     KeClockInterruptNotify
 * Callees:
 *     ?KiOrAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_Servicing_Kernel_ClockTickIdleEstimateFix__private_IsEnabledNoReportingNoInline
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
 *     KiSetForceIdleState
 *     KiUpdateRunTime
 *     memset_0
 *     PoExecuteIdleCheck
 *     PpmExecutePeriodicPerfCheck
 *     RtlBeginReadTickLock
 *     RtlGetInterruptTimePrecise
 *     RtlWriteAcquireTickLock
 *     RtlWriteTryAcquireTickLock
 */

unsigned __int64 __fastcall KiUpdateTime(char a1, unsigned __int8 a2, unsigned int a3)
{
  unsigned int v3; // r12d
  char v4; // r13
  bool v5; // al
  char v6; // bl
  ULONGLONG *v7; // r14
  bool v8; // r15
  ULONGLONG TickLock; // rdi
  LARGE_INTEGER v10; // rax
  unsigned __int64 v11; // r9
  unsigned __int64 QuadPart; // rsi
  __int64 v13; // rax
  __int64 v14; // rdi
  unsigned __int64 v15; // rbx
  volatile unsigned __int64 TickCountQuad; // rsi
  __int64 v17; // r8
  __int64 v18; // rax
  unsigned int v19; // edi
  unsigned __int8 CurrentIrql; // si
  __int64 v21; // r15
  int IsEnabledNoReportingNoInline; // eax
  int v23; // r12d
  ULONGLONG InterruptTimePrecise; // rcx
  bool v25; // r14
  LARGE_INTEGER v26; // rdi
  __int64 v27; // r15
  char v28; // al
  unsigned __int64 v29; // rbx
  char v30; // si
  unsigned int v31; // edi
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  bool v35; // zf
  __int64 v36; // rdx
  signed __int32 v37; // eax
  signed __int32 v38; // ett
  unsigned __int64 v39; // rdx
  bool v40; // [rsp+30h] [rbp-D0h] BYREF
  char v41; // [rsp+31h] [rbp-CFh] BYREF
  unsigned __int8 v42; // [rsp+32h] [rbp-CEh]
  char v43; // [rsp+33h] [rbp-CDh]
  volatile unsigned __int64 v44; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v45; // [rsp+40h] [rbp-C0h] BYREF
  int v46; // [rsp+48h] [rbp-B8h] BYREF
  int v47; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v48; // [rsp+50h] [rbp-B0h]
  int v49[2]; // [rsp+58h] [rbp-A8h]
  LARGE_INTEGER PerformanceCounter; // [rsp+60h] [rbp-A0h] BYREF
  ULONGLONG v51; // [rsp+68h] [rbp-98h] BYREF
  __int64 v52; // [rsp+70h] [rbp-90h] BYREF
  ULONGLONG v53; // [rsp+78h] [rbp-88h] BYREF
  struct _KAFFINITY_EX v54; // [rsp+80h] [rbp-80h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v55; // [rsp+190h] [rbp+90h] BYREF
  ULONGLONG *v56; // [rsp+1B0h] [rbp+B0h]
  __int64 v57; // [rsp+1B8h] [rbp+B8h]
  int *v58; // [rsp+1C0h] [rbp+C0h]
  __int64 v59; // [rsp+1C8h] [rbp+C8h]
  __int64 *v60; // [rsp+1D0h] [rbp+D0h]
  __int64 v61; // [rsp+1D8h] [rbp+D8h]
  ULONGLONG *v62; // [rsp+1E0h] [rbp+E0h]
  __int64 v63; // [rsp+1E8h] [rbp+E8h]
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+1F0h] [rbp+F0h]
  __int64 v65; // [rsp+1F8h] [rbp+F8h]
  int *v66; // [rsp+200h] [rbp+100h]
  __int64 v67; // [rsp+208h] [rbp+108h]
  bool *v68; // [rsp+210h] [rbp+110h]
  __int64 v69; // [rsp+218h] [rbp+118h]
  char *v70; // [rsp+220h] [rbp+120h]
  __int64 v71; // [rsp+228h] [rbp+128h]

  v3 = a3;
  v48 = a3;
  v42 = a2;
  v43 = a1;
  memset_0(&v54, 0, sizeof(v54));
  *(_QWORD *)v49 = KeGetCurrentPrcb();
  v4 = 0;
  v5 = KeDisableInterrupts();
  v6 = 0;
  v7 = (ULONGLONG *)(MmWriteableSharedUserData + 832);
  v45 = 0LL;
  v8 = v5;
  do
  {
    while ( 1 )
    {
      TickLock = RtlBeginReadTickLock(v7);
      v10 = KeQueryPerformanceCounter(0LL);
      KiComputeNewInterruptTime(v10.QuadPart, &v45);
      if ( !KiTimeUpdateTryAcquireTickLock )
      {
        break;
      }
      if ( *v7 == TickLock )
      {
        if ( v45 <= KiTimeUpdateTolerance )
        {
          goto LABEL_49;
        }
        if ( RtlWriteTryAcquireTickLock((signed __int64 *)v7) )
        {
          v6 = 1;
          goto LABEL_7;
        }
      }
    }
  }
  while ( *v7 != TickLock );
  v11 = v45;
LABEL_7:
  if ( !KiTimeUpdateTryAcquireTickLock )
  {
    if ( v11 <= KiTimeUpdateTolerance )
    {
LABEL_49:
      v15 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      TickCountQuad = SharedUserData.TickCountQuad;
      v44 = SharedUserData.TickCountQuad;
      goto LABEL_12;
    }
    goto LABEL_9;
  }
  if ( !v6 )
  {
LABEL_9:
    RtlWriteAcquireTickLock((signed __int64 *)v7);
  }
  QuadPart = KeQueryPerformanceCounter(0LL).QuadPart;
  v13 = KiComputeNewSystemTime(QuadPart);
  HIDWORD(v44) = HIDWORD(v13);
  v14 = v13;
  v15 = KiComputeNewInterruptTime(QuadPart, &v45);
  *(_DWORD *)(MmWriteableSharedUserData + 28) = HIDWORD(v44);
  *(_QWORD *)(MmWriteableSharedUserData + 20) = v14;
  *(_DWORD *)(MmWriteableSharedUserData + 16) = HIDWORD(v15);
  *(_QWORD *)(MmWriteableSharedUserData + 8) = v15;
  *(_QWORD *)(MmWriteableSharedUserData + 840) = QuadPart;
  *(_QWORD *)(MmWriteableSharedUserData + 848) = QuadPart;
  TickCountQuad = SharedUserData.TickCountQuad;
  v17 = (unsigned int)KiTickOffset - v45;
  v44 = SharedUserData.TickCountQuad;
  if ( v17 <= 0 )
  {
    v36 = 1LL;
    v17 += KeMaximumIncrement;
    if ( v17 <= 0 )
    {
      v39 = ((unsigned __int64)(((unsigned __int64)-v17
                               * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
          + 1;
      LODWORD(v17) = v39 * KeMaximumIncrement + v17;
      v36 = v39 + 1;
    }
    TickCountQuad = v36 + SharedUserData.TickCountQuad;
    v44 = v36 + SharedUserData.TickCountQuad;
    *(_DWORD *)(MmWriteableSharedUserData + 808) = (v36 + SharedUserData.TickCountQuad) >> 32;
    *(_QWORD *)(MmWriteableSharedUserData + 800) = v36 + SharedUserData.TickCountQuad;
  }
  v18 = *v7 + 1;
  KiTickOffset = v17;
  *v7 = v18;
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
    if ( !KiForceIdleStartDpc.DpcData )
    {
      KiForceIdleStartDpc.Number = *(_DWORD *)(*(_QWORD *)v49 + 36LL) + 2048;
    }
    KeInsertQueueDpc(&KiForceIdleStartDpc, 0LL, 0LL);
  }
  if ( ((KiForceIdleState - 1) & 0xFFFFFFFD) == 0 )
  {
    v4 = 1;
  }
  _InterlockedAnd64(&KiForceIdleLock, 0LL);
  if ( v8 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v37 = *SchedulerAssist;
      do
      {
        v38 = v37;
        v37 = _InterlockedCompareExchange(SchedulerAssist, v37 & 0xFFDFFFFF, v37);
      }
      while ( v38 != v37 );
      if ( (v37 & 0x200000) != 0 )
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
    v21 = KiLastPseudoHrTimerExpiration + KePseudoHrTimeIncrement;
    IsEnabledNoReportingNoInline = Feature_Servicing_Kernel_ClockTickIdleEstimateFix__private_IsEnabledNoReportingNoInline();
    v23 = KeMinimumIncrement;
    InterruptTimePrecise = v15;
    v25 = IsEnabledNoReportingNoInline == 0;
    if ( !KiClockTimerReducePreciseTimeQueries )
    {
      InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    }
    v26.QuadPart = InterruptTimePrecise - v21;
    if ( v21 > 0 )
    {
      v26.QuadPart = v21;
    }
    if ( (unsigned int)dword_140E070A0 > 5 )
    {
      v51 = InterruptTimePrecise;
      v46 = 1;
      v56 = &v51;
      v69 = 1LL;
      v58 = &v46;
      v71 = 1LL;
      v60 = &v52;
      v57 = 8LL;
      v59 = 4LL;
      v53 = v26.QuadPart - InterruptTimePrecise;
      v52 = v21;
      v62 = &v53;
      p_PerformanceCounter = &PerformanceCounter;
      v66 = &v47;
      v68 = &v40;
      v70 = &v41;
      v61 = 8LL;
      v63 = 8LL;
      PerformanceCounter = v26;
      v65 = 8LL;
      v47 = v23;
      v67 = 4LL;
      v40 = v25;
      v41 = 0;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E070A0,
        (unsigned __int8 *)word_140048422,
        0LL,
        0LL,
        0xAu,
        &v55);
    }
    v27 = *(_QWORD *)v49;
    v28 = *(_BYTE *)(*(_QWORD *)v49 + 38324LL);
    *(LARGE_INTEGER *)(*(_QWORD *)v49 + 38312LL) = v26;
    *(_DWORD *)(v27 + 38320) = v23;
    *(_BYTE *)(v27 + 38324) = (2 * v25) | v28 & 0xFD | 1;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    TickCountQuad = v44;
    v3 = v48;
  }
  else
  {
    v27 = *(_QWORD *)v49;
  }
  if ( TickCountQuad > KiBalanceSetManagerLastCheckTick )
  {
    v35 = KiBalanceSetManagerCount-- == 1;
    KiBalanceSetManagerLastCheckTick = TickCountQuad;
    if ( v35 )
    {
      KiBalanceSetManagerCount = KiBalanceSetManagerPeriod;
      KeInsertQueueDpc(&KiBalanceSetManagerPeriodicDpc, 0LL, 0LL);
    }
  }
  if ( !KiClockTimerPerCpuTickScheduling )
  {
    PoExecuteIdleCheck(v15);
  }
  if ( !v4 && !PpmCheckTimerImplementation )
  {
    PpmExecutePeriodicPerfCheck();
  }
  v29 = v15 >> 18;
  if ( KiGroupSchedulingEnabled && TickCountQuad > KiGenerationEndTick )
  {
    v30 = 1;
    KiGenerationEndTick += (unsigned int)KiGenerationTicks;
  }
  else
  {
    v30 = 0;
  }
  v31 = KeNumberProcessors_0;
  if ( (unsigned int)KeNumberProcessors_0 > 1 && !KiClockTimerPerCpuTickScheduling )
  {
    *(_QWORD *)&v54.Count = 2097153LL;
    memset_0(&v54.8, 0, sizeof(v54.8));
    KiForwardTick(v27, v31, v29, v30, &v54);
    KiOrAffinityEx(&KiClockCheckPending, &v54, &KiClockCheckPending, KiClockCheckPending.Size);
  }
  return KiUpdateRunTime(v43, v42, v3);
}
