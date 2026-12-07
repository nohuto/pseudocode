/*
 * XREFs of HalpAllocateHalCounters
 * Callers:
 *     Amd64AllocateCounter
 *     EmonAllocateCounterEnhanced
 *     EmonAllocateCounterOriginal
 *     EmonMarkCountersReserved
 * Callees:
 *     <none>
 */

__int64 HalpAllocateHalCounters()
{
  struct _KPRCB *CurrentPrcb; // rcx

  CurrentPrcb = KeGetCurrentPrcb();
  if ( (_InterlockedExchangeAdd((volatile signed __int32 *)&CurrentPrcb->HalReserved[3], 2u) & 1) == 0 )
  {
    return 0LL;
  }
  _InterlockedAdd((volatile signed __int32 *)&CurrentPrcb->HalReserved[3], 0xFFFFFFFE);
  return 3221225473LL;
}
