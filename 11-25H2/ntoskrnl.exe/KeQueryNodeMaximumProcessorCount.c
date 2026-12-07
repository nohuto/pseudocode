/*
 * XREFs of KeQueryNodeMaximumProcessorCount
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

USHORT __stdcall KeQueryNodeMaximumProcessorCount(USHORT NodeNumber)
{
  if ( NodeNumber >= (unsigned __int16)KeNumberNodes )
  {
    return 0;
  }
  _mm_lfence();
  return *(_WORD *)(*((_QWORD *)&KeNodeBlock + NodeNumber) + 8LL);
}
