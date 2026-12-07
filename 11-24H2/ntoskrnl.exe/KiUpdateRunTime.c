/*
 * XREFs of KiUpdateRunTime
 * Callers:
 *     KeClockInterruptNotify
 *     KiUpdateTime
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     KeAccumulateTicks
 *     KeDisableInterrupts
 *     KiCheckForPendingQosUpdate
 *     KiCheckPreferredHeteroProcessor
 *     KiComputeThreadQos
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiRequestSoftwareInterrupt
 *     KiSetClockTimer
 *     KiSetDpcRequestFlag
 *     KiShouldScanLocalReadyQueue
 *     KiShouldScanSharedReadyQueue
 *     RtlGetInterruptTimePrecise
 */

unsigned __int64 __fastcall KiUpdateRunTime(char a1, unsigned __int8 a2, unsigned int a3)
{
  struct _KPRCB *CurrentPrcb; // rbx
  bool v7; // al
  int LastTick; // r12d
  bool v9; // zf
  __int64 CurrentThread; // rsi
  unsigned __int64 result; // rax
  unsigned __int64 v12; // rdx
  ULONGLONG v13; // rdi
  unsigned __int64 v14; // rcx
  __int16 v15; // dx
  unsigned __int64 v16; // r8
  struct _KPRCB *v17; // rcx
  signed __int32 *SchedulerAssist; // r8
  char v19; // r12
  unsigned __int8 v20; // r15
  int v21; // edi
  unsigned __int8 CurrentIrql; // r15
  ULONGLONG InterruptTimePrecise; // rcx
  int v24; // r12d
  __int64 v25; // rsi
  unsigned __int64 v26; // rdi
  unsigned __int8 v27; // di
  signed __int32 v28; // eax
  signed __int32 v29; // ett
  bool v30; // al
  __int64 v31; // r8
  int v32; // edx
  bool v33; // r9
  __int64 v34; // rcx
  char v35; // [rsp+40h] [rbp-C0h] BYREF
  char v36; // [rsp+41h] [rbp-BFh] BYREF
  char v37; // [rsp+42h] [rbp-BEh] BYREF
  int v38; // [rsp+44h] [rbp-BCh] BYREF
  int v39; // [rsp+48h] [rbp-B8h] BYREF
  int v40; // [rsp+4Ch] [rbp-B4h] BYREF
  LARGE_INTEGER v41; // [rsp+50h] [rbp-B0h] BYREF
  LARGE_INTEGER v42; // [rsp+58h] [rbp-A8h] BYREF
  ULONGLONG v43; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+68h] [rbp-98h] BYREF
  __int64 v45; // [rsp+70h] [rbp-90h] BYREF
  ULONGLONG v46; // [rsp+78h] [rbp-88h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+80h] [rbp-80h] BYREF
  int v48; // [rsp+88h] [rbp-78h] BYREF
  __int128 v49; // [rsp+8Ch] [rbp-74h]
  struct _EVENT_DATA_DESCRIPTOR v50; // [rsp+A0h] [rbp-60h] BYREF
  ULONGLONG *v51; // [rsp+C0h] [rbp-40h]
  __int64 v52; // [rsp+C8h] [rbp-38h]
  int *v53; // [rsp+D0h] [rbp-30h]
  __int64 v54; // [rsp+D8h] [rbp-28h]
  __int64 *v55; // [rsp+E0h] [rbp-20h]
  __int64 v56; // [rsp+E8h] [rbp-18h]
  __int64 *v57; // [rsp+F0h] [rbp-10h]
  __int64 v58; // [rsp+F8h] [rbp-8h]
  ULONGLONG *v59; // [rsp+100h] [rbp+0h]
  __int64 v60; // [rsp+108h] [rbp+8h]
  int *v61; // [rsp+110h] [rbp+10h]
  __int64 v62; // [rsp+118h] [rbp+18h]
  char *v63; // [rsp+120h] [rbp+20h]
  __int64 v64; // [rsp+128h] [rbp+28h]
  char *v65; // [rsp+130h] [rbp+30h]
  __int64 v66; // [rsp+138h] [rbp+38h]
  struct _EVENT_DATA_DESCRIPTOR v67; // [rsp+140h] [rbp+40h] BYREF
  int *v68; // [rsp+160h] [rbp+60h]
  __int64 v69; // [rsp+168h] [rbp+68h]
  char *v70; // [rsp+170h] [rbp+70h]
  __int64 v71; // [rsp+178h] [rbp+78h]

  CurrentPrcb = KeGetCurrentPrcb();
  v41.QuadPart = 0LL;
  ++CurrentPrcb->ClockInterrupts;
  ++CurrentPrcb->InterruptLastCount;
  v7 = KeDisableInterrupts();
  LastTick = CurrentPrcb->LastTick;
  if ( v7 )
  {
    v17 = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)v17->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v28 = *SchedulerAssist;
      do
      {
        v29 = v28;
        v28 = _InterlockedCompareExchange(SchedulerAssist, v28 & 0xFFDFFFFF, v28);
      }
      while ( v29 != v28 );
      if ( (v28 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v17);
      }
    }
    _enable();
  }
  KeAccumulateTicks(CurrentPrcb, LastTick, SharedUserData.TickCount.LowPart, a2, a1, a3);
  v9 = KiClockTimerPerCpuTickScheduling == 0;
  CurrentPrcb->ClockKeepAlive = 1;
  if ( !v9 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    if ( KiClockTimerReducePreciseTimeQueries )
    {
      InterruptTimePrecise = RtlGetInterruptTimePrecise(&v41);
      v24 = KeMinimumIncrement;
      v25 = -(__int64)(unsigned int)KeQuantumEndTimerIncrement;
      v42.QuadPart = 0LL;
      if ( !KiClockTimerReducePreciseTimeQueries )
      {
        InterruptTimePrecise = RtlGetInterruptTimePrecise(&v42);
      }
      v26 = InterruptTimePrecise - v25;
      if ( (unsigned int)dword_140E070A0 > 5 )
      {
        v43 = InterruptTimePrecise;
        v51 = &v43;
        v52 = 8LL;
        v53 = &v38;
        v38 = 3;
        v55 = &v44;
        v54 = 4LL;
        v44 = v25;
        v45 = -v25;
        v56 = 8LL;
        v57 = &v45;
        v59 = &v46;
        v61 = &v39;
        v63 = &v35;
        v65 = &v36;
        v58 = 8LL;
        v46 = InterruptTimePrecise - v25;
        v60 = 8LL;
        v39 = v24;
        v62 = 4LL;
        v35 = 1;
        v64 = 1LL;
        v36 = 0;
        v66 = 1LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E070A0,
          (unsigned __int8 *)word_140048422,
          0LL,
          0LL,
          0xAu,
          &v50);
      }
      CurrentPrcb->ClockTimerState.ClockTimerEntries[3].TypeFlags |= 3u;
      CurrentPrcb->ClockTimerState.ClockTimerEntries[3].TolerableDelay = v24;
      CurrentPrcb->ClockTimerState.ClockTimerEntries[3].DueTime = v26;
    }
    else
    {
      KiSetClockTimer(
        (__int64)CurrentPrcb,
        0LL,
        -(__int64)(unsigned int)KeQuantumEndTimerIncrement,
        KeMinimumIncrement,
        3,
        1,
        0);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  if ( (_KTHREAD *)CurrentThread != CurrentPrcb->IdleThread )
  {
    if ( !KiSchedulerForegroundBoostDecayPolicy
      && (signed int)(CurrentPrcb->NormalPriorityReadyScanTick - SharedUserData.TickCount.LowPart) < 0 )
    {
      if ( (unsigned int)KiShouldScanSharedReadyQueue((__int64)CurrentPrcb)
        && (CurrentPrcb->SharedReadyQueue->ReadySummary & 0x300) != 0
        || KiShouldScanLocalReadyQueue(v34) && (CurrentPrcb->ReadySummary & 0x300) != 0 )
      {
        KiSetDpcRequestFlag((unsigned __int16 *)&CurrentPrcb->14524, 64);
        KiRequestSoftwareInterrupt(CurrentPrcb, 2);
      }
      else
      {
        CurrentPrcb->NormalPriorityReadyScanTick = SharedUserData.TickCount.LowPart
                                                 + KiNormalPriorityBoostScanLatencyTicks;
      }
    }
    result = *(_QWORD *)(CurrentThread + 72);
    if ( result >= *(_QWORD *)(CurrentThread + 32) )
    {
      goto LABEL_14;
    }
    v21 = *(unsigned __int8 *)(CurrentThread + 516);
    result = KiComputeThreadQos(CurrentThread);
    if ( v21 != (_DWORD)result )
    {
      goto LABEL_14;
    }
    result = KiCheckPreferredHeteroProcessor(CurrentThread, (__int64)CurrentPrcb, 1);
    if ( (_DWORD)result )
    {
      goto LABEL_14;
    }
    KiCheckForPendingQosUpdate(CurrentThread);
  }
  PerformanceCounter.QuadPart = 0LL;
  result = RtlGetInterruptTimePrecise(&PerformanceCounter);
  v12 = CurrentPrcb->GenerationTarget * KeMaximumIncrement;
  v13 = result;
  if ( SharedUserData.TickCountQuad > CurrentPrcb->GenerationTarget )
  {
    if ( KiClockTimerPerCpuTickScheduling )
    {
      v27 = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(v12) = 15;
        KiRaiseIrqlProcessIrqlFlags(v27, v12);
      }
      CurrentPrcb->ClockTimerState.ClockTimerEntries[4].TypeFlags &= ~1u;
      if ( (unsigned int)dword_140E070A0 > 5 )
      {
        v40 = 4;
        v68 = &v40;
        v69 = 4LL;
        v70 = &v37;
        v37 = 0;
        v71 = 1LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E070A0,
          (unsigned __int8 *)word_1400484AA,
          0LL,
          0LL,
          4u,
          &v67);
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v27);
      }
      result = v27;
      __writecr8(v27);
    }
