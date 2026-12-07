/*
 * XREFs of RtlComputeCrc32
 * Callers:
 *     <none>
 * Callees:
 *     crc32
 */

// attributes: thunk
ULONG32 RtlComputeCrc32(ULONG32 PartialCrc, PVOID Buffer, ULONG Length)
{
  return crc32(PartialCrc, (__int64)Buffer, Length);
}
