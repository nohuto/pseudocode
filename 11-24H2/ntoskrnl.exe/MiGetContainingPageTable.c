/*
 * XREFs of MiGetContainingPageTable
 * Callers:
 *     MI_GET_DIRECTORY_FRAME_FROM_PROCESS_PDE
 *     MiAssignNonPagedPoolPte
 *     MiCaptureSparsePages
 *     MiClearStaleSecurePageMapping
 *     MiCombineInitialInstance
 *     MiCompleteProtoPteFault
 *     MiCompleteRestrictedImageFault
 *     MiCopyOnWrite
 *     MiDecommitFreePagesTail
 *     MiDecommitLargePoolVa
 *     MiDeleteClusterPage
 *     MiDeleteRotateVa
 *     MiDemoteCombinedPte
 *     MiFillGapPtes
 *     MiInitializeHardFaultPfn
 *     MiInitializeNewPfns
 *     MiInitializeReadInProgressPfn
 *     MiInitializeSystemPageTable
 *     MiInitializeTransitionPfn
 *     MiInsertPhysicalPteMapping
 *     MiLinkPoolCommitChain
 *     MiMakeLargePageTable
 *     MiMakeSystemCachePteValid
 *     MiMakeSystemCacheRangeValid
 *     MiMapKernelScp
 *     MiResolveProtoCombine
 *     MiSwitchToTransition
 *     MiTrimSystemImagePages
 *     MiUnlockWsle
 *     MiUnmapKernelScp
 *     MiUnmapMdlCommon
 *     MiWsleFree
 *     MmContainingPageForReservedMapping
 *     MmCopyToCachedPage
 *     MmMapDriverTablePage
 *     MmUnmapViewInSystemCache
 *     MxCreatePfnsForPtes
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetContainingPageTable(unsigned __int64 a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // rax
  __int64 v3; // rcx
  _KPROCESS *Process; // r9
  unsigned __int64 KernelWaitTime; // r8
  __int64 v7; // rdx

  v1 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v2 = *(_QWORD *)v1;
  if ( v1 >= 0xFFFFF6FB7DBED000uLL && v1 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    v3 = *(_QWORD *)v1;
    if ( (v2 & 1) != 0 && ((v2 & 0x42) == 0 || (v2 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        KernelWaitTime = Process[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v7 = *(_QWORD *)(KernelWaitTime + 8 * ((v1 >> 3) & 0x1FF));
          if ( (v7 & 0x20) != 0 )
          {
            v3 = v2 | 0x20;
          }
          v2 = v3 | 0x42;
          if ( (v7 & 0x42) == 0 )
          {
            v2 = v3;
          }
        }
      }
    }
  }
  return (v2 >> 12) & 0xFFFFFFFFFFLL;
}
