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
  signed __int32 *SchedulerAssist; // r8
  struct _KPRCB *v7; // rcx
  _KTHREAD *v8; // rdx
  struct _KPRCB *v9; // rcx
  signed __int32 *v10; // r8
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  int v15; // [rsp+38h] [rbp+10h] BYREF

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
  SchedulerAssist = (signed __int32 *)v5->SchedulerAssist;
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
      KiRemoveSystemWorkPriorityKick((__int64)v5);
    }
  }
  _enable();
  PpmCheckStart(a1);
  v7 = KeGetCurrentPrcb();
  v8 = v7->CurrentThread;
  _disable();
  KiStartThreadCycleAccumulation(v7, v8, 0);
  v9 = KeGetCurrentPrcb();
  v10 = (signed __int32 *)v9->SchedulerAssist;
  if ( v10 )
  {
    _m_prefetchw(v10);
    v13 = *v10;
    do
    {
      v14 = v13;
      v13 = _InterlockedCompareExchange(v10, v13 & 0xFFDFFFFF, v13);
    }
    while ( v14 != v13 );
    if ( (v13 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v9);
    }
  }
  _enable();
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  v15 = 22;
  KiClearSystemPriority((ULONG_PTR)KeGetCurrentThread(), &v15);
  KeLeaveCriticalRegion();
}
