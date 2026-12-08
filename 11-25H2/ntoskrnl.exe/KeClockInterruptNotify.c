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

void __fastcall KeClockInterruptNotify(__int64 a1, unsigned __int8 a2, unsigned int a3)
{
  char v3; // r15
  struct _KPRCB *CurrentPrcb; // rdi
  char *v6; // r12
  bool v7; // cc
  __int64 GraceSequenceQuiescent; // rdx
  unsigned int v9; // esi
  struct _KPRCB *v10; // rcx
  signed __int32 *v11; // r8
  ULONGLONG v12; // rsi
  unsigned __int8 v13; // bl
  ULONGLONG InterruptTimePrecise; // rax
  __int64 v15; // rcx
  ULONGLONG v16; // rsi
  unsigned __int64 *v17; // rcx
  __int64 ClockTickTraceIndex; // rcx
  __int64 v19; // r12
  char v20; // r13
  char *v21; // rsi
  bool v22; // zf
  unsigned __int8 v23; // di
  unsigned __int64 v24; // rax
  ULONGLONG v25; // rsi
  signed __int32 v26; // eax
  signed __int32 v27; // ett
  ULONGLONG v28; // rsi
  unsigned __int8 v29; // bl
  bool v30; // bl
  unsigned __int8 CurrentIrql; // bl
  unsigned __int64 v32; // rax
  struct _KPRCB *v33; // rcx
  signed __int32 *v34; // r8
  signed __int32 v35; // eax
  signed __int32 v36; // ett
  bool v37; // al
  _LIST_ENTRY *AwaitingCompletion; // rsi
  bool v39; // r8
  _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v41; // rax
  bool v42; // r8
  _LIST_ENTRY *v43; // rcx
  struct _LIST_ENTRY *v44; // rax
  struct _LIST_ENTRY *v45; // rcx
  struct _LIST_ENTRY *Blink; // rax
  struct _KPRCB *v47; // rcx
  signed __int32 *SchedulerAssist; // r8
  bool v49; // al
  struct _KPRCB *v50; // rcx
  signed __int32 *v51; // r8
  unsigned __int8 v52; // bl
  signed __int32 v53; // eax
  signed __int32 v54; // ett
  struct _KPRCB *v55; // rcx
  signed __int32 *v56; // r8
  signed __int32 v57; // eax
  signed __int32 v58; // ett
  signed __int32 v59; // eax
  signed __int32 v60; // ett
  signed __int32 *v61; // r8
  unsigned __int8 v62; // di
  signed __int32 v63; // ett
  int v64; // eax
  signed __int32 v65[8]; // [rsp+0h] [rbp-99h] BYREF
  unsigned __int8 v66; // [rsp+30h] [rbp-69h]
  char v67; // [rsp+31h] [rbp-68h] BYREF
  unsigned __int64 v68; // [rsp+38h] [rbp-61h]
  ULONGLONG v69; // [rsp+40h] [rbp-59h] BYREF
  unsigned int v70; // [rsp+48h] [rbp-51h]
  int v71; // [rsp+4Ch] [rbp-4Dh] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+50h] [rbp-49h] BYREF
  __int64 v73; // [rsp+58h] [rbp-41h] BYREF
  __int64 v74; // [rsp+60h] [rbp-39h] BYREF
  _KCLOCK_TIMER_STATE *p_ClockTimerState; // [rsp+68h] [rbp-31h]
  char *v76; // [rsp+70h] [rbp-29h]
  char *v77; // [rsp+78h] [rbp-21h]
  struct _EVENT_DATA_DESCRIPTOR v78; // [rsp+80h] [rbp-19h] BYREF
  int *v79; // [rsp+A0h] [rbp+7h]
  __int64 v80; // [rsp+A8h] [rbp+Fh]
  char *v81; // [rsp+B0h] [rbp+17h]
  __int64 v82; // [rsp+B8h] [rbp+1Fh]

  v70 = a3;
  v74 = 0LL;
  v3 = 0;
  CurrentPrcb = KeGetCurrentPrcb();
  v66 = a2;
  v6 = 0LL;
  PerformanceCounter.QuadPart = 0LL;
  v76 = 0LL;
  v7 = CurrentPrcb->NestingLevel <= 1u;
  p_ClockTimerState = &CurrentPrcb->ClockTimerState;
  v73 = 0LL;
  v69 = 0LL;
  if ( !v7 )
  {
    goto LABEL_5;
  }
  if ( CurrentPrcb->RcuData.AwaitingCompletion )
  {
    v37 = KeDisableInterrupts();
    AwaitingCompletion = CurrentPrcb->RcuData.AwaitingCompletion;
    v39 = v37;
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
          v45 = AwaitingCompletion->Flink;
          Blink = AwaitingCompletion->Blink;
          if ( AwaitingCompletion->Flink->Blink != AwaitingCompletion || Blink->Flink != AwaitingCompletion )
          {
LABEL_93:
            __fastfail(3u);
          }
          Blink->Flink = v45;
          v45->Blink = Blink;
        }
        v41 = AwaitingCompletion[3].Flink;
        AwaitingCompletion->Flink = 0LL;
        AwaitingCompletion[1].Flink = v41[3].Blink;
      }
      if ( v39 )
      {
        v47 = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)v47->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v53 = *SchedulerAssist;
          do
          {
            v54 = v53;
            v53 = _InterlockedCompareExchange(SchedulerAssist, v53 & 0xFFDFFFFF, v53);
          }
          while ( v54 != v53 );
          if ( (v53 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v47);
          }
        }
        _enable();
      }
      if ( AwaitingCompletion[1].Flink == AwaitingCompletion[1].Blink )
      {
        goto LABEL_3;
      }
      if ( ((__int64)AwaitingCompletion[2].Blink->Flink & (__int64)AwaitingCompletion[2].Flink[2].Blink) == 0 )
      {
        if ( (unsigned int)KiSrcuReportQuiescent(
                             (__int64)&AwaitingCompletion[-1].Blink,
                             (__int64)AwaitingCompletion[1].Flink) )
        {
          KiSrcuFlushCompleted((__int64)AwaitingCompletion[3].Flink);
        }
        goto LABEL_3;
      }
      v42 = KeDisableInterrupts();
      if ( !AwaitingCompletion->Flink )
      {
        v43 = CurrentPrcb->RcuData.AwaitingCompletion;
        if ( v43 )
        {
          v44 = v43->Blink;
          if ( v44->Flink != v43 )
          {
            goto LABEL_93;
          }
          AwaitingCompletion->Flink = v43;
          AwaitingCompletion->Blink = v44;
          v44->Flink = AwaitingCompletion;
          v43->Blink = AwaitingCompletion;
        }
        else
        {
          AwaitingCompletion->Blink = AwaitingCompletion;
          AwaitingCompletion->Flink = AwaitingCompletion;
          CurrentPrcb->RcuData.AwaitingCompletion = AwaitingCompletion;
        }
      }
      if ( !v42 )
      {
        goto LABEL_3;
      }
      v55 = KeGetCurrentPrcb();
      v56 = (signed __int32 *)v55->SchedulerAssist;
      if ( !v56 )
      {
LABEL_114:
        _enable();
        goto LABEL_3;
      }
      _m_prefetchw(v56);
      v57 = *v56;
      do
      {
        v58 = v57;
        v57 = _InterlockedCompareExchange(v56, v57 & 0xFFDFFFFF, v57);
      }
      while ( v58 != v57 );
    }
    else
    {
      if ( !v37 )
      {
        goto LABEL_3;
      }
      v55 = KeGetCurrentPrcb();
      v61 = (signed __int32 *)v55->SchedulerAssist;
      if ( !v61 )
      {
        goto LABEL_114;
      }
      _m_prefetchw(v61);
      v57 = *v61;
      do
      {
        v63 = v57;
        v57 = _InterlockedCompareExchange(v61, v57 & 0xFFDFFFFF, v57);
      }
      while ( v63 != v57 );
    }
    if ( (v57 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v55);
    }
    goto LABEL_114;
  }
