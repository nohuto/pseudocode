/*
 * XREFs of RtlQueryDepthSList
 * Callers:
 *     RtlDecompressBufferLz4
 * Callees:
 *     <none>
 */

WORD __stdcall RtlQueryDepthSList(PSLIST_HEADER ListHead)
{
  return ListHead->Alignment;
}
