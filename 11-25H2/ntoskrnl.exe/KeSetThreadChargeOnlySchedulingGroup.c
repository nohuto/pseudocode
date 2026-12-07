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

char __fastcall KeSetThreadChargeOnlySchedulingGroup(__int64 a1, __int64 a2)
{
  bool v4; // zf
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // rbx
  struct _KPRCB *v7; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned int v9; // r14d
  unsigned __int32 v11; // eax
  __int64 v12; // rdx
  unsigned __int32 v13; // ett

  if ( (*(_DWORD *)(a1 + 120) & 0x200) != 0 )
  {
    v4 = a2 == 0;
  }
  else
  {
    if ( !a2 )
    {
      return 0;
    }
    v4 = *(_QWORD *)(a1 + 104) == 0LL;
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
  KiUpdateTotalCyclesCurrentThread(CurrentPrcb, a1, 0LL);
  v7 = KeGetCurrentPrcb();
  SchedulerAssist = (unsigned __int32 *)v7->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v11 = *SchedulerAssist;
    do
    {
      v12 = v11;
      LODWORD(v12) = v11 & 0xFFDFFFFF;
      v13 = v11;
      v11 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v11 & 0xFFDFFFFF, v11);
    }
    while ( v13 != v11 );
    if ( (v11 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(v7, v12, SchedulerAssist);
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
    _interlockedbittestandset((volatile signed __int32 *)(a1 + 120), 9u);
    *(_QWORD *)(a1 + 104) = a2;
    _interlockedbittestandset((volatile signed __int32 *)a1, 0x12u);
  }
  else
  {
    _interlockedbittestandreset((volatile signed __int32 *)a1, 0x12u);
    *(_QWORD *)(a1 + 104) = 0LL;
    _interlockedbittestandreset((volatile signed __int32 *)(a1 + 120), 9u);
  }
  _InterlockedAnd64((volatile signed __int64 *)&CurrentPrcb->PrcbLock, 0LL);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return 1;
}
