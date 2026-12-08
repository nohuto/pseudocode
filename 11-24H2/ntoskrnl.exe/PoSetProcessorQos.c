/*
 * XREFs of PoSetProcessorQos
 * Callers:
 *     KiCheckForPendingQosUpdate
 * Callees:
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     PpmEventVpQosChange
 *     PpmHvSetVirtualProcessorQos
 *     PpmPerfArbitratorApplyProcessorState
 */

__int64 __fastcall PoSetProcessorQos(struct _KPRCB *a1, int a2)
{
  __int64 v2; // rdi
  bool v3; // r15
  char v4; // r14
  unsigned __int8 v6; // bp
  _PROC_PERF_CONSTRAINT *Constraint; // rsi
  int QosEquivalencyMask; // eax
  bool v9; // zf
  LARGE_INTEGER PerformanceCounter; // r8
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v16; // eax
  signed __int32 v17; // ett

  v2 = a2;
  v3 = 0;
  v4 = 0;
  v6 = 1;
  if ( a2 == a1->PowerState.RequestedQosClass )
  {
    return 1LL;
  }
  Constraint = a1->PowerState.CheckContext.Constraint;
  if ( Constraint && Constraint->UseQosUpdateLock )
  {
    v4 = 1;
    v3 = KeDisableInterrupts();
    KxAcquireSpinLock(&Constraint->QosUpdateLock);
  }
  QosEquivalencyMask = a1->PowerState.QosEquivalencyMask;
  if ( _bittest(&QosEquivalencyMask, v2) )
  {
    goto LABEL_6;
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v12 = PerformanceCounter.QuadPart - a1->PowerState.LastQosTransitionTime;
  if ( !PpmPerfQosHysteresis[7 * v2 + (int)a1->PowerState.RequestedQosClass]
    || v12 >= a1->PowerState.QosTransitionHysteresis
    || a1->PowerState.LongPriorQosPeriod )
  {
    v13 = 2 * a1->PowerState.QosTransitionHysteresis;
    a1->PowerState.LastQosTransitionTime = PerformanceCounter.QuadPart;
    a1->PowerState.LongPriorQosPeriod = v12 >= v13;
LABEL_6:
    v9 = PpmPerfVmQosSupported == 0;
    a1->PowerState.RequestedQosClass = v2;
    if ( v9 )
    {
      PpmPerfArbitratorApplyProcessorState(a1, 1u, 0);
    }
    else
    {
      a1->PowerState.ResolvedQosClass = v2;
      PpmHvSetVirtualProcessorQos(a1, v2);
      PpmEventVpQosChange((__int64)a1);
    }
    LOBYTE(a1->PrcbFlags.PrcbFlags) = v2;
    goto LABEL_9;
  }
  v6 = 0;
LABEL_9:
  if ( v4 )
  {
    KxReleaseSpinLock((volatile signed __int64 *)&Constraint->QosUpdateLock);
    if ( v3 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v16 = *SchedulerAssist;
        do
        {
          v17 = v16;
          v16 = _InterlockedCompareExchange(SchedulerAssist, v16 & 0xFFDFFFFF, v16);
        }
        while ( v17 != v16 );
        if ( (v16 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
  }
  return v6;
}
