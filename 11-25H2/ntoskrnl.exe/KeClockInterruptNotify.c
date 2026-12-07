/*
 * XREFs of KeClockInterruptNotify
 * Callers:
 *     HalpTimerAlwaysOnClockInterrupt
 *     HalpTimerClockInterrupt
 *     HalpTimerClockIpiRoutine
 *     KiCallInterruptServiceRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HvlNotifyLongSpinWait
 *     KeDisableInterrupts
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiEventClockStateChange
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRcuFlushCompleted
 *     KiRcuReportQuiescentState
 *     KiRemoveSystemWorkPriorityKick
 *     KiResetForceIdle
 *     KiRestoreClockTickRate
 *     KiSetClockIntervalToMinimumRequested
 *     KiSetClockTimerKTimerDeadlines
 *     KiSetNextClockTickDueTime
 *     KiSrcuFlushCompleted
 *     KiSrcuReportQuiescent
 *     KiUpdateRunTime
 *     KiUpdateTime
 *     KiUpdateTimeAssist
 *     PoExecuteIdleCheck
 *     RtlGetInterruptTimePrecise
 */

void __fastcall KeClockInterruptNotify(__int64 a1, unsigned __int8 a2, unsigned int a3, __int64 a4)
{
  char v4; // r15
  struct _KPRCB *CurrentPrcb; // rdi
  char *v7; // r12
  bool v8; // cc
  __int64 GraceSequenceQuiescent; // rdx
  unsigned int v10; // esi
  struct _KPRCB *v11; // rcx
  signed __int32 *v12; // r8
  ULONGLONG v13; // rsi
  unsigned __int8 v14; // bl
  ULONGLONG InterruptTimePrecise; // rax
  __int64 v16; // rcx
  ULONGLONG v17; // rsi
  unsigned __int64 *v18; // rcx
  __int64 ClockTickTraceIndex; // rcx
  __int64 v20; // r12
  char v21; // r13
  char *v22; // rsi
  bool v23; // zf
  unsigned __int8 v24; // di
  unsigned __int64 v25; // rax
  ULONGLONG v26; // rsi
  signed __int32 v27; // eax
  signed __int32 v28; // ett
  ULONGLONG v29; // rsi
  unsigned __int8 v30; // bl
  bool v31; // bl
  unsigned __int8 CurrentIrql; // bl
  unsigned __int64 v33; // rax
  struct _KPRCB *v34; // rcx
  signed __int32 *v35; // r8
  signed __int32 v36; // eax
  signed __int32 v37; // ett
  bool v38; // al
  _LIST_ENTRY *AwaitingCompletion; // rsi
  bool v40; // r8
  _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v42; // rax
  __int64 v43; // r8
  bool v44; // r8
  _LIST_ENTRY *v45; // rcx
  struct _LIST_ENTRY *v46; // rax
  struct _LIST_ENTRY *v47; // rcx
  struct _LIST_ENTRY *Blink; // rax
  struct _KPRCB *v49; // rcx
  signed __int32 *SchedulerAssist; // r8
  bool v51; // al
  struct _KPRCB *v52; // rcx
  signed __int32 *v53; // r8
  unsigned __int8 v54; // bl
  signed __int32 v55; // eax
  signed __int32 v56; // ett
  struct _KPRCB *v57; // rcx
  signed __int32 *v58; // r8
  signed __int32 v59; // eax
  signed __int32 v60; // ett
  signed __int32 v61; // eax
  signed __int32 v62; // ett
  signed __int32 *v63; // r8
  unsigned __int8 v64; // di
  signed __int32 v65; // ett
  int v66; // eax
  signed __int32 v67[8]; // [rsp+0h] [rbp-99h] BYREF
  unsigned __int8 v68; // [rsp+30h] [rbp-69h]
  char v69; // [rsp+31h] [rbp-68h] BYREF
  unsigned __int64 v70; // [rsp+38h] [rbp-61h]
  ULONGLONG v71; // [rsp+40h] [rbp-59h] BYREF
  unsigned int v72; // [rsp+48h] [rbp-51h]
  int v73; // [rsp+4Ch] [rbp-4Dh] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+50h] [rbp-49h] BYREF
  __int64 v75; // [rsp+58h] [rbp-41h] BYREF
  __int64 v76; // [rsp+60h] [rbp-39h] BYREF
  _KCLOCK_TIMER_STATE *p_ClockTimerState; // [rsp+68h] [rbp-31h]
  char *v78; // [rsp+70h] [rbp-29h]
  char *v79; // [rsp+78h] [rbp-21h]
  struct _EVENT_DATA_DESCRIPTOR v80; // [rsp+80h] [rbp-19h] BYREF
  int *v81; // [rsp+A0h] [rbp+7h]
  __int64 v82; // [rsp+A8h] [rbp+Fh]
  char *v83; // [rsp+B0h] [rbp+17h]
  __int64 v84; // [rsp+B8h] [rbp+1Fh]

  v72 = a3;
  v76 = 0LL;
  v4 = 0;
  CurrentPrcb = KeGetCurrentPrcb();
  v68 = a2;
  v7 = 0LL;
  PerformanceCounter.QuadPart = 0LL;
  v78 = 0LL;
  v8 = CurrentPrcb->NestingLevel <= 1u;
  p_ClockTimerState = &CurrentPrcb->ClockTimerState;
  v75 = 0LL;
  v71 = 0LL;
  if ( !v8 )
  {
    goto LABEL_5;
  }
  if ( CurrentPrcb->RcuData.AwaitingCompletion )
  {
    v38 = KeDisableInterrupts();
    AwaitingCompletion = CurrentPrcb->RcuData.AwaitingCompletion;
    v40 = v38;
    if ( AwaitingCompletion )
    {
      Flink = AwaitingCompletion->Flink;
      if ( AwaitingCompletion[-1].Blink )
      {
        if ( AwaitingCompletion != Flink )
        {
          CurrentPrcb->RcuData.AwaitingCompletion = Flink;
        }
      }
      else
      {
        if ( Flink == AwaitingCompletion )
        {
          CurrentPrcb->RcuData.AwaitingCompletion = 0LL;
        }
        else
        {
          CurrentPrcb->RcuData.AwaitingCompletion = Flink;
          v47 = AwaitingCompletion->Flink;
          Blink = AwaitingCompletion->Blink;
          if ( AwaitingCompletion->Flink->Blink != AwaitingCompletion || Blink->Flink != AwaitingCompletion )
          {
LABEL_93:
            __fastfail(3u);
          }
          Blink->Flink = v47;
          v47->Blink = Blink;
        }
        v42 = AwaitingCompletion[3].Flink;
        AwaitingCompletion->Flink = 0LL;
        AwaitingCompletion[1].Flink = v42[3].Blink;
      }
      if ( v40 )
      {
        v49 = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)v49->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v55 = *SchedulerAssist;
          do
          {
            v56 = v55;
            v55 = _InterlockedCompareExchange(SchedulerAssist, v55 & 0xFFDFFFFF, v55);
          }
          while ( v56 != v55 );
          if ( (v55 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v49);
          }
        }
        _enable();
      }
      v43 = (__int64)AwaitingCompletion[1].Flink;
      if ( (struct _LIST_ENTRY *)v43 == AwaitingCompletion[1].Blink )
      {
        goto LABEL_3;
      }
      if ( ((__int64)AwaitingCompletion[2].Blink->Flink & (__int64)AwaitingCompletion[2].Flink[2].Blink) == 0 )
      {
        if ( (unsigned int)KiSrcuReportQuiescent(
                             (__int64)&AwaitingCompletion[-1].Blink,
                             (__int64)AwaitingCompletion[1].Flink,
                             v43,
                             a4) )
        {
          KiSrcuFlushCompleted((__int64)AwaitingCompletion[3].Flink);
        }
        goto LABEL_3;
      }
      v44 = KeDisableInterrupts();
      if ( !AwaitingCompletion->Flink )
      {
        v45 = CurrentPrcb->RcuData.AwaitingCompletion;
        if ( v45 )
        {
          v46 = v45->Blink;
          if ( v46->Flink != v45 )
          {
            goto LABEL_93;
          }
          AwaitingCompletion->Flink = v45;
          AwaitingCompletion->Blink = v46;
          v46->Flink = AwaitingCompletion;
          v45->Blink = AwaitingCompletion;
        }
        else
        {
          AwaitingCompletion->Blink = AwaitingCompletion;
          AwaitingCompletion->Flink = AwaitingCompletion;
          CurrentPrcb->RcuData.AwaitingCompletion = AwaitingCompletion;
        }
      }
      if ( !v44 )
      {
        goto LABEL_3;
      }
      v57 = KeGetCurrentPrcb();
      v58 = (signed __int32 *)v57->SchedulerAssist;
      if ( !v58 )
      {
LABEL_114:
        _enable();
        goto LABEL_3;
      }
      _m_prefetchw(v58);
      v59 = *v58;
      do
      {
        v60 = v59;
        v59 = _InterlockedCompareExchange(v58, v59 & 0xFFDFFFFF, v59);
      }
      while ( v60 != v59 );
    }
    else
    {
      if ( !v38 )
      {
        goto LABEL_3;
      }
      v57 = KeGetCurrentPrcb();
      v63 = (signed __int32 *)v57->SchedulerAssist;
      if ( !v63 )
      {
        goto LABEL_114;
      }
      _m_prefetchw(v63);
      v59 = *v63;
      do
      {
        v65 = v59;
        v59 = _InterlockedCompareExchange(v63, v59 & 0xFFDFFFFF, v59);
      }
      while ( v65 != v59 );
    }
    if ( (v59 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v57);
    }
    goto LABEL_114;
  }
