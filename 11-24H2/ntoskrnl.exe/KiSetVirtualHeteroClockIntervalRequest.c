/*
 * XREFs of KiSetVirtualHeteroClockIntervalRequest
 * Callers:
 *     KeUpdatePendingQosRequest
 *     KiSetVirtualHeteroClockIntervalRequestDpcRoutine
 * Callees:
 *     KeSetClockInterval
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiResetClockInterval
 */

__int64 __fastcall KiSetVirtualHeteroClockIntervalRequest(char a1)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v3; // rdx
  __int64 result; // rax

  CurrentIrql = KeGetCurrentIrql();
  v3 = 15LL;
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  if ( a1 )
  {
    if ( byte_140E0ADB0 )
    {
      KiResetClockInterval(&KiVirtualHeteroClockRequest);
    }
  }
  else if ( !byte_140E0ADB0 && KiQosHysteresisTimerPeriod )
  {
    KeSetClockInterval(KiQosHysteresisTimerPeriod, 0, (__int64)&KiVirtualHeteroClockRequest);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v3) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