LABEL_14:
    CurrentPrcb->QuantumEnd = 1;
    if ( CurrentPrcb->NestingLevel )
    {
      CurrentPrcb->InterruptRequest = 1;
    }
    else
    {
      v49 = 0LL;
      if ( KiAmdTprLowerInterruptDelayDynamicWorkaround )
      {
        v30 = HalpDisableInterrupts();
        v32 = *(_DWORD *)(v31 + 168);
        v33 = v30;
        *(_DWORD *)(v31 + 168) = v32 | 4;
        if ( !v32 )
        {
          __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
        }
        if ( v33 )
        {
          _enable();
        }
      }
      v48 = 5;
      return HalpInterruptSendIpi(&v48, 0x2Fu);
    }
    return result;
  }
  if ( result > v12 && KiClockTimerPerCpuTickScheduling )
  {
    v19 = CurrentPrcb->GroupSchedulingOverQuota == 0;
    v20 = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v20, 15);
    }
    KiSetClockTimer((__int64)CurrentPrcb, v13, -(__int64)KeMaximumIncrement, KeMinimumIncrement, 4, v19, 0);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v20);
    }
    __writecr8(v20);
  }
  result = *(_QWORD *)(CurrentThread + 104);
  if ( result )
  {
    v14 = result + CurrentPrcb->ScbOffset;
    do
    {
      result = CurrentPrcb->ScbOffset;
      v15 = *(_WORD *)(v14 + 112);
      v16 = v14 - result;
      if ( (v15 & 4) != 0 )
      {
        result = *(_QWORD *)(v14 + 24);
        if ( *(_QWORD *)v14 >= result )
        {
          goto LABEL_14;
        }
      }
      else if ( (v15 & 0x20) == 0 )
      {
        result = *(_QWORD *)(v14 + 8);
        if ( *(_QWORD *)v14 > result )
        {
          goto LABEL_14;
        }
      }
      if ( (v15 & 0x12) == 0 )
      {
        result = *(_QWORD *)(v16 + 48);
        if ( (__int64)result <= 0 )
        {
          goto LABEL_14;
        }
        result = *(unsigned __int8 *)(v14 + 112);
        if ( (result & 0x80u) != 0LL )
        {
          result = *(_QWORD *)(v14 + 16);
          if ( *(_QWORD *)v14 >= result )
          {
            goto LABEL_14;
          }
        }
      }
      v14 = *(_QWORD *)(v14 + 416);
    }
    while ( v14 );
  }
  if ( (signed int)(CurrentPrcb->ReadyScanTick - SharedUserData.TickCount.LowPart) < 0 )
  {
    result = KiShouldScanSharedReadyQueue((__int64)CurrentPrcb);
    if ( !(_DWORD)result || (result = CurrentPrcb->SharedReadyQueue->ReadySummary, (result & 0x7FFE) == 0) )
    {
      if ( (CurrentPrcb->ReadySummary & 0x7FFE) == 0 )
      {
        CurrentPrcb->ReadyScanTick = SharedUserData.TickCount.LowPart + KiPriorityBoostScanLatencyTicks;
      }
    }
  }
  return result;
}
