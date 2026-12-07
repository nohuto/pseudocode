/*
 * XREFs of KiResumeThreadCycleAccumulation
 * Callers:
 *     KiExecuteSmtIsolationThread
 *     KiGroupSchedulingGenerationEnd
 *     KiIdleSchedule
 *     KiSwapThread
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     KiStartThreadCycleAccumulation
 */

void __fastcall KiResumeThreadCycleAccumulation(__int64 a1, __int64 a2, char a3)
{
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v5; // eax
  __int64 v6; // rdx
  unsigned __int32 v7; // ett

  _disable();
  KiStartThreadCycleAccumulation(a1, a2, a3);
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v5 = *SchedulerAssist;
    do
    {
      v6 = v5;
      LODWORD(v6) = v5 & 0xFFDFFFFF;
      v7 = v5;
      v5 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v5 & 0xFFDFFFFF, v5);
    }
    while ( v7 != v5 );
    if ( (v5 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(CurrentPrcb, v6, SchedulerAssist);
    }
  }
  _enable();
}
