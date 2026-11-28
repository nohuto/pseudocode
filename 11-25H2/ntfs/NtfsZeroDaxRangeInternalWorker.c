/*
 * XREFs of NtfsZeroDaxRangeInternalWorker @ 0x1400C6A20
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsZeroDaxRangeInternal @ 0x1400C6398 (NtfsZeroDaxRangeInternal.c)
 */

LONG __fastcall NtfsZeroDaxRangeInternalWorker(__int64 a1)
{
  LONG result; // eax

  NtfsZeroDaxRangeInternal(*(_QWORD *)a1, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24));
  result = _InterlockedExchangeAdd(*(volatile signed __int32 **)(a1 + 32), 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 32) + 8LL), 0, 0);
  return result;
}
