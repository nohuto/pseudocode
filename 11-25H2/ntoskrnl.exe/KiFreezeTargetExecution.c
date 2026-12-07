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

__int64 __fastcall KiFreezeTargetExecution(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // edx
  bool v6; // r14
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 v9; // rcx
  int v10; // edx
  volatile signed __int32 *SchedulerAssist; // rax
  __int64 v12; // rdx
  volatile signed __int32 *v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  struct _KPRCB *v17; // rcx
  _DWORD *v18; // r8
  __int64 v19; // rdx
  int v20; // ett
  __int128 v21; // [rsp+20h] [rbp-D8h] BYREF
  unsigned __int64 Rip; // [rsp+30h] [rbp-C8h]

  memset_0(&v21, 0, 0x98uLL);
  if ( KiFreezeExecutionLock
    || KiFreezeLockBackup
    || (result = (unsigned int)KiBugCheckActive, (KiBugCheckActive & 3) != 0) )
  {
    if ( ViVerifierEnabled )
    {
      VfStopBranchTracing();
    }
    v6 = KeDisableInterrupts();
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v5) = 15;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v5);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    KeSaveSupervisorState((__int64)CurrentPrcb->ExtendedSupervisorState, KeEnabledSupervisorXStateFeatures | 0x100);
    KiStartDebugAccumulation((__int64)CurrentPrcb);
    CurrentPrcb->IpiFrozen = 2;
    LOBYTE(v9) = 1;
    guard_dispatch_icall_no_overrides(v9, 0LL);
    if ( a1 )
    {
      KiSaveProcessorState(a1, a2);
    }
    else
    {
      RtlCaptureContext(CurrentPrcb->Context);
      KiSaveProcessorControlState((__int64)&CurrentPrcb->ProcessorState, v10);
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
        memset_0(&v21, 0, 0x98uLL);
        LODWORD(v21) = -2147483641;
        *((_QWORD *)&v21 + 1) = &v21;
        Rip = CurrentPrcb->Context->Rip;
        if ( (unsigned __int8)KdpReportExceptionStateChange(&v21, (char *)CurrentPrcb->Context, 0) != 3 )
        {
          KiSetDebuggerOwner(KiFreezeOwner);
        }
      }
      KiCheckStall((__int64)CurrentPrcb, 1);
    }
    v13 = (volatile signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( v13 )
    {
      _InterlockedAnd(v13, 0xFFFDFFFF);
    }
    LOBYTE(v12) = KiResumeForReboot;
    guard_dispatch_icall_no_overrides(0LL, v12);
    if ( a1 )
    {
      KiRestoreProcessorState(a1, a2);
    }
    else
    {
      KiRestoreProcessorControlState((__int64)&CurrentPrcb->ProcessorState);
    }
    v14 = __readcr4();
    if ( (v14 & 0x20080) != 0 )
    {
      __writecr4(v14 ^ 0x80);
      __writecr4(v14);
    }
    else
    {
      v15 = __readcr3();
      __writecr3(v15);
    }
    CurrentPrcb->IpiFrozen = 0;
    KiEndDebugAccumulation((__int64)CurrentPrcb);
    KeRestoreSupervisorState((__int64)CurrentPrcb->ExtendedSupervisorState, KeEnabledSupervisorXStateFeatures | 0x100);
    if ( KiIrqlFlags )
    {
      LOBYTE(v16) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
    if ( v6 )
    {
      v17 = KeGetCurrentPrcb();
      v18 = v17->SchedulerAssist;
      if ( v18 )
      {
        _m_prefetchw(v18);
        LODWORD(result) = *v18;
        do
        {
          v19 = (unsigned int)result;
          LODWORD(v19) = result & 0xFFDFFFFF;
          v20 = result;
          result = (unsigned int)_InterlockedCompareExchange(v18, result & 0xFFDFFFFF, result);
        }
        while ( v20 != (_DWORD)result );
        if ( (result & 0x200000) != 0 )
        {
          result = KiRemoveSystemWorkPriorityKick(v17, v19, v18);
        }
      }
      _enable();
    }
    if ( ViVerifierEnabled )
    {
      return VfStartBranchTracing();
    }
  }
  return result;
}
