/*
 * XREFs of KiSrcuNotifyGracePeriodStartedOnCpu
 * Callers:
 *     KiSrcuNotifyWorkerDpcRoutine
 *     KiSrcuProcessorInitialize
 * Callees:
 *     KeDisableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 *     KiSrcuCheckQuiescent
 */

void __fastcall KiSrcuNotifyGracePeriodStartedOnCpu(__int64 a1, struct _KPRCB *a2)
{
  int v3; // ebx
  _LIST_ENTRY *v4; // r8
  bool v5; // r9
  _LIST_ENTRY *AwaitingCompletion; // rcx
  struct _LIST_ENTRY *Blink; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v10; // eax
  signed __int32 v11; // ett

  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 32) + ((unsigned __int64)a2->Number << 6) + 8) )
  {
    v3 = 0;
    v5 = KeDisableInterrupts();
    if ( !v4->Flink )
    {
      AwaitingCompletion = a2->RcuData.AwaitingCompletion;
      if ( AwaitingCompletion )
      {
        Blink = AwaitingCompletion->Blink;
        if ( Blink->Flink != AwaitingCompletion )
        {
          __fastfail(3u);
        }
        v4->Flink = AwaitingCompletion;
        v4->Blink = Blink;
        Blink->Flink = v4;
        AwaitingCompletion->Blink = v4;
      }
      else
      {
        v4->Blink = v4;
        v4->Flink = v4;
        a2->RcuData.AwaitingCompletion = v4;
      }
      if ( a2->RcuData.IdleState )
      {
        v3 = 1;
      }
    }
    if ( v5 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v10 = *SchedulerAssist;
        do
        {
          v11 = v10;
          v10 = _InterlockedCompareExchange(SchedulerAssist, v10 & 0xFFDFFFFF, v10);
        }
        while ( v11 != v10 );
        if ( (v10 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
    if ( v3 )
    {
      KiSrcuCheckQuiescent((__int64)a2);
    }
  }
}
