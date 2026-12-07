/*
 * XREFs of PpmCheckCustomRun
 * Callers:
 *     PoLatencySensitivityHint
 *     PopIntSteerSetMode
 *     PpmCheckApplyParkConstraints
 *     PpmCheckApplyPerfConstraints
 *     PpmCheckApplyResetNotification
 *     PpmCheckDelayedPeriodicStart
 *     PpmParkSetLpiCap
 *     PpmPerfLatencySensitivityHintWorker
 *     PpmPerfReApplyStates
 * Callees:
 *     ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 *     KeLeaveCriticalRegion
 *     KiEndThreadCycleAccumulation
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiStartThreadCycleAccumulation
 *     PpmCheckStart
 */

void __fastcall PpmCheckCustomRun(int a1)
{
  unsigned __int8 CurrentIrql; // bl
  struct _KPRCB *CurrentPrcb; // rcx
  __int64 CurrentThread; // rdx
  struct _KPRCB *v5; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  struct _KPRCB *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  struct _KPRCB *v10; // rcx
  unsigned __int32 *v11; // r8
  unsigned __int32 v12; // eax
  __int64 v13; // rdx
  unsigned __int32 v14; // ett
  unsigned __int32 v15; // eax
  unsigned __int32 v16; // ett
  int v17; // [rsp+38h] [rbp+10h] BYREF

  PpmPerfPolicyLock = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  _disable();
  KiEndThreadCycleAccumulation(CurrentPrcb, CurrentThread, 0LL, 0);
  v5 = KeGetCurrentPrcb();
  SchedulerAssist = (unsigned __int32 *)v5->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v12 = *SchedulerAssist;
    do
    {
      v13 = v12;
      LODWORD(v13) = v12 & 0xFFDFFFFF;
      v14 = v12;
      v12 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v12 & 0xFFDFFFFF, v12);
    }
    while ( v14 != v12 );
    if ( (v12 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(v5, v13, SchedulerAssist);
    }
  }
  _enable();
  PpmCheckStart(a1);
  v7 = KeGetCurrentPrcb();
  v8 = (__int64)v7->CurrentThread;
  _disable();
  KiStartThreadCycleAccumulation((__int64)v7, v8, 0);
  v10 = KeGetCurrentPrcb();
  v11 = (unsigned __int32 *)v10->SchedulerAssist;
  if ( v11 )
  {
    _m_prefetchw(v11);
    v15 = *v11;
    do
    {
      v9 = v15;
      LODWORD(v9) = v15 & 0xFFDFFFFF;
      v16 = v15;
      v15 = _InterlockedCompareExchange((volatile signed __int32 *)v11, v15 & 0xFFDFFFFF, v15);
    }
    while ( v16 != v15 );
    if ( (v15 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(v10, v9, v11);
    }
  }
  _enable();
  if ( KiIrqlFlags )
  {
    LOBYTE(v9) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
  }
  __writecr8(CurrentIrql);
  v17 = 22;
  KiClearSystemPriority((ULONG_PTR)KeGetCurrentThread(), &v17);
  KeLeaveCriticalRegion();
}
