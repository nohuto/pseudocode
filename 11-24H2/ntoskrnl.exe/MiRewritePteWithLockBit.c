/*
 * XREFs of MiRewritePteWithLockBit
 * Callers:
 *     MiClearMappingAndDereferenceIoSpace
 *     MiDecommitLargePoolVa
 *     MiDecommitLargePte
 *     MiDeleteLargeUserPde
 *     MiDeleteUltraMapHierarchy
 *     MiDereferenceHugeContext
 *     MiExamineZeroChunks
 *     MiGetUltraMapping
 *     MiMakePteClean
 *     MiMakeVaRangeNoAccess
 *     MiMapMdlWithLargePages
 *     MiProtectAweRegion
 *     MiProtectLargeKernelHalRange
 *     MiRevertValidPte
 *     MiScrubLargeMappedPage
 *     MiStealPage
 *     MiUnmapMdlCommon
 *     MiWriteAweClusterPte
 *     MiWriteLargePte
 *     MiZeroPageWorkMapping
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiLockNestedPageTable
 *     MiLockPte
 *     MiPteInShadowRange
 *     MiReplicatePteChange
 *     MiSanitizeShadowPxe
 *     MiUnlockNestedPageTableWritePte
 *     MiWritePteShadow
 *     MiWriteValidPteNewPage
 *     MiWriteValidPteNewProtection
 */

void __fastcall MiRewritePteWithLockBit(__int64 a1, int a2, volatile __int64 *a3, ULONG_PTR a4)
{
  int v7; // r14d
  BOOL v8; // esi
  bool v9; // zf
  __int64 v10; // rax
  int v11; // esi
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  int v15; // eax
  ULONG_PTR v16; // [rsp+50h] [rbp+8h] BYREF
  ULONG_PTR v17; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0;
  v8 = (unsigned __int64)a3 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a3 <= 0xFFFFF6FB7DBEDFFFuLL;
  if ( !a1 )
  {
    if ( v8 )
    {
      v7 = 1;
      ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E37540);
    }
    MiLockPte((ULONG_PTR)a3, 0);
    if ( (MiFlags & 0x2000000) != 0 )
    {
      _mm_lfence();
    }
    if ( _bittest64(&MiFlags, 0x24u)
      && (a4 & 1) != 0
      && (a4 & 0x20) == 0
      && (unsigned __int64)a3 >= 0xFFFFF6C000000000uLL )
    {
      MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)a3, a4, 128);
    }
    _InterlockedExchange64(a3, a4);
    v9 = !MiPteInShadowRange((unsigned __int64)a3);
    goto LABEL_10;
  }
  if ( !a2 )
  {
    MiLockNestedPageTable(a1, (ULONG_PTR)a3);
    MiUnlockNestedPageTableWritePte(a1, (unsigned __int64)a3, a4, 0);
    return;
  }
  if ( v8 && (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
  {
    v7 = 1;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E37540);
  }
  v10 = MI_READ_PTE_LOCK_FREE((unsigned __int64)a3);
  if ( (a4 & 1) != 0 )
  {
    if ( (v10 & 1) != 0 )
    {
      if ( ((a4 ^ v10) & 0xFFFFFFFFFF000LL) != 0 )
      {
        MiWriteValidPteNewPage(a3, a4, 0);
      }
      else
      {
        MiWriteValidPteNewProtection((ULONG_PTR)a3, a4);
      }
      goto LABEL_12;
    }
    if ( !v8 )
    {
      if ( _bittest64(&MiFlags, 0x24u) && (a4 & 0x20) == 0 && (unsigned __int64)a3 >= 0xFFFFF6C000000000uLL )
      {
        MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)a3, a4, 128);
      }
      goto LABEL_20;
    }
    v16 = a4;
    v11 = 0;
    if ( MiPteInShadowRange((unsigned __int64)a3) )
    {
      v15 = MiSanitizeShadowPxe(v14, (__int64)&v16);
      a4 = v16;
      v11 = v15;
    }
    if ( _bittest64(&MiFlags, 0x24u) && (a4 & 0x20) == 0 && (unsigned __int64)a3 >= 0xFFFFF6C000000000uLL )
    {
      MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)a3, a4, 128);
    }
LABEL_28:
    *a3 = a4;
    v9 = v11 == 0;
LABEL_10:
    if ( !v9 )
    {
      MiWritePteShadow((__int64)a3, a4);
    }
    goto LABEL_12;
  }
  if ( v8 )
  {
    v17 = a4;
    v11 = 0;
    if ( MiPteInShadowRange((unsigned __int64)a3) )
    {
      v13 = MiSanitizeShadowPxe(v12, (__int64)&v17);
      a4 = v17;
      v11 = v13;
    }
    goto LABEL_28;
  }
LABEL_20:
  *a3 = a4;
LABEL_12:
  if ( v7 )
  {
    MiReplicatePteChange((unsigned __int64)a3, 1);
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
  }
}
