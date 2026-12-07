/*
 * XREFs of SmCompressionProcessHoldsPartitionReference
 * Callers:
 *     PspProcessDelete
 *     SmProcessDeleteNotification
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SmCompressionProcessHoldsPartitionReference(__int64 a1)
{
  return *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 1880) + 24LL) + 2168LL) == 0LL;
}
