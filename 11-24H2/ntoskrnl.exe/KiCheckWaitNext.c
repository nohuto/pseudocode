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
  __int64 v19; // r8
  bool v20; // al
  _LIST_ENTRY *AwaitingCompletion; // r12
  bool v22; // r8
  _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v24; // rax
  __int64 v25; // r8
  bool v26; // r8
  _LIST_ENTRY *v27; // rax
  struct _LIST_ENTRY *v28; // rcx
  struct _LIST_ENTRY *v29; // rcx
  struct _LIST_ENTRY *Blink; // rax
  struct _KPRCB *v31; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  bool v33; // r8
  struct _KPRCB *v34; // rcx
  unsigned __int32 *v35; // r8
  unsigned __int32 v36; // eax
  __int64 v37; // rdx
  unsigned __int32 v38; // ett
  struct _KPRCB *v39; // rcx
  unsigned __int32 *v40; // r8
  unsigned __int32 v41; // eax
  __int64 v42; // rdx
  unsigned __int32 v43; // ett
  unsigned __int32 v44; // eax
  __int64 v45; // rdx
  unsigned __int32 v46; // ett
  unsigned __int32 v47; // ett
  signed __int32 v48[18]; // [rsp+0h] [rbp-48h] BYREF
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
    v20 = KeDisableInterrupts();
    AwaitingCompletion = CurrentPrcb->RcuData.AwaitingCompletion;
    v22 = v20;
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
          v29 = AwaitingCompletion->Flink;
          Blink = AwaitingCompletion->Blink;
          if ( AwaitingCompletion->Flink->Blink != AwaitingCompletion || Blink->Flink != AwaitingCompletion )
          {
LABEL_33:
            __fastfail(3u);
          }
          Blink->Flink = v29;
          v29->Blink = Blink;
        }
        v24 = AwaitingCompletion[3].Flink;
        AwaitingCompletion->Flink = 0LL;
        AwaitingCompletion[1].Flink = v24[3].Blink;
      }
      if ( v22 )
      {
        v31 = KeGetCurrentPrcb();
        SchedulerAssist = (unsigned __int32 *)v31->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v36 = *SchedulerAssist;
          do
          {
            v37 = v36;
            LODWORD(v37) = v36 & 0xFFDFFFFF;
            v38 = v36;
            v36 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v36 & 0xFFDFFFFF, v36);
          }
          while ( v38 != v36 );
          if ( (v36 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v31, v37, SchedulerAssist);
          }
        }
        _enable();
      }
      v25 = (__int64)AwaitingCompletion[1].Flink;
      if ( (struct _LIST_ENTRY *)v25 == AwaitingCompletion[1].Blink )
      {
        goto LABEL_7;
      }
      if ( ((__int64)AwaitingCompletion[2].Blink->Flink & (__int64)AwaitingCompletion[2].Flink[2].Blink) == 0 )
      {
        if ( (unsigned int)KiSrcuReportQuiescent(
                             (__int64)&AwaitingCompletion[-1].Blink,
                             (__int64)AwaitingCompletion[1].Flink,
                             v25,
                             (__int64)a4) )
        {
          KiSrcuFlushCompleted((__int64)AwaitingCompletion[3].Flink);
        }
        goto LABEL_7;
      }
      v26 = KeDisableInterrupts();
      if ( !AwaitingCompletion->Flink )
      {
        v27 = CurrentPrcb->RcuData.AwaitingCompletion;
        if ( v27 )
        {
          v28 = v27->Blink;
          if ( v28->Flink != v27 )
          {
            goto LABEL_33;
          }
          AwaitingCompletion->Flink = v27;
          AwaitingCompletion->Blink = v28;
          v28->Flink = AwaitingCompletion;
          v27->Blink = AwaitingCompletion;
        }
        else
        {
          AwaitingCompletion->Blink = AwaitingCompletion;
          AwaitingCompletion->Flink = AwaitingCompletion;
          CurrentPrcb->RcuData.AwaitingCompletion = AwaitingCompletion;
        }
      }
      if ( !v26 )
      {
LABEL_7:
        if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
        {
          v33 = KeDisableInterrupts();
          if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
          {
            CurrentPrcb->RcuData.GracePeriodNeeded = 0;
            _InterlockedOr(v48, 0);
            CurrentPrcb->RcuData.GraceSequenceQuiescent = qword_140F21E08;
          }
          if ( v33 )
          {
            v34 = KeGetCurrentPrcb();
            v35 = (unsigned __int32 *)v34->SchedulerAssist;
            if ( v35 )
            {
              _m_prefetchw(v35);
              v44 = *v35;
              do
              {
                v45 = v44;
                LODWORD(v45) = v44 & 0xFFDFFFFF;
                v46 = v44;
                v44 = _InterlockedCompareExchange((volatile signed __int32 *)v35, v44 & 0xFFDFFFFF, v44);
              }
              while ( v46 != v44 );
              if ( (v44 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick(v34, v45, v35);
              }
            }
            _enable();
          }
        }
        GraceSequenceQuiescent = CurrentPrcb->RcuData.GraceSequenceQuiescent;
        if ( GraceSequenceQuiescent != CurrentPrcb->RcuData.GraceSequenceReported )
        {
          v18 = (unsigned __int64 *)((char *)&KiRcuData + 32 * CurrentPrcb->Number);
          v19 = *(_QWORD *)(v18[1] + 56);
          if ( (v19 & *v18) == 0 )
          {
            if ( (unsigned int)KiRcuReportQuiescentState(v18, GraceSequenceQuiescent, v19, (__int64)a4) )
            {
              KiRcuFlushCompleted(CurrentPrcb->RcuData.ExpediteReporting);
            }
          }
        }
        goto LABEL_9;
      }
      v39 = KeGetCurrentPrcb();
      v40 = (unsigned __int32 *)v39->SchedulerAssist;
      if ( !v40 )
      {
LABEL_52:
        _enable();
        goto LABEL_7;
      }
      _m_prefetchw(v40);
      v41 = *v40;
      do
      {
        v42 = v41;
        LODWORD(v42) = v41 & 0xFFDFFFFF;
        v43 = v41;
        v41 = _InterlockedCompareExchange((volatile signed __int32 *)v40, v41 & 0xFFDFFFFF, v41);
      }
      while ( v43 != v41 );
    }
    else
    {
      if ( !v20 )
      {
        goto LABEL_7;
      }
      v39 = KeGetCurrentPrcb();
      v40 = (unsigned __int32 *)v39->SchedulerAssist;
      if ( !v40 )
      {
        goto LABEL_52;
      }
      _m_prefetchw(v40);
      v41 = *v40;
      do
      {
        v42 = v41;
        LODWORD(v42) = v41 & 0xFFDFFFFF;
        v47 = v41;
        v41 = _InterlockedCompareExchange((volatile signed __int32 *)v40, v41 & 0xFFDFFFFF, v41);
      }
      while ( v47 != v41 );
    }
    if ( (v41 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(v39, v42, v40);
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
