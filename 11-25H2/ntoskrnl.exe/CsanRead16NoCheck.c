/*
 * XREFs of CsanRead16NoCheck
 * Callers:
 *     LZ4_decompress_safe_usingDict
 *     RtlDecompressBufferLz4
 *     RtlLz4Decompress
 * Callees:
 *     <none>
 */

USHORT __stdcall CsanRead16NoCheck(PSLIST_HEADER SListHead)
{
  return SListHead->Alignment;
}