LABEL_3:
  if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
  {
    v51 = KeDisableInterrupts();
    if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
    {
      CurrentPrcb->RcuData.GracePeriodNeeded = 0;
      _InterlockedOr(v67, 0);
      CurrentPrcb->RcuData.GraceSequenceQuiescent = qword_140F11E68;
    }
    if ( v51 )
    {
      v52 = KeGetCurrentPrcb();
      v53 = (signed __int32 *)v52->SchedulerAssist;
      if ( v53 )
      {
        _m_prefetchw(v53);
        v61 = *v53;
        do
        {
          v62 = v61;
          v61 = _InterlockedCompareExchange(v53, v61 & 0xFFDFFFFF, v61);
        }
        while ( v62 != v61 );
        if ( (v61 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v52);
        }
      }
      _enable();
    }
  }
  GraceSequenceQuiescent = CurrentPrcb->RcuData.GraceSequenceQuiescent;
  if ( GraceSequenceQuiescent != CurrentPrcb->RcuData.GraceSequenceReported )
  {
    v18 = (unsigned __int64 *)((char *)&KiRcuData + 32 * CurrentPrcb->Number);
    if ( (*v18 & *(_QWORD *)(v18[1] + 56)) == 0 )
    {
      if ( (unsigned int)KiRcuReportQuiescentState(v18, GraceSequenceQuiescent, *v18, a4) )
      {
        KiRcuFlushCompleted(CurrentPrcb->RcuData.ExpediteReporting);
      }
    }
  }
