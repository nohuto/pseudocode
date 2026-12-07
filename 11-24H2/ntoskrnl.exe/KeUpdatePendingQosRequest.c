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

char __fastcall KeUpdatePendingQosRequest(__int64 a1)
{
  char v1; // bl
  unsigned __int8 CurrentIrql; // r15
  __int64 v4; // rdx
  ULONGLONG InterruptTimePrecise; // rsi
  __int64 v6; // r14
  char v7; // al
  signed __int32 v8; // eax
  char v10; // [rsp+30h] [rbp-D0h] BYREF
  char v11; // [rsp+31h] [rbp-CFh] BYREF
  int v12; // [rsp+34h] [rbp-CCh] BYREF
  int v13; // [rsp+38h] [rbp-C8h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp-C0h] BYREF
  ULONGLONG v15; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  char v18[32]; // [rsp+60h] [rbp-A0h] BYREF
  ULONGLONG *v19; // [rsp+80h] [rbp-80h]
  __int64 v20; // [rsp+88h] [rbp-78h]
  int *v21; // [rsp+90h] [rbp-70h]
  __int64 v22; // [rsp+98h] [rbp-68h]
  __int64 *v23; // [rsp+A0h] [rbp-60h]
  __int64 v24; // [rsp+A8h] [rbp-58h]
  __int64 *v25; // [rsp+B0h] [rbp-50h]
  __int64 v26; // [rsp+B8h] [rbp-48h]
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+C0h] [rbp-40h]
  __int64 v28; // [rsp+C8h] [rbp-38h]
  int *v29; // [rsp+D0h] [rbp-30h]
  __int64 v30; // [rsp+D8h] [rbp-28h]
  char *v31; // [rsp+E0h] [rbp-20h]
  __int64 v32; // [rsp+E8h] [rbp-18h]
  char *v33; // [rsp+F0h] [rbp-10h]
  __int64 v34; // [rsp+F8h] [rbp-8h]
  char v35[32]; // [rsp+100h] [rbp+0h] BYREF
  int *v36; // [rsp+120h] [rbp+20h]
  __int64 v37; // [rsp+128h] [rbp+28h]
  char *v38; // [rsp+130h] [rbp+30h]
  __int64 v39; // [rsp+138h] [rbp+38h]

  v1 = 0;
  if ( KiClockTimerPerCpuTickScheduling )
  {
    CurrentIrql = KeGetCurrentIrql();
    v4 = 15LL;
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    if ( (*(_DWORD *)(a1 + 236) & 0x100) != 0 )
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
        v6 = -(__int64)(unsigned int)KiQosHysteresisTimerPeriod;
        if ( !KiClockTimerReducePreciseTimeQueries )
        {
          InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
        }
        if ( (unsigned int)dword_140E070A0 > 5 )
        {
          v15 = InterruptTimePrecise;
          v19 = &v15;
          v20 = 8LL;
          v21 = &v12;
          v12 = 6;
          v23 = &v16;
          v22 = 4LL;
          v16 = v6;
          v17 = -v6;
          v24 = 8LL;
          v25 = &v17;
          p_PerformanceCounter = &PerformanceCounter;
          v29 = &v13;
          v31 = &v10;
          v33 = &v11;
          v26 = 8LL;
          PerformanceCounter.QuadPart = InterruptTimePrecise - v6;
          v28 = 8LL;
          v13 = 0;
          v30 = 4LL;
          v10 = 0;
          v32 = 1LL;
          v11 = 1;
          v34 = 1LL;
          tlgWriteTransfer_EtwWriteTransfer(&dword_140E070A0, word_140048422, 0LL, 0LL, 10, v18);
        }
        v7 = *(_BYTE *)(a1 + 38404) & 0xFD;
        *(_QWORD *)(a1 + 38392) = InterruptTimePrecise - v6;
        *(_DWORD *)(a1 + 38400) = 0;
        *(_BYTE *)(a1 + 38404) = v7 | 1;
        if ( KiShouldRearmClockTimer(a1, InterruptTimePrecise, 1) )
        {
          *(_DWORD *)(a1 + 38288) = 2;
          KiSetNextClockTickDueTime(InterruptTimePrecise, 1);
        }
      }
    }
    else
    {
      *(_BYTE *)(a1 + 38404) &= ~1u;
      if ( (unsigned int)dword_140E070A0 > 5 )
      {
        v12 = 6;
        v37 = 4LL;
        v36 = &v12;
        v10 = 0;
        v38 = &v10;
        v39 = 1LL;
        tlgWriteTransfer_EtwWriteTransfer(&dword_140E070A0, word_1400484AA, 0LL, 0LL, 4, v35);
      }
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v4) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
    }
    LOBYTE(v8) = CurrentIrql;
    __writecr8(CurrentIrql);
    return v8;
  }
  if ( (*(_DWORD *)(a1 + 236) & 0x100) != 0 )
  {
    v8 = _InterlockedIncrement(&KiPendingVirtualHeteroRequest);
    if ( v8 != 1 )
    {
      return v8;
    }
    if ( !*(_BYTE *)(a1 + 33) )
    {
      goto LABEL_29;
    }
LABEL_28:
    LOBYTE(v8) = KiSetVirtualHeteroClockIntervalRequest(v1);
    return v8;
  }
  v8 = _InterlockedExchangeAdd(&KiPendingVirtualHeteroRequest, 0xFFFFFFFF);
  if ( v8 != 1 )
  {
    return v8;
  }
  if ( *(_BYTE *)(a1 + 33) )
  {
    v1 = 1;
    goto LABEL_28;
  }
LABEL_29:
  if ( !KiSetVirtualHeteroClockIntervalRequestDpc.DpcData )
  {
    KiSetVirtualHeteroClockIntervalRequestDpc.Number = KiClockTimerOwner + 2048;
  }
  LOBYTE(v8) = KeInsertQueueDpc(&KiSetVirtualHeteroClockIntervalRequestDpc, 0LL, 0LL);
  return v8;
}
