/*
 * XREFs of KiExecuteSmtIsolationThread
 * Callers:
 *     <none>
 * Callees:
 *     HalProcessorIdle
 *     KeAttachProcess
 *     KeExecuteVerw
 *     KeIdleSpecCtrl
 *     KeYieldProcessorEx
 *     KiCaptureTotalCyclesCurrentThread
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiResumeThreadCycleAccumulation
 *     KiRetireDpcList
 *     KiSwapContext
 *     KiSynchronizeIdleIsolationDomainEntry
 *     KiSynchronizeIdleIsolationDomainExit
 *     KiUpdatePriorityMatrixForRunningTransition
 */

void __noreturn KiExecuteSmtIsolationThread()
{
  struct _KTHREAD *CurrentThread; // rbp
  struct _KPRCB *CurrentPrcb; // rbx
  signed __int32 *SchedulerAssist; // r8
  struct _KPRCB *v3; // rcx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 NextThread; // rdi
  unsigned int v7; // r8d
  struct _KPRCB *v8; // rcx
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  signed __int32 v11[18]; // [rsp+0h] [rbp-48h] BYREF
  int v12; // [rsp+60h] [rbp+18h] BYREF
  int v13; // [rsp+68h] [rbp+20h] BYREF

  CurrentThread = KeGetCurrentThread();
  CurrentPrcb = KeGetCurrentPrcb();
  KeAttachProcess(PsInitialSystemProcess);
  while ( 1 )
  {
    if ( (CurrentPrcb->DpcRequestSlot[0] & 0xBF) != 0 )
    {
      _disable();
      KiRetireDpcList(CurrentPrcb);
      v3 = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)v3->SchedulerAssist;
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
          KiRemoveSystemWorkPriorityKick((__int64)v3);
        }
      }
      _enable();
    }
    if ( CurrentPrcb->NextThread )
    {
      KiCaptureTotalCyclesCurrentThread(CurrentPrcb, (__int64)CurrentThread, (__int64)SchedulerAssist);
      v13 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentPrcb->PrcbLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v13);
        }
        while ( CurrentPrcb->PrcbLock );
      }
      NextThread = (__int64)CurrentPrcb->NextThread;
      CurrentPrcb->NextThread = 0LL;
      KiUpdatePriorityMatrixForRunningTransition(CurrentPrcb, NextThread);
      _InterlockedAnd64((volatile signed __int64 *)&CurrentPrcb->PrcbLock, 0LL);
      if ( (struct _KTHREAD *)NextThread == CurrentThread )
      {
        KiResumeThreadCycleAccumulation((__int64)CurrentPrcb, (__int64)CurrentThread, 0);
      }
      else
      {
        LOBYTE(v7) = 2;
        KiSwapContext((__int64)CurrentThread, NextThread, v7);
      }
    }
    else
    {
      _disable();
      CurrentPrcb->IdleHalt = 1;
      _InterlockedOr(v11, 0);
      if ( !CurrentPrcb->NextThread && (CurrentPrcb->DpcRequestSummary & 0xBF) == 0 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0);
        }
        __writecr8(0LL);
        KiSynchronizeIdleIsolationDomainEntry();
        v12 = 0;
        KeIdleSpecCtrl((__int64)CurrentPrcb, 1, &v12, 0);
        if ( (_WORD)v12 )
        {
          __writemsr(0x48u, 0LL);
        }
        if ( HIWORD(v12) )
        {
          KeExecuteVerw();
        }
        HalProcessorIdle();
      }
      CurrentPrcb->IdleHalt = 0;
      v8 = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)v8->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v9 = *SchedulerAssist;
        do
        {
          v10 = v9;
          v9 = _InterlockedCompareExchange(SchedulerAssist, v9 & 0xFFDFFFFF, v9);
        }
        while ( v10 != v9 );
        if ( (v9 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v8);
        }
      }
      _enable();
    }
  }
}
