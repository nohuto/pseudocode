/*
 * XREFs of RtlDrainNonVolatileFlush
 * Callers:
 *     RtlFlushNonVolatileMemory
 *     RtlFlushNonVolatileMemoryRanges
 * Callees:
 *     <none>
 */

DWORD RtlDrainNonVolatileFlush(PVOID NvToken)
{
  if ( ((unsigned __int8)NvToken & 1) == 0 )
  {
    return -1073741811;
  }
  if ( RtlpIsDrainRequired )
  {
    if ( ((unsigned __int8)NvToken & 2) != 0 )
    {
      _mm_sfence();
    }
  }
  return 0;
}
