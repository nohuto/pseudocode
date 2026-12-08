/*
 * XREFs of KeCheckAndApplyBamQos
 * Callers:
 *     KeApplyWobBamQos
 *     KeCheckAndApplyBamQosOnCtxSwap
 *     KeSetThreadSchedulerAssist
 *     KeUpdateThreadTag
 *     KiCheckForPendingQosUpdate
 *     KiQuantumEnd
 * Callees:
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KeUpdatePendingQosRequest
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     PpmEventVpQosChange
 *     PpmHvSetVirtualProcessorQos
 *     PpmPerfArbitratorApplyProcessorState
 */

void __fastcall KeCheckAndApplyBamQos(struct _KPRCB *a1, __int64 a2)
{
  bool v3; // al
  __int64 v4; // r8
  int v5; // r15d
  $F7D6C013022E8BE82B7A9D25CD3CB2FF *v6; // rdi
  __int64 v7; // rsi
  unsigned int v8; // ebp
  char v9; // r12
  char v10; // r13
  $F7D6C013022E8BE82B7A9D25CD3CB2FF *v11; // rax
  _PROC_PERF_CONSTRAINT *Constraint; // r14
  int QosEquivalencyMask; // ecx
  bool v14; // zf
  unsigned int PrcbFlagsReserved; // ecx
  struct _KPRCB *v16; // rcx
  signed __int32 *v17; // r8
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 v19; // r8
  unsigned __int64 QuadPart; // r9
  unsigned __int64 v21; // rax
  signed __int32 v22; // eax
  signed __int32 v23; // ett
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v26; // eax
  signed __int32 v27; // ett
  bool v28; // [rsp+70h] [rbp+18h]
  bool v29; // [rsp+78h] [rbp+20h]

  if ( !KeHeteroSystemQos )
  {
    return;
  }
  v3 = KeDisableInterrupts();
  v5 = *(unsigned __int8 *)(v4 + 516);
  v6 = &a1->236;
  v7 = *(unsigned __int8 *)(v4 + 516);
  v29 = v3;
  if ( v5 != (unsigned __int8)a1->PrcbFlags.PrcbFlags )
  {
    v8 = a1->PrcbFlagsReserved & 0x100;
    v9 = 1;
    v10 = 0;
    v28 = 0;
    v11 = &a1->236;
    if ( (_DWORD)v7 == a1->PowerState.RequestedQosClass )
    {
      goto LABEL_15;
    }
    Constraint = a1->PowerState.CheckContext.Constraint;
    if ( Constraint && Constraint->UseQosUpdateLock )
    {
      v10 = 1;
      v28 = KeDisableInterrupts();
      KxAcquireSpinLock(&Constraint->QosUpdateLock);
    }
    QosEquivalencyMask = a1->PowerState.QosEquivalencyMask;
    if ( !_bittest(&QosEquivalencyMask, v7) )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v19 = PerformanceCounter.QuadPart - a1->PowerState.LastQosTransitionTime;
      QuadPart = PerformanceCounter.QuadPart;
      if ( PpmPerfQosHysteresis[7 * v7 + (int)a1->PowerState.RequestedQosClass]
        && v19 < a1->PowerState.QosTransitionHysteresis
        && !a1->PowerState.LongPriorQosPeriod )
      {
        v9 = 0;
LABEL_12:
        if ( v10 )
        {
          KxReleaseSpinLock((volatile signed __int64 *)&Constraint->QosUpdateLock);
          if ( v28 )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
            if ( SchedulerAssist )
            {
              _m_prefetchw(SchedulerAssist);
              v26 = *SchedulerAssist;
              do
              {
                v27 = v26;
                v26 = _InterlockedCompareExchange(SchedulerAssist, v26 & 0xFFDFFFFF, v26);
              }
              while ( v27 != v26 );
              if ( (v26 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
              }
            }
            _enable();
          }
        }
        if ( !v9 )
        {
          v6->PrcbFlagsReserved |= 0x100u;
          PrcbFlagsReserved = v6->PrcbFlagsReserved;
LABEL_16:
          if ( (v8 != 0) != ((PrcbFlagsReserved >> 8) & 1) )
          {
            KeUpdatePendingQosRequest(a1);
          }
          goto LABEL_18;
        }
        v11 = &a1->236;
LABEL_15:
        PrcbFlagsReserved = v6->PrcbFlagsReserved & 0xFFFFFEFF;
        v11->PrcbFlagsReserved = PrcbFlagsReserved;
        goto LABEL_16;
      }
      v21 = 2 * a1->PowerState.QosTransitionHysteresis;
      a1->PowerState.LastQosTransitionTime = QuadPart;
      a1->PowerState.LongPriorQosPeriod = v19 >= v21;
    }
    v14 = PpmPerfVmQosSupported == 0;
    a1->PowerState.RequestedQosClass = v7;
    if ( v14 )
    {
      PpmPerfArbitratorApplyProcessorState(a1, 1u, 0);
    }
    else
    {
      a1->PowerState.ResolvedQosClass = v7;
      PpmHvSetVirtualProcessorQos(a1, v7);
      PpmEventVpQosChange((__int64)a1);
    }
    LOBYTE(v6->PrcbFlags.PrcbFlags) = v5;
    goto LABEL_12;
  }
LABEL_18:
  if ( v29 )
  {
    v16 = KeGetCurrentPrcb();
    v17 = (signed __int32 *)v16->SchedulerAssist;
    if ( v17 )
    {
      _m_prefetchw(v17);
      v22 = *v17;
      do
      {
        v23 = v22;
        v22 = _InterlockedCompareExchange(v17, v22 & 0xFFDFFFFF, v22);
      }
      while ( v23 != v22 );
      if ( (v22 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v16);
      }
    }
    _enable();
  }
}
