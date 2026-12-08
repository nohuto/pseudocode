/*
 * XREFs of KeUpdatePendingQosRequest
 * Callers:
 *     KeCheckAndApplyBamQos
 *     KiCheckForPendingQosUpdate
 *     PpmPerfSetProcessorIdle
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KeInsertQueueDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetNextClockTickDueTime
 *     KiSetVirtualHeteroClockIntervalRequest
 *     KiShouldRearmClockTimer
 *     RtlGetInterruptTimePrecise
 */

char __fastcall KeUpdatePendingQosRequest(struct _KPRCB *a1)
{
  char v1; // bl
  unsigned __int8 CurrentIrql; // r15
  ULONGLONG InterruptTimePrecise; // rsi
  __int64 v5; // r14
  char v6; // al
  signed __int32 v7; // eax
  char v9; // [rsp+30h] [rbp-D0h] BYREF
  char v10; // [rsp+31h] [rbp-CFh] BYREF
  int v11; // [rsp+34h] [rbp-CCh] BYREF
  int v12; // [rsp+38h] [rbp-C8h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp-C0h] BYREF
  ULONGLONG v14; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+58h] [rbp-A8h] BYREF
  char v17[32]; // [rsp+60h] [rbp-A0h] BYREF
  ULONGLONG *v18; // [rsp+80h] [rbp-80h]
  __int64 v19; // [rsp+88h] [rbp-78h]
  int *v20; // [rsp+90h] [rbp-70h]
  __int64 v21; // [rsp+98h] [rbp-68h]
  __int64 *v22; // [rsp+A0h] [rbp-60h]
  __int64 v23; // [rsp+A8h] [rbp-58h]
  __int64 *v24; // [rsp+B0h] [rbp-50h]
  __int64 v25; // [rsp+B8h] [rbp-48h]
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+C0h] [rbp-40h]
  __int64 v27; // [rsp+C8h] [rbp-38h]
  int *v28; // [rsp+D0h] [rbp-30h]
  __int64 v29; // [rsp+D8h] [rbp-28h]
  char *v30; // [rsp+E0h] [rbp-20h]
  __int64 v31; // [rsp+E8h] [rbp-18h]
  char *v32; // [rsp+F0h] [rbp-10h]
  __int64 v33; // [rsp+F8h] [rbp-8h]
  char v34[32]; // [rsp+100h] [rbp+0h] BYREF
  int *v35; // [rsp+120h] [rbp+20h]
  __int64 v36; // [rsp+128h] [rbp+28h]
  char *v37; // [rsp+130h] [rbp+30h]
  __int64 v38; // [rsp+138h] [rbp+38h]

  v1 = 0;
  if ( KiClockTimerPerCpuTickScheduling )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    if ( (a1->PrcbFlagsReserved & 0x100) != 0 )
    {
      if ( KiQosHysteresisTimerPeriod )
      {
        if ( KiClockTimerReducePreciseTimeQueries )
        {
          InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
        }
        else
        {
          InterruptTimePrecise = 0LL;
        }
        v5 = -(__int64)(unsigned int)KiQosHysteresisTimerPeriod;
        if ( !KiClockTimerReducePreciseTimeQueries )
        {
          InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
        }
        if ( (unsigned int)dword_140E070A0 > 5 )
        {
          v14 = InterruptTimePrecise;
          v18 = &v14;
          v19 = 8LL;
          v20 = &v11;
          v11 = 6;
          v22 = &v15;
          v21 = 4LL;
          v15 = v5;
          v16 = -v5;
          v23 = 8LL;
          v24 = &v16;
          p_PerformanceCounter = &PerformanceCounter;
          v28 = &v12;
          v30 = &v9;
          v32 = &v10;
          v25 = 8LL;
          PerformanceCounter.QuadPart = InterruptTimePrecise - v5;
          v27 = 8LL;
          v12 = 0;
          v29 = 4LL;
          v9 = 0;
          v31 = 1LL;
          v10 = 1;
          v33 = 1LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E070A0,
            (unsigned __int8 *)word_140048422,
            0LL,
            0LL,
            0xAu,
            (PEVENT_DATA_DESCRIPTOR)v17);
        }
        v6 = a1->ClockTimerState.ClockTimerEntries[6].TypeFlags & 0xFD;
        a1->ClockTimerState.ClockTimerEntries[6].DueTime = InterruptTimePrecise - v5;
        a1->ClockTimerState.ClockTimerEntries[6].TolerableDelay = 0;
        a1->ClockTimerState.ClockTimerEntries[6].TypeFlags = v6 | 1;
        if ( KiShouldRearmClockTimer(a1, InterruptTimePrecise, 1) )
        {
          a1->ClockTimerState.OneShotState = KClockTimerOneShotRearmRequired;
          KiSetNextClockTickDueTime(InterruptTimePrecise, 1);
        }
      }
    }
    else
    {
      a1->ClockTimerState.ClockTimerEntries[6].TypeFlags &= ~1u;
      if ( (unsigned int)dword_140E070A0 > 5 )
      {
        v11 = 6;
        v36 = 4LL;
        v35 = &v11;
        v9 = 0;
        v37 = &v9;
        v38 = 1LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E070A0,
          (unsigned __int8 *)word_1400484AA,
          0LL,
          0LL,
          4u,
          (PEVENT_DATA_DESCRIPTOR)v34);
      }
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    LOBYTE(v7) = CurrentIrql;
    __writecr8(CurrentIrql);
    return v7;
  }
  if ( (a1->PrcbFlagsReserved & 0x100) != 0 )
  {
    v7 = _InterlockedIncrement(&KiPendingVirtualHeteroRequest);
    if ( v7 != 1 )
    {
      return v7;
    }
    if ( !a1->ClockOwner )
    {
      goto LABEL_29;
    }
LABEL_28:
    LOBYTE(v7) = KiSetVirtualHeteroClockIntervalRequest(v1);
    return v7;
  }
  v7 = _InterlockedExchangeAdd(&KiPendingVirtualHeteroRequest, 0xFFFFFFFF);
  if ( v7 != 1 )
  {
    return v7;
  }
  if ( a1->ClockOwner )
  {
    v1 = 1;
    goto LABEL_28;
  }
LABEL_29:
  if ( !KiSetVirtualHeteroClockIntervalRequestDpc.DpcData )
  {
    KiSetVirtualHeteroClockIntervalRequestDpc.Number = KiClockTimerOwner + 2048;
  }
  LOBYTE(v7) = KeInsertQueueDpc(&KiSetVirtualHeteroClockIntervalRequestDpc, 0LL, 0LL);
  return v7;
}
