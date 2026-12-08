/*
 * XREFs of KiStartInterruptCycleAccumulation
 * Callers:
 *     KiHvInterruptSubDispatch
 *     KiInterruptSubDispatch
 *     KiInterruptSubDispatchNoLock
 *     KiInterruptSubDispatchNoLockNoEtw
 *     KiIpiInterruptSubDispatch
 *     KiScanInterruptObjectList
 *     KiSpuriousDispatchNoEOI
 *     KiSwInterrupt
 *     KiVmbusInterruptSubDispatch
 *     KxIsrLinkage
 * Callees:
 *     KiEndThreadCycleAccumulation
 */

char __fastcall KiStartInterruptCycleAccumulation(struct _KPRCB *a1, char a2)
{
  unsigned __int8 NestingLevel; // al
  char result; // al

  NestingLevel = a1->NestingLevel;
  if ( NestingLevel )
  {
    result = NestingLevel + 1;
    a1->NestingLevel = result;
  }
  else
  {
    result = KiEndThreadCycleAccumulation(a1, (__int64)a1->CurrentThread, 0LL, 0);
    if ( a2 )
    {
      return SymCryptEntropyAccumulatorAccumulateSample((__int64)&a1->SymCryptEntropyAccumulatorState);
    }
  }
  return result;
}
