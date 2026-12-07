/*
 * XREFs of RtlSetBitEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RtlSetBitEx(PRTL_BITMAP_EX BitMapHeader, ULONG64 BitNumber)
{
  _bittestandset64((signed __int64 *)BitMapHeader->Buffer, BitNumber);
}
