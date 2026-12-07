/*
 * XREFs of PpmPerfApplyProcessorState
 * Callers:
 *     PpmPerfAction
 *     PpmPerfApplyProcessorStates
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     PpmContinueTimeAccumulation
 *     PpmEventLegacyProcessorPerfStateChange
 *     PpmEventTraceExpectedUtility
 *     PpmPerfArbitratorApplyProcessorState
 *     PpmScaleIdleStateValues
 */

char __fastcall PpmPerfApplyProcessorState(struct _KPRCB *a1, char a2)
{
  _PROC_PERF_CONSTRAINT *Constraint; // rbp
  __int64 p_CheckContext; // r13
  _PROC_PERF_DOMAIN *Domain; // rdi
  bool v6; // r15
  char v7; // r12
  _PROC_PERF_CHECK_CONTEXT *Master; // rcx
  unsigned __int8 v9; // si
  char v10; // bl
  LARGE_INTEGER PerformanceCounter; // rax
  KSPIN_LOCK *p_QosUpdateLock; // rbp
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v16; // eax
  __int64 v17; // rdx
  unsigned __int32 v18; // ett

  Constraint = a1->PowerState.CheckContext.Constraint;
  p_CheckContext = (__int64)&a1->PowerState.CheckContext;
  Domain = a1->PowerState.CheckContext.Domain;
  v6 = 0;
  v7 = 1;
  Master = Domain->Master;
  if ( (_PROC_PERF_CHECK_CONTEXT *)p_CheckContext == Master || (v9 = 0, Domain->InitiateAllProcessors) )
  {
    v9 = 1;
  }
  if ( Domain->Coordination != 0xFD && a2 )
  {
    v9 = 1;
  }
  if ( a1 != KeGetCurrentPrcb()
    && ((_PROC_PERF_CHECK_CONTEXT *)p_CheckContext == Master || v9 && Domain->AffinitizeControl) )
  {
    return 0;
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v10 = PpmContinueTimeAccumulation(a1, PerformanceCounter.QuadPart);
  if ( v10 )
  {
    if ( Constraint->UseQosUpdateLock )
    {
      p_QosUpdateLock = &Constraint->QosUpdateLock;
      v6 = KeDisableInterrupts();
      KxAcquireSpinLock(p_QosUpdateLock);
    }
    else
    {
      v7 = 0;
      p_QosUpdateLock = &Constraint->QosUpdateLock;
    }
    v10 = PpmPerfArbitratorApplyProcessorState((__int64)a1, v9, a2);
    if ( v7 )
    {
      KxReleaseSpinLock((volatile signed __int64 *)p_QosUpdateLock);
      if ( v6 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v16 = *SchedulerAssist;
          do
          {
            v17 = v16;
            LODWORD(v17) = v16 & 0xFFDFFFFF;
            v18 = v16;
            v16 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v16 & 0xFFDFFFFF, v16);
          }
          while ( v18 != v16 );
          if ( (v16 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb, v17, SchedulerAssist);
          }
        }
        _enable();
      }
    }
    if ( v10 )
    {
      if ( (_PROC_PERF_CHECK_CONTEXT *)p_CheckContext == Domain->Master && Domain->DomainPerfControlHandler )
      {
        guard_dispatch_icall_no_overrides(Domain->DomainContext);
      }
      if ( !a2 )
      {
        PpmEventLegacyProcessorPerfStateChange((__int64)a1);
        PpmScaleIdleStateValues((__int64)&a1->PowerState);
        PpmEventTraceExpectedUtility(p_CheckContext);
      }
    }
  }
  return v10;
}