LABEL_3:
  if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
  {
    v49 = KeDisableInterrupts();
    if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
    {
      CurrentPrcb->RcuData.GracePeriodNeeded = 0;
      _InterlockedOr(v65, 0);
      CurrentPrcb->RcuData.GraceSequenceQuiescent = qword_140F11E68;
    }
    if ( v49 )
    {
      v50 = KeGetCurrentPrcb();
      v51 = (signed __int32 *)v50->SchedulerAssist;
      if ( v51 )
      {
        _m_prefetchw(v51);
        v59 = *v51;
        do
        {
          v60 = v59;
          v59 = _InterlockedCompareExchange(v51, v59 & 0xFFDFFFFF, v59);
        }
        while ( v60 != v59 );
        if ( (v59 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v50);
        }
      }
      _enable();
    }
  }
  GraceSequenceQuiescent = CurrentPrcb->RcuData.GraceSequenceQuiescent;
  if ( GraceSequenceQuiescent != CurrentPrcb->RcuData.GraceSequenceReported )
  {
    v17 = (unsigned __int64 *)((char *)&KiRcuData + 32 * CurrentPrcb->Number);
    if ( (*v17 & *(_QWORD *)(v17[1] + 56)) == 0 )
    {
      if ( (unsigned int)KiRcuReportQuiescentState(v17, GraceSequenceQuiescent) )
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
  v9 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&KiForceIdleLock, 0LL) )
  {
    do
    {
      if ( (++v9 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v9);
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
    v16 = InterruptTimePrecise;
    v69 = InterruptTimePrecise;
    if ( !KiClockTimerPerCpuTickScheduling )
    {
      PoExecuteIdleCheck(InterruptTimePrecise);
    }
    if ( KiForceIdleWatchdogResetCount == 32 )
    {
      guard_dispatch_icall_no_overrides(v15);
      v64 = 0;
    }
    else
    {
      v64 = KiForceIdleWatchdogResetCount + 1;
    }
    KiForceIdleWatchdogResetCount = v64;
    if ( v16 - KiForceIdleActiveLastStartTime > 0x1312D00 )
    {
      KiResetForceIdle(2, 1);
    }
    else
    {
      ++qword_140F223B0;
      v3 = 1;
      v6 = (char *)&KiClockTickSkipTraces + 16 * (unsigned int)KiClockTickSkipTraceIndex;
      v76 = v6;
      KiClockTickSkipTraceIndex = ((_BYTE)KiClockTickSkipTraceIndex + 1) & 0xF;
      *v6 = 0;
      *((_QWORD *)v6 + 1) = v16;
    }
  }
  _InterlockedAnd64(&KiForceIdleLock, 0LL);
  v10 = KeGetCurrentPrcb();
  v11 = (signed __int32 *)v10->SchedulerAssist;
  if ( v11 )
  {
    _m_prefetchw(v11);
    v26 = *v11;
    do
    {
      v27 = v26;
      v26 = _InterlockedCompareExchange(v11, v26 & 0xFFDFFFFF, v26);
    }
    while ( v27 != v26 );
    if ( (v26 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v10);
    }
  }
  _enable();
  if ( !v3 )
  {
LABEL_31:
    ClockTickTraceIndex = CurrentPrcb->ClockTimerState.ClockTickTraceIndex;
    v19 = (__int64)&CurrentPrcb->ClockTimerState.ClockTickTraces[ClockTickTraceIndex];
    CurrentPrcb->ClockTimerState.ClockTickTraceIndex = ((_BYTE)ClockTickTraceIndex + 1) & 0xF;
    *(_QWORD *)(v19 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v20 = *(_BYTE *)(a1 + 368) & 1;
    if ( !CurrentPrcb->ClockOwner )
    {
      if ( KiSerializeTimerExpiration || !KiClockTimerPerCpuTickScheduling )
      {
        v28 = RtlGetInterruptTimePrecise(&PerformanceCounter);
      }
      else
      {
        v30 = KeDisableInterrupts();
        KiUpdateTimeAssist(0LL, 0, (__int64 *)&v69, (volatile unsigned __int64 *)&PerformanceCounter.QuadPart);
        if ( v30 )
        {
          v33 = KeGetCurrentPrcb();
          v34 = (signed __int32 *)v33->SchedulerAssist;
          if ( v34 )
          {
            _m_prefetchw(v34);
            v35 = *v34;
            do
            {
              v36 = v35;
              v35 = _InterlockedCompareExchange(v34, v35 & 0xFFDFFFFF, v35);
            }
            while ( v36 != v35 );
            if ( (v35 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v33);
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
        v28 = v69;
        KiSetClockTimerKTimerDeadlines((__int64)CurrentPrcb, v69, 0);
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      KiUpdateRunTime(v20, v66, v70);
      *(_QWORD *)(v19 + 16) = v28;
      *(_QWORD *)v19 = SharedUserData.BaselineInterruptTimeQpc;
      *(_BYTE *)(v19 + 32) = 0;
      v22 = KiClockTimerPerCpuTickScheduling == 0;
      *(_QWORD *)(v19 + 24) = __rdtsc();
      if ( !v22 )
      {
        v29 = KeGetCurrentIrql();
        __writecr8(0xFuLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(v29, 15);
        }
        if ( CurrentPrcb->ClockTimerState.OneShotState == KClockTimerOneShotArmed )
        {
          CurrentPrcb->ClockTimerState.OneShotState = KClockTimerOneShotRearmRequired;
        }
        KiSetNextClockTickDueTime(v28, 1);
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v29);
        }
        __writecr8(v29);
      }
      return;
    }
    v21 = (char *)&KiClockTickTraces + 40 * (unsigned int)KiClockTickTraceIndex;
    v77 = v21;
    KiClockTickTraceIndex = (KiClockTickTraceIndex + 1) & 0xF;
    v22 = KiClockTimerPerCpuTickScheduling == 0;
    *((_QWORD *)v21 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    if ( v22 )
    {
      if ( KiClockOwnerOneShotRequestState != 1 )
      {
        goto LABEL_34;
      }
      v62 = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v62, 15);
      }
      KiClockOwnerOneShotRequestState = 2;
      KiClockOwnerOneShotRequest = 0LL;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v62);
      }
      v32 = v62;
    }
    else
    {
      if ( CurrentPrcb->ClockTimerState.OneShotState != KClockTimerOneShotArmed )
      {
        goto LABEL_34;
      }
      v32 = KeGetCurrentIrql();
      v68 = v32;
      __writecr8(0xFuLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v32, 15);
        LOBYTE(v32) = v68;
      }
      CurrentPrcb->ClockTimerState.OneShotState = KClockTimerOneShotRearmRequired;
      KiClockOwnerOneShotRequestState = 2;
      KiClockOwnerOneShotRequest = 0LL;
      CurrentPrcb->ClockTimerState.ClockTimerEntries[2].TypeFlags &= ~1u;
      if ( (unsigned int)dword_140E070D8 > 5 )
      {
        v71 = 2;
        v79 = &v71;
        v80 = 4LL;
        v81 = &v67;
        v67 = 0;
        v82 = 1LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E070D8,
          (unsigned __int8 *)word_140048732,
          0LL,
          0LL,
          4u,
          &v78);
        LOBYTE(v32) = v68;
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v32);
        LOBYTE(v32) = v68;
      }
      v32 = (unsigned __int8)v32;
    }
    __writecr8(v32);
