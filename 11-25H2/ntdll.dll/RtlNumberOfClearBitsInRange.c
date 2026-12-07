/*
 * XREFs of RtlNumberOfClearBitsInRange
 * Callers:
 *     <none>
 * Callees:
 *     RtlNumberOfSetBitsInRange
 */

ULONG RtlNumberOfClearBitsInRange(PRTL_BITMAP BitMapHeader, ULONG StartingIndex, ULONG Length)
{
  ULONG v4; // eax
  ULONG v5; // ebx

  v4 = RtlNumberOfSetBitsInRange(BitMapHeader, StartingIndex, Length);
  v5 = Length - v4;
  if ( v4 == -1 )
  {
    return -1;
  }
  return v5;
}
