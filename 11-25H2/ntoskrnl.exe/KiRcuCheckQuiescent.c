/*
 * XREFs of KiRcuCheckQuiescent
 * Callers:
 *     ?KiForceIdleParkUnparkProcessor@@YAXPEAU_KPRCB@@E@Z
 *     KeRcuReadUnlock
 *     KiDispatchInterrupt
 *     KiRetireDpcList
 * Callees:
 *     KeDisableInterrupts
 *     KiRcuFlushCompleted
 *     KiRcuReportQuiescentState
 *     KiRemoveSystemWorkPriorityKick
 *     KiSrcuFlushCompleted
 *     KiSrcuReportQuiescent
 */

void __fastcall KiRcuCheckQuiescent(struct _KPRCB *a1)
{
  unsigned __int64 GraceSequenceQuiescent; // rdx
  unsigned __int64 *v3; // rcx
  bool v4; // al
  _LIST_ENTRY *AwaitingCompletion; // rdi
  bool v6; // r8
  _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v8; // rax
  bool v9; // r8
  _LIST_ENTRY *v10; // rcx
  struct _LIST_ENTRY *v11; // rax
  struct _LIST_ENTRY *v12; // rcx
  struct _LIST_ENTRY *Blink; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  bool v16; // al
  struct _KPRCB *v17; // rcx
  signed __int32 *v18; // r8
  signed __int32 v19; // eax
  signed __int32 v20; // ett
  struct _KPRCB *v21; // rcx
  signed __int32 *v22; // r8
  signed __int32 v23; // eax
  signed __int32 v24; // ett
  signed __int32 v25; // eax
  signed __int32 v26; // ett
  signed __int32 *v27; // r8
  signed __int32 v28; // ett
  signed __int32 v29[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( a1->NestingLevel > 1u )
  {
    return;
  }
  if ( a1->RcuData.AwaitingCompletion )
  {
    v4 = KeDisableInterrupts();
    AwaitingCompletion = a1->RcuData.AwaitingCompletion;
    v6 = v4;
    if ( AwaitingCompletion )
    {
      Flink = AwaitingCompletion->Flink;
      if ( AwaitingCompletion[-1].Blink )
      {
        if ( AwaitingCompletion != Flink )
        {
          a1->RcuData.AwaitingCompletion = Flink;
        }
      }
      else
      {
        if ( Flink == AwaitingCompletion )
        {
          a1->RcuData.AwaitingCompletion = 0LL;
        }
        else
        {
          a1->RcuData.AwaitingCompletion = Flink;
          v12 = AwaitingCompletion->Flink;
          Blink = AwaitingCompletion->Blink;
          if ( AwaitingCompletion->Flink->Blink != AwaitingCompletion || Blink->Flink != AwaitingCompletion )
          {
LABEL_20:
            __fastfail(3u);
          }
          Blink->Flink = v12;
          v12->Blink = Blink;
        }
        v8 = AwaitingCompletion[3].Flink;
        AwaitingCompletion->Flink = 0LL;
        AwaitingCompletion[1].Flink = v8[3].Blink;
      }
      if ( v6 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v19 = *SchedulerAssist;
          do
          {
            v20 = v19;
            v19 = _InterlockedCompareExchange(SchedulerAssist, v19 & 0xFFDFFFFF, v19);
          }
          while ( v20 != v19 );
          if ( (v19 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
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
      v9 = KeDisableInterrupts();
      if ( !AwaitingCompletion->Flink )
      {
        v10 = a1->RcuData.AwaitingCompletion;
        if ( v10 )
        {
          v11 = v10->Blink;
          if ( v11->Flink != v10 )
          {
            goto LABEL_20;
          }
          AwaitingCompletion->Flink = v10;
          AwaitingCompletion->Blink = v11;
          v11->Flink = AwaitingCompletion;
          v10->Blink = AwaitingCompletion;
        }
        else
        {
          AwaitingCompletion->Blink = AwaitingCompletion;
          AwaitingCompletion->Flink = AwaitingCompletion;
          a1->RcuData.AwaitingCompletion = AwaitingCompletion;
        }
      }
      if ( !v9 )
      {
        goto LABEL_3;
      }
      v21 = KeGetCurrentPrcb();
      v22 = (signed __int32 *)v21->SchedulerAssist;
      if ( !v22 )
      {
LABEL_38:
        _enable();
        goto LABEL_3;
      }
      _m_prefetchw(v22);
      v23 = *v22;
      do
      {
        v24 = v23;
        v23 = _InterlockedCompareExchange(v22, v23 & 0xFFDFFFFF, v23);
      }
      while ( v24 != v23 );
    }
    else
    {
      if ( !v4 )
      {
        goto LABEL_3;
      }
      v21 = KeGetCurrentPrcb();
      v27 = (signed __int32 *)v21->SchedulerAssist;
      if ( !v27 )
      {
        goto LABEL_38;
      }
      _m_prefetchw(v27);
      v23 = *v27;
      do
      {
        v28 = v23;
        v23 = _InterlockedCompareExchange(v27, v23 & 0xFFDFFFFF, v23);
      }
      while ( v28 != v23 );
    }
    if ( (v23 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v21);
    }
    goto LABEL_38;
  }
LABEL_3:
  if ( a1->RcuData.GracePeriodNeeded && !a1->RcuData.NestingLevel )
  {
    v16 = KeDisableInterrupts();
    if ( a1->RcuData.GracePeriodNeeded && !a1->RcuData.NestingLevel )
    {
      a1->RcuData.GracePeriodNeeded = 0;
      _InterlockedOr(v29, 0);
      a1->RcuData.GraceSequenceQuiescent = qword_140F11E68;
    }
    if ( v16 )
    {
      v17 = KeGetCurrentPrcb();
      v18 = (signed __int32 *)v17->SchedulerAssist;
      if ( v18 )
      {
        _m_prefetchw(v18);
        v25 = *v18;
        do
        {
          v26 = v25;
          v25 = _InterlockedCompareExchange(v18, v25 & 0xFFDFFFFF, v25);
        }
        while ( v26 != v25 );
        if ( (v25 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v17);
        }
      }
      _enable();
    }
  }
  GraceSequenceQuiescent = a1->RcuData.GraceSequenceQuiescent;
  if ( GraceSequenceQuiescent != a1->RcuData.GraceSequenceReported )
  {
    v3 = (unsigned __int64 *)((char *)&KiRcuData + 32 * a1->Number);
    if ( (*(_QWORD *)(v3[1] + 56) & *v3) == 0 )
    {
      if ( (unsigned int)KiRcuReportQuiescentState(v3, GraceSequenceQuiescent) )
      {
        KiRcuFlushCompleted(a1->RcuData.ExpediteReporting);
      }
    }
  }
}