LABEL_34:
    KiUpdateTime(v20, v66, v70);
    v69 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    if ( KiClockTimerPerCpuTickScheduling )
    {
      v23 = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v23, 15);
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
        *(_QWORD *)v21 = SharedUserData.BaselineInterruptTimeQpc;
        *(_QWORD *)v19 = SharedUserData.BaselineInterruptTimeQpc;
        *((_QWORD *)v21 + 3) = __rdtsc();
        *((_DWORD *)v21 + 8) = KeGetPcr()->Prcb.Number;
        v24 = __rdtsc();
        *(_BYTE *)(v19 + 32) = 1;
        *(_QWORD *)(v19 + 24) = ((unsigned __int64)HIDWORD(v24) << 32) | (unsigned int)v24;
        v25 = v69;
        if ( KiClockState == 2 )
        {
          KiRestoreClockTickRate(v69, &v73, (int *)&v74);
          if ( !KiClockTimerPerCpuTickScheduling )
          {
            _InterlockedExchange(&KiClockState, 0);
            KiEventClockStateChange(0, 2, &v74, &v73);
            v25 = v69;
          }
        }
        KiClockTimerNextTickTime = v25 + (unsigned int)KeTimeIncrement;
        p_ClockTimerState->NextTickDueTime = v25 + p_ClockTimerState->TimeIncrement;
        *((_QWORD *)v77 + 2) = v25;
        *(_QWORD *)(v19 + 16) = v25;
        return;
      }
      v23 = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v23, 15);
      }
      KiSetClockIntervalToMinimumRequested();
      if ( !KiIrqlFlags )
      {
LABEL_39:
        __writecr8(v23);
        goto LABEL_40;
      }
    }
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v23);
    goto LABEL_39;
  }
  v12 = v69;
  if ( KiClockTimerPerCpuTickScheduling && CurrentPrcb->ClockTimerState.OneShotState == KClockTimerOneShotArmed )
  {
    v13 = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v13, 15);
    }
    CurrentPrcb->ClockTimerState.OneShotState = KClockTimerOneShotRearmRequired;
    KiSetNextClockTickDueTime(v12, 1);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
    }
    __writecr8(v13);
    if ( !v6 )
    {
      goto LABEL_24;
    }
    goto LABEL_23;
  }
  if ( KiClockOwnerOneShotRequestState == 1 )
  {
    v52 = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v52, 15);
    }
    KiClockOwnerOneShotRequestState = 2;
    KiSetClockIntervalToMinimumRequested();
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v52);
    }
    __writecr8(v52);
    if ( !v6 )
    {
      goto LABEL_24;
    }
LABEL_23:
    *v6 = 1;
LABEL_24:
    ++qword_140F223B8;
  }
}
