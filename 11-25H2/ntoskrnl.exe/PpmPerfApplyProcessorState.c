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

char __fastcall PpmPerfApplyProcessorState(struct _KPRCB *a1, unsigned __int8 a2)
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
  unsigned __int32 *SchedulerAssist; // r8
  __int64 v15; // r9
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 v17; // eax
  __int64 v18; // rdx
  unsigned __int32 v19; // ett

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
          v17 = *SchedulerAssist;
          do
          {
            v18 = v17;
            LODWORD(v18) = v17 & 0xFFDFFFFF;
            v19 = v17;
            v17 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v17 & 0xFFDFFFFF, v17);
          }
          while ( v19 != v17 );
          if ( (v17 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb, v18, SchedulerAssist);
          }
        }
        _enable();
      }
    }
    if ( v10 )
    {
      if ( (_PROC_PERF_CHECK_CONTEXT *)p_CheckContext == Domain->Master && Domain->DomainPerfControlHandler )
      {
        LOBYTE(v15) = a2;
        LOBYTE(SchedulerAssist) = v9;
        guard_dispatch_icall_no_overrides(Domain->DomainContext, Domain->QosSelection, SchedulerAssist, v15);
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