LABEL_5:
  if ( KiForceIdleDisabled || !CurrentPrcb->ClockOwner )
  {
    goto LABEL_31;
  }
  _disable();
  v10 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&KiForceIdleLock, 0LL) )
  {
    do
    {
      if ( (++v10 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v10);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( KiForceIdleLock );
  }
  if ( !KiForceIdleDisabled && KiForceIdleState == 4 )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    v17 = InterruptTimePrecise;
    v71 = InterruptTimePrecise;
    if ( !KiClockTimerPerCpuTickScheduling )
    {
      PoExecuteIdleCheck(InterruptTimePrecise);
    }
    if ( KiForceIdleWatchdogResetCount == 32 )
    {
      guard_dispatch_icall_no_overrides(v16);
      v66 = 0;
    }
    else
    {
      v66 = KiForceIdleWatchdogResetCount + 1;
    }
    KiForceIdleWatchdogResetCount = v66;
    if ( v17 - KiForceIdleActiveLastStartTime > 0x1312D00 )
    {
      KiResetForceIdle(2, 1);
    }
    else
    {
      ++qword_140F223B0;
      v4 = 1;
      v7 = (char *)&KiClockTickSkipTraces + 16 * (unsigned int)KiClockTickSkipTraceIndex;
      v78 = v7;
      KiClockTickSkipTraceIndex = ((_BYTE)KiClockTickSkipTraceIndex + 1) & 0xF;
      *v7 = 0;
      *((_QWORD *)v7 + 1) = v17;
    }
  }
  _InterlockedAnd64(&KiForceIdleLock, 0LL);
  v11 = KeGetCurrentPrcb();
  v12 = (signed __int32 *)v11->SchedulerAssist;
  if ( v12 )
  {
    _m_prefetchw(v12);
    v27 = *v12;
    do
    {
      v28 = v27;
      v27 = _InterlockedCompareExchange(v12, v27 & 0xFFDFFFFF, v27);
    }
    while ( v28 != v27 );
    if ( (v27 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v11);
    }
  }
  _enable();
  if ( !v4 )
  {
LABEL_31:
    ClockTickTraceIndex = CurrentPrcb->ClockTimerState.ClockTickTraceIndex;
    v20 = (__int64)&CurrentPrcb->ClockTimerState.ClockTickTraces[ClockTickTraceIndex];
    CurrentPrcb->ClockTimerState.ClockTickTraceIndex = ((_BYTE)ClockTickTraceIndex + 1) & 0xF;
    *(_QWORD *)(v20 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v21 = *(_BYTE *)(a1 + 368) & 1;
    if ( !CurrentPrcb->ClockOwner )
    {
      if ( KiSerializeTimerExpiration || !KiClockTimerPerCpuTickScheduling )
      {
        v29 = RtlGetInterruptTimePrecise(&PerformanceCounter);
      }
      else
      {
        v31 = KeDisableInterrupts();
        KiUpdateTimeAssist(0LL, 0, (__int64 *)&v71, (volatile unsigned __int64 *)&PerformanceCounter.QuadPart);
        if ( v31 )
        {
          v34 = KeGetCurrentPrcb();
          v35 = (signed __int32 *)v34->SchedulerAssist;
          if ( v35 )
          {
            _m_prefetchw(v35);
            v36 = *v35;
            do
            {
              v37 = v36;
              v36 = _InterlockedCompareExchange(v35, v36 & 0xFFDFFFFF, v36);
            }
            while ( v37 != v36 );
            if ( (v36 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v34);
            }
          }
          _enable();
        }
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(0xFuLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
        }
        v29 = v71;
        KiSetClockTimerKTimerDeadlines((__int64)CurrentPrcb, v71, 0);
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      KiUpdateRunTime(v21, v68, v72);
      *(_QWORD *)(v20 + 16) = v29;
      *(_QWORD *)v20 = SharedUserData.BaselineInterruptTimeQpc;
      *(_BYTE *)(v20 + 32) = 0;
      v23 = KiClockTimerPerCpuTickScheduling == 0;
      *(_QWORD *)(v20 + 24) = __rdtsc();
      if ( !v23 )
      {
        v30 = KeGetCurrentIrql();
        __writecr8(0xFuLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(v30, 15);
        }
        if ( CurrentPrcb->ClockTimerState.OneShotState == KClockTimerOneShotArmed )
        {
          CurrentPrcb->ClockTimerState.OneShotState = KClockTimerOneShotRearmRequired;
        }
        KiSetNextClockTickDueTime(v29, 1);
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v30);
        }
        __writecr8(v30);
      }
      return;
    }
    v22 = (char *)&KiClockTickTraces + 40 * (unsigned int)KiClockTickTraceIndex;
    v79 = v22;
    KiClockTickTraceIndex = (KiClockTickTraceIndex + 1) & 0xF;
    v23 = KiClockTimerPerCpuTickScheduling == 0;
    *((_QWORD *)v22 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    if ( v23 )
    {
      if ( KiClockOwnerOneShotRequestState != 1 )
      {
        goto LABEL_34;
      }
      v64 = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v64, 15);
      }
      KiClockOwnerOneShotRequestState = 2;
      KiClockOwnerOneShotRequest = 0LL;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v64);
      }
      v33 = v64;
    }
    else
    {
      if ( CurrentPrcb->ClockTimerState.OneShotState != KClockTimerOneShotArmed )
      {
        goto LABEL_34;
      }
      v33 = KeGetCurrentIrql();
      v70 = v33;
      __writecr8(0xFuLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v33, 15);
        LOBYTE(v33) = v70;
      }
      CurrentPrcb->ClockTimerState.OneShotState = KClockTimerOneShotRearmRequired;
      KiClockOwnerOneShotRequestState = 2;
      KiClockOwnerOneShotRequest = 0LL;
      CurrentPrcb->ClockTimerState.ClockTimerEntries[2].TypeFlags &= ~1u;
      if ( (unsigned int)dword_140E070D8 > 5 )
      {
        v73 = 2;
        v81 = &v73;
        v82 = 4LL;
        v83 = &v69;
        v69 = 0;
        v84 = 1LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E070D8,
          (unsigned __int8 *)word_140048732,
          0LL,
          0LL,
          4u,
          &v80);
        LOBYTE(v33) = v70;
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v33);
        LOBYTE(v33) = v70;
      }
      v33 = (unsigned __int8)v33;
    }
    __writecr8(v33);
