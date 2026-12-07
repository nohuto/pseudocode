/*
 * XREFs of ArbStartArbiter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlFreeRangeList
 */

__int64 __fastcall ArbStartArbiter(__int64 a1)
{
  RtlFreeRangeList(*(_QWORD *)(a1 + 40));
  return guard_dispatch_icall_no_overrides(a1);
}
