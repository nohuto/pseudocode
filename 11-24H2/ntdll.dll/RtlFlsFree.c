/*
 * XREFs of RtlFlsFree
 * Callers:
 *     <none>
 * Callees:
 *     RtlpFlsFree
 */

NTSTATUS RtlFlsFree(ULONG FlsIndex)
{
  return RtlpFlsFree(&RtlpFlsContext, FlsIndex);
}
