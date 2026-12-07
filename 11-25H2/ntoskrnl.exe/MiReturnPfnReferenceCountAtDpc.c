/*
 * XREFs of MiReturnPfnReferenceCountAtDpc
 * Callers:
 *     MiFinishHardFault
 *     MiIdealClusterPage
 *     MiInitializeNewImageSectionProtos
 *     MiPfPutPagesInTransition
 *     MiReleasePrefetchGapPages
 *     MiResolveDemandZeroFault
 *     MiReturnPfnReferenceCount
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiRemoveLockedPageChargeAndDecRef
 */

__int64 __fastcall MiReturnPfnReferenceCountAtDpc(__int64 a1)
{
  unsigned int v2; // edi
  __int64 result; // rax

  v2 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v2 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v2);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(a1 + 24) < 0 );
  }
  result = MiRemoveLockedPageChargeAndDecRef(a1);
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return result;
}
