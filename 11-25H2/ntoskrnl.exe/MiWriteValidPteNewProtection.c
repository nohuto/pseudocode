/*
 * XREFs of MiWriteValidPteNewProtection
 * Callers:
 *     MI_SET_PTE_SHADOW_STACK
 *     MiActOnPte
 *     MiAllocateKernelStackPages
 *     MiAllocateWsle
 *     MiBuildForkPte
 *     MiClearPteAccessed
 *     MiCompletePrivateZeroFault
 *     MiDbgCopyMemoryTarget
 *     MiDecommitHardwareEnclavePages
 *     MiDemoteCombinedPte
 *     MiDirtyPte
 *     MiFlushDirtyBitsToPfn
 *     MiInitializeSystemPageTable
 *     MiIssueHardFault
 *     MiLargePageFault
 *     MiLockLowestValidPageTableEx
 *     MiMakeCombineCandidateClean
 *     MiMakeSystemAddressValid
 *     MiMakeSystemCacheRangeValid
 *     MiMarkBootKernelStack
 *     MiPerformSafePdeWrite
 *     MiProcessWsInSwapFault
 *     MiProtectAweRegion
 *     MiProtectSharedUserPage
 *     MiReacquireWalkLocks
 *     MiReplacePageTablePage
 *     MiResolveTransitionFault
 *     MiRevertValidPte
 *     MiRevokeExecutePte
 *     MiRewritePteWithLockBit
 *     MiSetPageProtection
 *     MiSetSystemCodeProtection
 *     MiStealPage
 *     MiTradeActivePage
 *     MiTrimSharedPageFromViews
 *     MiUnlockNestedPageTableWritePte
 *     MiUpdateWsleAge
 *     MiValidFault
 *     MiWriteAweClusterPte
 *     MiWriteEnclavePte
 *     MiWritePteHighLevelIsr
 *     MmProtectMdlSystemAddress
 *     MmProtectPool
 *     MmSetAddressRangeModifiedEx
 *     MxCreatePfnsForPtes
 * Callees:
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiSanitizeShadowPxe
 *     MiWritePteShadow
 */

char __fastcall MiWriteValidPteNewProtection(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rax
  int v5; // esi
  ULONG_PTR v6; // rbx
  int v7; // eax
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // r10
  __int64 v10; // rcx

  v2 = *(_QWORD *)BugCheckParameter2;
  if ( BugCheckParameter2 >= 0xFFFFF6FB7DBED000uLL && BugCheckParameter2 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    v4 = *(_QWORD *)BugCheckParameter2;
    if ( (v2 & 1) != 0 && ((v2 & 0x42) == 0 || (v2 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        KernelWaitTime = Process[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v10 = *(_QWORD *)(KernelWaitTime + 8 * ((BugCheckParameter2 >> 3) & 0x1FF));
          if ( (v10 & 0x20) != 0 )
          {
            v4 = v2 | 0x20;
          }
          v2 = v4 | 0x42;
          if ( (v10 & 0x42) == 0 )
          {
            v2 = v4;
          }
        }
      }
    }
  }
  v5 = 0;
  v6 = a2 & 0x80FFFFFFFFFFFFFFuLL | v2 & 0x7F00000000000000LL;
  LOBYTE(v7) = 0;
  if ( BugCheckParameter2 >= 0xFFFFF6FB7DBED000uLL )
  {
    LOBYTE(v7) = -8;
    if ( BugCheckParameter2 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      v7 = MiSanitizeShadowPxe();
      v5 = v7;
    }
  }
  if ( _bittest64(&MiFlags, 0x24u) )
  {
    if ( (v6 & 0x20) == 0 )
    {
      LOBYTE(v7) = 0;
      if ( BugCheckParameter2 >= 0xFFFFF6C000000000uLL )
      {
        LOBYTE(v7) = MiCheckLinearProtectedPteAccessedBit(BugCheckParameter2, v6, 128);
      }
    }
  }
  *(_QWORD *)BugCheckParameter2 = v6;
  if ( v5 )
  {
    LOBYTE(v7) = MiWritePteShadow(BugCheckParameter2);
  }
  return v7;
}