LABEL_34:
    KiUpdateTime(v21, v68, v72);
    v71 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    if ( KiClockTimerPerCpuTickScheduling )
    {
      v24 = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v24, 15);
      }
      KiSetNextClockTickDueTime(*(ULONGLONG *)&SharedUserData.InterruptTime.LowPart, 1);
      if ( !KiIrqlFlags )
      {
        goto LABEL_39;
      }
    }
    else
    {
      if ( KiClockOwnerOneShotRequestState != 2 )
      {
LABEL_40:
        *(_QWORD *)v22 = SharedUserData.BaselineInterruptTimeQpc;
        *(_QWORD *)v20 = SharedUserData.BaselineInterruptTimeQpc;
        *((_QWORD *)v22 + 3) = __rdtsc();
        *((_DWORD *)v22 + 8) = KeGetPcr()->Prcb.Number;
        v25 = __rdtsc();
        *(_BYTE *)(v20 + 32) = 1;
        *(_QWORD *)(v20 + 24) = ((unsigned __int64)HIDWORD(v25) << 32) | (unsigned int)v25;
        v26 = v71;
        if ( KiClockState == 2 )
        {
          KiRestoreClockTickRate(v71, &v75, (int *)&v76);
          if ( !KiClockTimerPerCpuTickScheduling )
          {
            _InterlockedExchange(&KiClockState, 0);
            KiEventClockStateChange(0, 2, &v76, &v75);
            v26 = v71;
          }
        }
        KiClockTimerNextTickTime = v26 + (unsigned int)KeTimeIncrement;
        p_ClockTimerState->NextTickDueTime = v26 + p_ClockTimerState->TimeIncrement;
        *((_QWORD *)v79 + 2) = v26;
        *(_QWORD *)(v20 + 16) = v26;
        return;
      }
      v24 = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v24, 15);
      }
      KiSetClockIntervalToMinimumRequested();
      if ( !KiIrqlFlags )
      {
LABEL_39:
        __writecr8(v24);
        goto LABEL_40;
      }
    }
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v24);
    goto LABEL_39;
  }
  v13 = v71;
  if ( KiClockTimerPerCpuTickScheduling && CurrentPrcb->ClockTimerState.OneShotState == KClockTimerOneShotArmed )
  {
    v14 = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v14, 15);
    }
    CurrentPrcb->ClockTimerState.OneShotState = KClockTimerOneShotRearmRequired;
    KiSetNextClockTickDueTime(v13, 1);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
    }
    __writecr8(v14);
    if ( !v7 )
    {
      goto LABEL_24;
    }
    goto LABEL_23;
  }
  if ( KiClockOwnerOneShotRequestState == 1 )
  {
    v54 = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v54, 15);
    }
    KiClockOwnerOneShotRequestState = 2;
    KiSetClockIntervalToMinimumRequested();
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v54);
    }
    __writecr8(v54);
    if ( !v7 )
    {
      goto LABEL_24;
    }
LABEL_23:
    *v7 = 1;
LABEL_24:
    ++qword_140F223B8;
  }
}
