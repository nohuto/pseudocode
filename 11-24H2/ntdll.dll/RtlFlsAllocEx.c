/*
 * XREFs of RtlFlsAllocEx
 * Callers:
 *     <none>
 * Callees:
 *     RtlpFlsAlloc
 */

NTSTATUS RtlFlsAllocEx(PFLS_CALLBACK_FUNCTION Callback, PULONG a2, PULONG FlsIndex)
{
  if ( Callback && a2 )
  {
    return RtlpFlsAlloc(&RtlpFlsContext, (__int64)a2, (__int64)Callback, (__int64)a2, FlsIndex);
  }
  else
  {
    return STATUS_INVALID_PARAMETER;
  }
}
