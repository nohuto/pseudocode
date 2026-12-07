/*
 * XREFs of KiFreezeTargetExecution
 * Callers:
 *     KiCheckForFreezeExecution
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     KdpReportExceptionStateChange
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KeRestoreSupervisorState
 *     KeSaveSupervisorState
 *     KiCheckStall
 *     KiEndDebugAccumulation
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiRestoreProcessorControlState
 *     KiRestoreProcessorState
 *     KiSaveProcessorControlState
 *     KiSaveProcessorState
 *     KiSetDebuggerOwner
 *     KiStartDebugAccumulation
 *     memset_0
 *     RtlCaptureContext
 *     VfStartBranchTracing
 *     VfStopBranchTracing
 */

void __fastcall KiFreezeTargetExecution(__int64 a1, __int64 a2)
{
  int v4; // edx
  bool v5; // r14
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 v8; // rcx
  int v9; // edx
  volatile signed __int32 *SchedulerAssist; // rax
  volatile signed __int32 *v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  struct _KPRCB *v14; // rcx
  signed __int32 *v15; // r8
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  __int128 v18; // [rsp+20h] [rbp-D8h] BYREF
  unsigned __int64 Rip; // [rsp+30h] [rbp-C8h]

  memset_0(&v18, 0, 0x98uLL);
  if ( KiFreezeExecutionLock || KiFreezeLockBackup || (KiBugCheckActive & 3) != 0 )
  {
    if ( ViVerifierEnabled )
    {
      VfStopBranchTracing();
    }
    v5 = KeDisableInterrupts();
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v4) = 15;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    KeSaveSupervisorState((__int64)CurrentPrcb->ExtendedSupervisorState, KeEnabledSupervisorXStateFeatures | 0x100);
    KiStartDebugAccumulation((__int64)CurrentPrcb);
    CurrentPrcb->IpiFrozen = 2;
    LOBYTE(v8) = 1;
    guard_dispatch_icall_no_overrides(v8);
    if ( a1 )
    {
      KiSaveProcessorState(a1, a2);
    }
    else
    {
      RtlCaptureContext(CurrentPrcb->Context);
      KiSaveProcessorControlState((__int64)&CurrentPrcb->ProcessorState, v9);
    }
    SchedulerAssist = (volatile signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _InterlockedOr(SchedulerAssist, 0x20000u);
    }
    KeQueryPerformanceCounter(0LL);
    while ( (CurrentPrcb->IpiFrozen & 0xF) == 2 )
    {
      if ( CurrentPrcb == (struct _KPRCB *)KiDebuggerOwner )
      {
        memset_0(&v18, 0, 0x98uLL);
        LODWORD(v18) = -2147483641;
        *((_QWORD *)&v18 + 1) = &v18;
        Rip = CurrentPrcb->Context->Rip;
        if ( (unsigned __int8)KdpReportExceptionStateChange(&v18, (char *)CurrentPrcb->Context, 0) != 3 )
        {
          KiSetDebuggerOwner(KiFreezeOwner);
        }
      }
      KiCheckStall((__int64)CurrentPrcb, 1);
    }
    v11 = (volatile signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( v11 )
    {
      _InterlockedAnd(v11, 0xFFFDFFFF);
    }
    guard_dispatch_icall_no_overrides(0LL);
    if ( a1 )
    {
      KiRestoreProcessorState(a1, a2);
    }
    else
    {
      KiRestoreProcessorControlState((__int64)&CurrentPrcb->ProcessorState);
    }
    v12 = __readcr4();
    if ( (v12 & 0x20080) != 0 )
    {
      __writecr4(v12 ^ 0x80);
      __writecr4(v12);
    }
    else
    {
      v13 = __readcr3();
      __writecr3(v13);
    }
    CurrentPrcb->IpiFrozen = 0;
    KiEndDebugAccumulation((__int64)CurrentPrcb);
    KeRestoreSupervisorState((__int64)CurrentPrcb->ExtendedSupervisorState, KeEnabledSupervisorXStateFeatures | 0x100);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( v5 )
    {
      v14 = KeGetCurrentPrcb();
      v15 = (signed __int32 *)v14->SchedulerAssist;
      if ( v15 )
      {
        _m_prefetchw(v15);
        v16 = *v15;
        do
        {
          v17 = v16;
          v16 = _InterlockedCompareExchange(v15, v16 & 0xFFDFFFFF, v16);
        }
        while ( v17 != v16 );
        if ( (v16 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v14);
        }
      }
      _enable();
    }
    if ( ViVerifierEnabled )
    {
      VfStartBranchTracing();
    }
  }
}
