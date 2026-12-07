/*
 * XREFs of RtlNumberOfClearBits
 * Callers:
 *     <none>
 * Callees:
 *     RtlNumberOfSetBits
 */

ULONG RtlNumberOfClearBits(PRTL_BITMAP BitMapHeader)
{
  return BitMapHeader->SizeOfBitMap - RtlNumberOfSetBits(BitMapHeader);
}
