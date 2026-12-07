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
  ULONG_PTR v3; // rdi
  __int64 v4; // rax
  int v5; // esi
  unsigned __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // r10
  unsigned __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)BugCheckParameter2;
  v3 = BugCheckParameter2;
  if ( BugCheckParameter2 >= 0xFFFFF6FB7DBED000uLL && BugCheckParameter2 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    v4 = *(_QWORD *)BugCheckParameter2;
    if ( (v2 & 1) != 0 )
    {
      LOBYTE(BugCheckParameter2) = (v2 & 0x20) != 0;
      if ( (((v2 & 0x42) != 0) & (unsigned __int8)BugCheckParameter2) == 0 && (MiFlags & 0x600000) != 0 )
      {
        BugCheckParameter2 = (ULONG_PTR)KeGetCurrentThread();
        v8 = *(_QWORD *)(BugCheckParameter2 + 184);
        if ( *(_BYTE *)(v8 + 352) != 1 )
        {
          v9 = *(_QWORD *)(v8 + 1288);
          if ( v9 )
          {
            BugCheckParameter2 = *(_QWORD *)(v9 + 8 * ((v3 >> 3) & 0x1FF));
            if ( (BugCheckParameter2 & 0x20) != 0 )
            {
              v4 = v2 | 0x20;
            }
            v2 = v4 | 0x42;
            if ( (BugCheckParameter2 & 0x42) == 0 )
            {
              v2 = v4;
            }
          }
        }
      }
    }
  }
  v5 = 0;
  v6 = a2 & 0x80FFFFFFFFFFFFFFuLL | v2 & 0x7F00000000000000LL;
  v11 = v6;
  LOBYTE(v7) = 0;
  if ( v3 >= 0xFFFFF6FB7DBED000uLL )
  {
    LOBYTE(v7) = -8;
    if ( v3 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      v7 = MiSanitizeShadowPxe(BugCheckParameter2, (__int64)&v11);
      v6 = v11;
      v5 = v7;
    }
  }
  if ( _bittest64(&MiFlags, 0x24u) )
  {
    if ( (v6 & 0x20) == 0 )
    {
      LOBYTE(v7) = 0;
      if ( v3 >= 0xFFFFF6C000000000uLL )
      {
        LOBYTE(v7) = MiCheckLinearProtectedPteAccessedBit(v3, v6, 128);
      }
    }
  }
  *(_QWORD *)v3 = v6;
  if ( v5 )
  {
    LOBYTE(v7) = MiWritePteShadow(v3, v6);
  }
  return v7;
}
