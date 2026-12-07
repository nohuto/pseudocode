/*
 * XREFs of MiReleaseFreshPageAtDpc
 * Callers:
 *     MiCompleteSecureProcessFault
 *     MiDeleteUltraMapContext
 *     MiDeleteUltraThreadContext
 *     MiFinalizeImageHeaderPage
 *     MiFinishHardFault
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiIdealClusterPage
 *     MiInitializeCacheFlushing
 *     MiLockCode
 *     MiMakeDriverPagesPrivate
 *     MiMakeVaRangePhysicallyContiguous
 *     MiManageUltraSpacePageTable
 *     MiPrivateFixup
 *     MiReleaseFreshPage
 *     MiReplaceLockedPage
 *     MiResolvePageFileFault
 *     MiSplitDirectMapPage
 *     MiSwapNumaStandbyPage
 *     MmCheckCachedPageStates
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiReturnFreeZeroPage
 */

__int64 __fastcall MiReleaseFreshPageAtDpc(__int64 a1)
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
  MiReturnFreeZeroPage(a1, 0);
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return result;
}
