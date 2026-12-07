/*
 * XREFs of MiLockAndDecrementShareCount
 * Callers:
 *     MiAddSystemPageTableToList
 *     MiCaptureSparsePages
 *     MiClearStaleSecurePageMapping
 *     MiCombineInitialInstance
 *     MiCombineWithStandbyExisting
 *     MiCompleteProtoPteFault
 *     MiCompleteRestrictedImageFault
 *     MiCreateSharedZeroPages
 *     MiDecommitLargePoolVa
 *     MiDemoteCombinedPte
 *     MiFreeBootDriverPages
 *     MiHandleForkTransitionPte
 *     MiInitializeBootShadowStackPage
 *     MiIssueHardFault
 *     MiMakeSystemCachePteValid
 *     MiMarkBootGuardPage
 *     MiOutPageSingleKernelStack
 *     MiOutSwapFreeSoftWslePxe
 *     MiReleaseInPageRefs
 *     MiResolveProtoCombine
 *     MiResolveTransitionFault
 *     MiUnmapKernelScp
 *     MmFreeIndependentPages
 *     MmOutSwapProcess
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     MiDecreaseUsedPtesInPfn
 *     MiDecrementShareCountEx
 *     MiLockPageInline
 */

__int64 __fastcall MiLockAndDecrementShareCount(ULONG_PTR BugCheckParameter2, char a2)
{
  volatile signed __int32 *v2; // rbx
  unsigned __int8 v5; // di
  unsigned int v6; // esi
  __int64 v7; // rdx
  unsigned int v8; // esi

  v2 = (volatile signed __int32 *)(BugCheckParameter2 + 24);
  if ( (a2 & 2) != 0 )
  {
    v5 = 17;
    v6 = 0;
    while ( _interlockedbittestandset64(v2, 0x3FuLL) )
    {
      do
      {
        if ( (++v6 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v6);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)v2 < 0 );
    }
  }
  else
  {
    v5 = MiLockPageInline(BugCheckParameter2);
  }
  if ( (a2 & 1) != 0 )
  {
    *(_QWORD *)(BugCheckParameter2 + 24) = *(_QWORD *)v2 | 0x4000000000000000LL;
  }
  if ( (a2 & 4) != 0 )
  {
    MiDecreaseUsedPtesInPfn(BugCheckParameter2, 1uLL);
  }
  v8 = MiDecrementShareCountEx(BugCheckParameter2, 0LL);
  _InterlockedAnd64((volatile signed __int64 *)v2, 0x7FFFFFFFFFFFFFFFuLL);
  if ( v5 < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v7) = v5;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
    }
    __writecr8(v5);
  }
  return v8;
}
