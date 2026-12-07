/*
 * XREFs of KeUpdatePendingQosRequest
 * Callers:
 *     KeCheckAndApplyBamQos
 *     KeCheckAndApplyBamQosV1
 *     KiCheckForPendingQosUpdate
 *     PpmPerfSetProcessorIdle
 * Callees:
 *     KiCancelClockTimer
 *     KiInsertQueueDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetClockTimer
 *     KiSetVirtualHeteroClockIntervalRequest
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall KeUpdatePendingQosRequest(__int64 a1)
{
  char v1; // bl
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // si
  __int64 v5; // rdx
  unsigned int v6; // ebp
  ULONGLONG InterruptTimePrecise; // rax
  LARGE_INTEGER PerformanceCounter; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  if ( !KiClockTimerPerCpuTickScheduling )
  {
    if ( (*(_DWORD *)(a1 + 236) & 0x100) != 0 )
    {
      result = (unsigned int)_InterlockedIncrement(&KiPendingVirtualHeteroRequest);
      if ( (_DWORD)result != 1 )
      {
        return result;
      }
      if ( !*(_BYTE *)(a1 + 33) )
      {
LABEL_5:
        if ( !qword_140F232D8 )
        {
          word_140F232A2 = KiClockTimerOwner + 2048;
        }
        return KiInsertQueueDpc((ULONG_PTR)&KiSetVirtualHeteroClockIntervalRequestDpc, 0LL, 0LL, 0LL, 0);
      }
    }
    else
    {
      result = (unsigned int)_InterlockedExchangeAdd(&KiPendingVirtualHeteroRequest, 0xFFFFFFFF);
      if ( (_DWORD)result != 1 )
      {
        return result;
      }
      if ( !*(_BYTE *)(a1 + 33) )
      {
        goto LABEL_5;
      }
      v1 = 1;
    }
    return KiSetVirtualHeteroClockIntervalRequest(v1);
  }
  CurrentIrql = KeGetCurrentIrql();
  v5 = 15LL;
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  if ( (*(_DWORD *)(a1 + 236) & 0x100) != 0 )
  {
    v6 = KiQosHysteresisTimerPeriod;
    if ( (KiVelocityFlags & 0x20000000) != 0 && *(_DWORD *)(a1 + 35460) == 3 )
    {
      v6 = 2000;
    }
    else if ( !KiQosHysteresisTimerPeriod )
    {
      goto LABEL_24;
    }
    if ( KiClockTimerReducePreciseTimeQueries )
    {
      InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    }
    else
    {
      InterruptTimePrecise = 0LL;
    }
    KiSetClockTimer(a1, InterruptTimePrecise, -(__int64)v6, 0, 6, 0, 1);
    goto LABEL_24;
  }
  KiCancelClockTimer(a1, 6, 0);
LABEL_24:
  if ( KiIrqlFlags )
  {
    LOBYTE(v5) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
