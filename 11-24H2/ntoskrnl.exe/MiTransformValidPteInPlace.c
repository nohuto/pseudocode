/*
 * XREFs of MiTransformValidPteInPlace
 * Callers:
 *     MiDemoteValidLargePageOneLevel
 *     MiInitializeDynamicBitmap
 *     MiInitializeSystemPageTable
 *     MiMakeLargePageTable
 *     MiPfnRangeIsZero
 *     MiReplicatePteChangeToProcess
 *     MiShadowTopLevelPxes
 *     MiStealPage
 *     MiTradeActivePage
 * Callees:
 *     MiTransformValidPteUsingAccessedBit
 *     MiTransformValidPteViaIpi
 */

void __fastcall MiTransformValidPteInPlace(volatile __int64 *a1, unsigned __int64 a2, ULONG_PTR a3, int a4, int a5)
{
  if ( !(unsigned int)MiTransformValidPteUsingAccessedBit(a1, a2, a3, a4, a5) )
  {
    MiTransformValidPteViaIpi(a1, a2, a3, a4);
  }
}
