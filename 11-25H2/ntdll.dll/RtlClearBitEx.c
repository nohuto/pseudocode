/*
 * XREFs of RtlClearBitEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RtlClearBitEx(PRTL_BITMAP_EX BitMapHeader, ULONG64 BitNumber)
{
  _bittestandreset64((signed __int64 *)BitMapHeader->Buffer, BitNumber);
}
