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

__int64 __fastcall KiCheckWaitNext(__int64 a1, __int64 a2, char a3, _QWORD *a4, _DWORD *a5)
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
  unsigned __int32 *SchedulerAssist; // r8
  bool v31; // r8
  struct _KPRCB *v32; // rcx
  unsigned __int32 *v33; // r8
  unsigned __int32 v34; // eax
  __int64 v35; // rdx
  unsigned __int32 v36; // ett
  struct _KPRCB *v37; // rcx
  unsigned __int32 *v38; // r8
  unsigned __int32 v39; // eax
  __int64 v40; // rdx
  unsigned __int32 v41; // ett
  unsigned __int32 v42; // eax
  __int64 v43; // rdx
  unsigned __int32 v44; // ett
  unsigned __int32 v45; // ett
  signed __int32 v46[18]; // [rsp+0h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  if ( _bittestandreset((signed __int32 *)(a1 + 116), 2u) )
  {
    v5 = (2 * _bittestandreset((signed __int32 *)(a1 + 116), 0x10u)) | 1;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    *(_BYTE *)(a1 + 390) = CurrentIrql;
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
        SchedulerAssist = (unsigned __int32 *)v29->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v34 = *SchedulerAssist;
          do
          {
            v35 = v34;
            LODWORD(v35) = v34 & 0xFFDFFFFF;
            v36 = v34;
            v34 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v34 & 0xFFDFFFFF, v34);
          }
          while ( v36 != v34 );
          if ( (v34 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v29, v35, SchedulerAssist);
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
            _InterlockedOr(v46, 0);
            CurrentPrcb->RcuData.GraceSequenceQuiescent = qword_140F11E68;
          }
          if ( v31 )
          {
            v32 = KeGetCurrentPrcb();
            v33 = (unsigned __int32 *)v32->SchedulerAssist;
            if ( v33 )
            {
              _m_prefetchw(v33);
              v42 = *v33;
              do
              {
                v43 = v42;
                LODWORD(v43) = v42 & 0xFFDFFFFF;
                v44 = v42;
                v42 = _InterlockedCompareExchange((volatile signed __int32 *)v33, v42 & 0xFFDFFFFF, v42);
              }
              while ( v44 != v42 );
              if ( (v42 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick(v32, v43, v33);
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
      v37 = KeGetCurrentPrcb();
      v38 = (unsigned __int32 *)v37->SchedulerAssist;
      if ( !v38 )
      {
LABEL_52:
        _enable();
        goto LABEL_7;
      }
      _m_prefetchw(v38);
      v39 = *v38;
      do
      {
        v40 = v39;
        LODWORD(v40) = v39 & 0xFFDFFFFF;
        v41 = v39;
        v39 = _InterlockedCompareExchange((volatile signed __int32 *)v38, v39 & 0xFFDFFFFF, v39);
      }
      while ( v41 != v39 );
    }
    else
    {
      if ( !v19 )
      {
        goto LABEL_7;
      }
      v37 = KeGetCurrentPrcb();
      v38 = (unsigned __int32 *)v37->SchedulerAssist;
      if ( !v38 )
      {
        goto LABEL_52;
      }
      _m_prefetchw(v38);
      v39 = *v38;
      do
      {
        v40 = v39;
        LODWORD(v40) = v39 & 0xFFDFFFFF;
        v45 = v39;
        v39 = _InterlockedCompareExchange((volatile signed __int32 *)v38, v39 & 0xFFDFFFFF, v39);
      }
      while ( v45 != v39 );
    }
    if ( (v39 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(v37, v40, v38);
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
      *a4 = v16 - *(_QWORD *)a2 - *(_QWORD *)(a1 + 248);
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
