/*
 * XREFs of KeSetThreadChargeOnlySchedulingGroup
 * Callers:
 *     IopProcessWorkItem
 *     NtSetInformationThread
 *     PspExitThread
 *     PspUpdateContainerImpersonation
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateTotalCyclesCurrentThread
 */

char __fastcall KeSetThreadChargeOnlySchedulingGroup(struct _KTHREAD *a1, __int64 a2)
{
  bool v4; // zf
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // rbx
  struct _KPRCB *v7; // rcx
  signed __int32 *SchedulerAssist; // r8
  unsigned int v9; // r14d
  signed __int32 v11; // eax
  signed __int32 v12; // ett

  if ( (*((_DWORD *)&a1->0 + 1) & 0x200) != 0 )
  {
    v4 = a2 == 0;
  }
  else
  {
    if ( !a2 )
    {
      return 0;
    }
    v4 = a1->SchedulingGroup == 0LL;
  }
  if ( !v4 )
  {
    return 0;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  _disable();
  KiUpdateTotalCyclesCurrentThread(CurrentPrcb, (__int64)a1, 0LL);
  v7 = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)v7->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v11 = *SchedulerAssist;
    do
    {
      v12 = v11;
      v11 = _InterlockedCompareExchange(SchedulerAssist, v11 & 0xFFDFFFFF, v11);
    }
    while ( v12 != v11 );
    if ( (v11 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v7);
    }
  }
  _enable();
  v9 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentPrcb->PrcbLock, 0LL) )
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
    while ( CurrentPrcb->PrcbLock );
  }
  if ( a2 )
  {
    _interlockedbittestandset((volatile signed __int32 *)&a1->116 + 1, 9u);
    a1->SchedulingGroup = (_KSCHEDULING_GROUP *volatile)a2;
    _interlockedbittestandset(&a1->Header.Lock, 0x12u);
  }
  else
  {
    _interlockedbittestandreset(&a1->Header.Lock, 0x12u);
    a1->SchedulingGroup = 0LL;
    _interlockedbittestandreset((volatile signed __int32 *)&a1->116 + 1, 9u);
  }
  _InterlockedAnd64((volatile signed __int64 *)&CurrentPrcb->PrcbLock, 0LL);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return 1;
}
