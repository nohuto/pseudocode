/*
 * XREFs of RtlComputeCrc32
 * Callers:
 *     PoClearTransitionMarker
 *     PopUpdateBsdPowerTransitionReferenceTime
 *     SmKmStoreFileWriteHeader
 * Callees:
 *     crc32
 */

ULONG32 RtlComputeCrc32(ULONG32 PartialCrc, PVOID Buffer, ULONG Length)
{
  return crc32(PartialCrc, (const __m128i *)Buffer, Length);
}
