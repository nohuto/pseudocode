/*
 * XREFs of KxReenterRetpolinedCode
 * Callers:
 *     ExpWorkerThread
 *     KeReenterRetpolinedCode
 * Callees:
 *     KeDisableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 */

void KxReenterRetpolinedCode()
{
  bool v0; // al
  struct _KPRCB *CurrentPrcb; // rcx
  struct _KPRCB *v2; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v4; // eax
  signed __int32 v5; // ett

  v0 = KeDisableInterrupts();
  CurrentPrcb = KeGetCurrentPrcb();
  CurrentPrcb->BpbRetpolineState.AllFlags &= ~1u;
  if ( v0 )
  {
    v2 = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)v2->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v4 = *SchedulerAssist;
      do
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange(SchedulerAssist, v4 & 0xFFDFFFFF, v4);
      }
      while ( v5 != v4 );
      if ( (v4 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v2);
      }
    }
    _enable();
  }
}
