/*
 * XREFs of RtlNumberGenericTableElementsAvl
 * Callers:
 *     PiDqQueryAppendActionEntry
 *     PiUpdateDriverDBCache
 *     VfPtGenerateTraceInformation
 * Callees:
 *     <none>
 */

ULONG __stdcall RtlNumberGenericTableElementsAvl(PRTL_AVL_TABLE Table)
{
  return Table->NumberGenericTableElements;
}
