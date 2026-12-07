/*
 * XREFs of RtlFlsAlloc
 * Callers:
 *     <none>
 * Callees:
 *     RtlpFlsAlloc
 */

NTSTATUS RtlFlsAlloc(PFLS_CALLBACK_FUNCTION Callback, PULONG FlsIndex)
{
  return RtlpFlsAlloc(&RtlpFlsContext, (__int64)FlsIndex, (__int64)Callback, 0LL, FlsIndex);
}
