/*
 * XREFs of KiCheckWaitNext
 * Callers:
 *     KeRemovePriQueue
 *     KeWaitForAlertByThreadId
 *     KiWaitForAllObjects
 * Callees:
 *     KeDisableInterrupts
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRcuFlushCompleted
 *     KiRcuReportQuiescentState
 *     KiRemoveSystemWorkPriorityKick
 *     KiSrcuFlushCompleted
 *     KiSrcuReportQuiescent
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall KiCheckWaitNext(struct _KTHREAD *a1, __int64 a2, char a3, _QWORD *a4, _DWORD *a5)
{
  unsigned int v5; // ebx
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rdi
  __int64 GraceSequenceQuiescent; // rdx
  volatile unsigned __int64 InterruptTimeBias; // rax
  ULONGLONG InterruptTimePrecise; // rcx
  ULONGLONG v16; // rcx
  _DWORD *v17; // rax
  unsigned __int64 *v18; // rcx
  bool v19; // al
  _LIST_ENTRY *AwaitingCompletion; // r12
  bool v21; // r8
  _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v23; // rax
  bool v24; // r8
  _LIST_ENTRY *v25; // rax
  struct _LIST_ENTRY *v26; // rcx
  struct _LIST_ENTRY *v27; // rcx
  struct _LIST_ENTRY *Blink; // rax
  struct _KPRCB *v29; // rcx
  signed __int32 *SchedulerAssist; // r8
  bool v31; // r8
  struct _KPRCB *v32; // rcx
  signed __int32 *v33; // r8
  signed __int32 v34; // eax
  signed __int32 v35; // ett
  struct _KPRCB *v36; // rcx
  signed __int32 *v37; // r8
  signed __int32 v38; // eax
  signed __int32 v39; // ett
  signed __int32 v40; // eax
  signed __int32 v41; // ett
  signed __int32 *v42; // r8
  signed __int32 v43; // ett
  signed __int32 v44[18]; // [rsp+0h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  if ( _bittestandreset((signed __int32 *)&a1->116, 2u) )
  {
    v5 = (2 * _bittestandreset((signed __int32 *)&a1->116, 0x10u)) | 1;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    a1->WaitIrql = CurrentIrql;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( CurrentPrcb->NestingLevel <= 1u )
  {
    if ( !CurrentPrcb->RcuData.AwaitingCompletion )
    {
      goto LABEL_7;
    }
    v19 = KeDisableInterrupts();
    AwaitingCompletion = CurrentPrcb->RcuData.AwaitingCompletion;
    v21 = v19;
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
          v27 = AwaitingCompletion->Flink;
          Blink = AwaitingCompletion->Blink;
          if ( AwaitingCompletion->Flink->Blink != AwaitingCompletion || Blink->Flink != AwaitingCompletion )
          {
LABEL_33:
            __fastfail(3u);
          }
          Blink->Flink = v27;
          v27->Blink = Blink;
        }
        v23 = AwaitingCompletion[3].Flink;
        AwaitingCompletion->Flink = 0LL;
        AwaitingCompletion[1].Flink = v23[3].Blink;
      }
      if ( v21 )
      {
        v29 = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)v29->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v34 = *SchedulerAssist;
          do
          {
            v35 = v34;
            v34 = _InterlockedCompareExchange(SchedulerAssist, v34 & 0xFFDFFFFF, v34);
          }
          while ( v35 != v34 );
          if ( (v34 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v29);
          }
        }
        _enable();
      }
      if ( AwaitingCompletion[1].Flink == AwaitingCompletion[1].Blink )
      {
        goto LABEL_7;
      }
      if ( ((__int64)AwaitingCompletion[2].Blink->Flink & (__int64)AwaitingCompletion[2].Flink[2].Blink) == 0 )
      {
        if ( (unsigned int)KiSrcuReportQuiescent(
                             (__int64)&AwaitingCompletion[-1].Blink,
                             (__int64)AwaitingCompletion[1].Flink) )
        {
          KiSrcuFlushCompleted((__int64)AwaitingCompletion[3].Flink);
        }
        goto LABEL_7;
      }
      v24 = KeDisableInterrupts();
      if ( !AwaitingCompletion->Flink )
      {
        v25 = CurrentPrcb->RcuData.AwaitingCompletion;
        if ( v25 )
        {
          v26 = v25->Blink;
          if ( v26->Flink != v25 )
          {
            goto LABEL_33;
          }
          AwaitingCompletion->Flink = v25;
          AwaitingCompletion->Blink = v26;
          v26->Flink = AwaitingCompletion;
          v25->Blink = AwaitingCompletion;
        }
        else
        {
          AwaitingCompletion->Blink = AwaitingCompletion;
          AwaitingCompletion->Flink = AwaitingCompletion;
          CurrentPrcb->RcuData.AwaitingCompletion = AwaitingCompletion;
        }
      }
      if ( !v24 )
      {
LABEL_7:
        if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
        {
          v31 = KeDisableInterrupts();
          if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
          {
            CurrentPrcb->RcuData.GracePeriodNeeded = 0;
            _InterlockedOr(v44, 0);
            CurrentPrcb->RcuData.GraceSequenceQuiescent = qword_140F21E08;
          }
          if ( v31 )
          {
            v32 = KeGetCurrentPrcb();
            v33 = (signed __int32 *)v32->SchedulerAssist;
            if ( v33 )
            {
              _m_prefetchw(v33);
              v40 = *v33;
              do
              {
                v41 = v40;
                v40 = _InterlockedCompareExchange(v33, v40 & 0xFFDFFFFF, v40);
              }
              while ( v41 != v40 );
              if ( (v40 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v32);
              }
            }
            _enable();
          }
        }
        GraceSequenceQuiescent = CurrentPrcb->RcuData.GraceSequenceQuiescent;
        if ( GraceSequenceQuiescent != CurrentPrcb->RcuData.GraceSequenceReported )
        {
          v18 = (unsigned __int64 *)((char *)&KiRcuData + 32 * CurrentPrcb->Number);
          if ( (*(_QWORD *)(v18[1] + 56) & *v18) == 0 )
          {
            if ( (unsigned int)KiRcuReportQuiescentState(v18, GraceSequenceQuiescent) )
            {
              KiRcuFlushCompleted(CurrentPrcb->RcuData.ExpediteReporting);
            }
          }
        }
        goto LABEL_9;
      }
      v36 = KeGetCurrentPrcb();
      v37 = (signed __int32 *)v36->SchedulerAssist;
      if ( !v37 )
      {
LABEL_52:
        _enable();
        goto LABEL_7;
      }
      _m_prefetchw(v37);
      v38 = *v37;
      do
      {
        v39 = v38;
        v38 = _InterlockedCompareExchange(v37, v38 & 0xFFDFFFFF, v38);
      }
      while ( v39 != v38 );
    }
    else
    {
      if ( !v19 )
      {
        goto LABEL_7;
      }
      v36 = KeGetCurrentPrcb();
      v42 = (signed __int32 *)v36->SchedulerAssist;
      if ( !v42 )
      {
        goto LABEL_52;
      }
      _m_prefetchw(v42);
      v38 = *v42;
      do
      {
        v43 = v38;
        v38 = _InterlockedCompareExchange(v42, v38 & 0xFFDFFFFF, v38);
      }
      while ( v43 != v38 );
    }
    if ( (v38 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v36);
    }
    goto LABEL_52;
  }
LABEL_9:
  if ( a2 )
  {
    if ( *(int *)(a2 + 4) < 0 )
    {
      if ( a3 )
      {
        InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
        InterruptTimeBias = SharedUserData.InterruptTimeBias;
      }
      else
      {
        InterruptTimeBias = SharedUserData.InterruptTimeBias;
        InterruptTimePrecise = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      v16 = InterruptTimePrecise - InterruptTimeBias;
      v17 = a5;
      *a4 = v16 - *(_QWORD *)a2 - a1->RelativeTimerBias;
      *v17 = 2;
    }
    else
    {
      *a4 = *(_QWORD *)a2;
      *a5 = 1;
    }
  }
  else
  {
    *a5 = 0;
  }
  return v5;
}
