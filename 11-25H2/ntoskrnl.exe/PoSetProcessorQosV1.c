/*
 * XREFs of PoSetProcessorQosV1
 * Callers:
 *     KeCheckAndApplyBamQosV1
 *     KiCheckForPendingQosUpdate
 * Callees:
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     PpmConvertTime
 *     PpmEventProcessorQosBlockState
 *     PpmEventVpQosChange
 *     PpmHvSetVirtualProcessorQos
 *     PpmPerfArbitratorApplyProcessorState
 */

__int64 __fastcall PoSetProcessorQosV1(struct _KPRCB *a1, int a2, unsigned __int64 a3, char a4)
{
  int v4; // ebx
  __int64 v5; // r14
  unsigned int v6; // ebp
  char v8; // r12
  int v9; // esi
  _PROC_PERF_CONSTRAINT *Constraint; // r13
  int QosEquivalencyMask; // eax
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v14; // rcx
  unsigned __int64 QuadPart; // r15
  int v16; // r12d
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  bool v19; // zf
  unsigned __int64 v20; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v23; // eax
  signed __int32 v24; // ett
  bool v25; // [rsp+30h] [rbp-58h]
  _KHETERO_CPU_QOS RequestedQosClass; // [rsp+34h] [rbp-54h]
  unsigned __int64 v27; // [rsp+38h] [rbp-50h]
  bool v28; // [rsp+90h] [rbp+8h]
  char v29; // [rsp+98h] [rbp+10h]
  int v31; // [rsp+A8h] [rbp+20h]

  v4 = 0;
  v5 = a2;
  v28 = 0;
  v29 = 0;
  v6 = 1;
  v31 = a4 & 2;
  v8 = a4 & 1;
  v9 = 0;
  RequestedQosClass = a1->PowerState.RequestedQosClass;
  v25 = KiClockTimerPerCpuTickScheduling != 0;
  if ( a2 == RequestedQosClass )
  {
    a1->PowerState.LastQosAction = 0;
    return 0LL;
  }
  Constraint = a1->PowerState.CheckContext.Constraint;
  if ( Constraint && Constraint->UseQosUpdateLock )
  {
    v29 = 1;
    v28 = KeDisableInterrupts();
    KxAcquireSpinLock(&Constraint->QosUpdateLock);
  }
  QosEquivalencyMask = a1->PowerState.QosEquivalencyMask;
  if ( _bittest(&QosEquivalencyMask, v5) )
  {
    v16 = v31;
  }
  else
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v14 = a1->PowerState.RequestedQosClass;
    QuadPart = PerformanceCounter.QuadPart;
    v27 = PerformanceCounter.QuadPart - a1->PowerState.LastQosTransitionTime;
    if ( PpmPerfQosHysteresis[7 * v5 + v14]
      && v27 < a1->PowerState.QosTransitionHysteresis
      && !a1->PowerState.LongPriorQosPeriod )
    {
      v16 = v31;
      v6 = 2;
      goto LABEL_34;
    }
    if ( !v25
      || PpmQosClassesOrderedIndexMap[v5] >= (unsigned int)PpmQosClassesOrderedIndexMap[v14] && (_DWORD)v14 != 3
      || (_DWORD)v5 == 4
      || (_DWORD)v14 == 4
      || (v17 = PpmConvertTime(a3, 1000000LL * a1->MHz, PopQpcFrequency),
          v18 = PpmPerfShortThreadQosGuardInterval,
          v17 >= PpmPerfShortThreadQosGuardInterval) )
    {
      v16 = v31;
    }
    else
    {
      v19 = v8 == 0;
      v16 = v31;
      if ( v19 )
      {
        if ( !v31 )
        {
          v9 = 1;
          if ( a1->PowerState.ShortThreadGuardActive )
          {
            if ( QuadPart - a1->PowerState.ShortThreadGuardStartTime >= PpmPerfShortThreadQosGuardInterval )
            {
              a1->PowerState.ShortThreadGuardActive = 0;
              v9 = 9;
              a1->PowerState.ShortThreadGuardStartTime = 0LL;
            }
          }
          else
          {
            a1->PowerState.ShortThreadGuardActive = 1;
            v9 = 5;
            a1->PowerState.ShortThreadGuardStartTime = QuadPart;
          }
        }
        if ( a1->PowerState.ShortThreadGuardActive )
        {
          v9 |= 2u;
          if ( QuadPart + v17 - a1->PowerState.ShortThreadGuardStartTime < v18 )
          {
            v6 = 3;
            goto LABEL_34;
          }
        }
      }
      else
      {
        v9 = 16;
      }
    }
    v20 = 2 * a1->PowerState.QosTransitionHysteresis;
    a1->PowerState.LastQosTransitionTime = QuadPart;
    a1->PowerState.LongPriorQosPeriod = v27 >= v20;
  }
  v19 = PpmPerfVmQosSupported == 0;
  a1->PowerState.RequestedQosClass = v5;
  if ( v19 )
  {
    PpmPerfArbitratorApplyProcessorState(a1, 1u, 0);
  }
  else
  {
    a1->PowerState.ResolvedQosClass = v5;
    PpmHvSetVirtualProcessorQos(a1, v5);
    PpmEventVpQosChange((__int64)a1);
  }
  LOBYTE(a1->PrcbFlags.PrcbFlags) = v5;
LABEL_34:
  a1->PowerState.LastQosAction = v6;
  if ( a1->PowerState.ShortThreadGuardActive && v6 == 1 )
  {
    a1->PowerState.ShortThreadGuardActive = 0;
    v9 |= 8u;
    a1->PowerState.ShortThreadGuardStartTime = 0LL;
  }
  if ( v29 )
  {
    KxReleaseSpinLock((volatile signed __int64 *)&Constraint->QosUpdateLock);
    if ( v28 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v23 = *SchedulerAssist;
        do
        {
          v24 = v23;
          v23 = _InterlockedCompareExchange(SchedulerAssist, v23 & 0xFFDFFFFF, v23);
        }
        while ( v24 != v23 );
        if ( (v23 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
  }
  if ( !v16 )
  {
    if ( v6 - 2 > 1 && !v9 )
    {
      return v6;
    }
    if ( v6 == 2 )
    {
      v4 = 1;
    }
    else if ( v6 == 3 )
    {
      v4 = 2;
    }
    goto LABEL_54;
  }
  LOBYTE(v9) = v9 | 0x20;
  if ( v6 == 1 )
  {
LABEL_54:
    PpmEventProcessorQosBlockState((__int64)a1, RequestedQosClass, v5, v4, v9);
  }
  return v6;
}
