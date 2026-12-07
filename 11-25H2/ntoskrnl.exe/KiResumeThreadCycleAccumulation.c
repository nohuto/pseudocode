/*
 * XREFs of KiResumeThreadCycleAccumulation
 * Callers:
 *     KiExecuteSmtIsolationThread
 *     KiGroupSchedulingGenerationEnd
 *     KiIdleSchedule
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     KiStartThreadCycleAccumulation
 */

void __fastcall KiResumeThreadCycleAccumulation(__int64 a1, __int64 a2, char a3)
{
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v5; // eax
  signed __int32 v6; // ett

  _disable();
  KiStartThreadCycleAccumulation(a1, a2, a3);
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v5 = *SchedulerAssist;
    do
    {
      v6 = v5;
      v5 = _InterlockedCompareExchange(SchedulerAssist, v5 & 0xFFDFFFFF, v5);
    }
    while ( v6 != v5 );
    if ( (v5 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    }
  }
  _enable();
}
