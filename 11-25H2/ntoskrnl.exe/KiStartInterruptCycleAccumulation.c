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

char __fastcall KiStartInterruptCycleAccumulation(__int64 a1, char a2)
{
  char v2; // al
  char result; // al

  v2 = *(_BYTE *)(a1 + 32);
  if ( v2 )
  {
    result = v2 + 1;
    *(_BYTE *)(a1 + 32) = result;
  }
  else
  {
    result = KiEndThreadCycleAccumulation((struct _KPRCB *)a1, *(_QWORD *)(a1 + 8), 0LL, 0);
    if ( a2 )
    {
      return SymCryptEntropyAccumulatorAccumulateSample(a1 + 37312);
    }
  }
  return result;
}
