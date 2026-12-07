/*
 * XREFs of MiInsertTbFlushEntry
 * Callers:
 *     MiAdjustSecureDriverStateForIatCapture
 *     MiBuildForkPte
 *     MiCalibrateTbFlush
 *     MiCleanupLazyStampedPageTable
 *     MiClearDriverTablePtes
 *     MiClearPteAccessed
 *     MiClearPteAccessedBitRange
 *     MiClearSystemAccessBits
 *     MiCombineInitialInstance
 *     MiCombineWithExisting
 *     MiConsumeSystemCacheTbFlushNeededView
 *     MiConvertAndFlushWsleVas
 *     MiDecommitAddTbFlushEntries
 *     MiDecommitAddToList
 *     MiDecommitHardwareEnclavePages
 *     MiDeleteNonPagedPoolPte
 *     MiDeleteRotateVa
 *     MiDeleteSystemPageTable
 *     MiDeprioritizeVirtualAddresses
 *     MiEliminateZeroPages
 *     MiFillSystemPtes
 *     MiFlushDirtyBitsToPfn
 *     MiFlushEnclaveTb
 *     MiFlushTbAsNeeded
 *     MiGetPteFromCopyList
 *     MiInsertAweFlushList
 *     MiInsertLargeTbFlushEntry
 *     MiInsertRecursiveTbFlushEntries
 *     MiLockCode
 *     MiMakeVaRangeNoAccess
 *     MiMapMdlWithLargePages
 *     MiMapMemoryDumpMdl
 *     MiMarkBootKernelStack
 *     MiOutPageSingleKernelStack
 *     MiPageBootRegistry
 *     MiProtectAweRegion
 *     MiProtectEnclavePages
 *     MiQueryVpabAccessedState
 *     MiReadyReservedView
 *     MiReleasePteMappings
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiReservePtes
 *     MiRevertValidPte
 *     MiRevokeExecutePte
 *     MiScrubLargeMappedPage
 *     MiSetPageProtection
 *     MiSetPagingOfDriver
 *     MiSetProtectionOnSection
 *     MiSetSystemCodeProtection
 *     MiSharePages
 *     MiStackTheftFreezeProcessors
 *     MiStealPage
 *     MiSwitchToTransition
 *     MiTrimPte
 *     MiTrimPteWorker
 *     MiTrimSharedPageFromViews
 *     MiUnlockOpportunisticPagesInPageTable
 *     MiUnmapContiguousMemory
 *     MiUnmapKernelScp
 *     MiUnmapLegacyAwePage
 *     MiUnmapMdlCommon
 *     MiZeroPageWorkMapping
 *     MmDeleteShadowMapping
 *     MmProtectMdlSystemAddress
 *     MmProtectPool
 *     MmUnmapProtectedKernelPageRange
 *     NtUnlockVirtualMemory
 * Callees:
 *     MiCompressTbFlushList
 *     qsort
 */

void __fastcall MiInsertTbFlushEntry(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v5; // rsi
  unsigned __int64 v7; // r14
  __int64 v8; // rdi
  int i; // r10d
  __int64 v10; // r9
  __int64 v11; // r11
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned __int64 *v16; // r11
  __int64 v17; // rdx
  int v18; // r9d
  int v19; // eax
  unsigned __int64 v20; // rcx

  v5 = a4;
  v7 = a2;
  v8 = 4096LL << (9 * (unsigned __int8)a4);
  if ( *(_DWORD *)(a1 + 8) != 1 )
  {
    v19 = *(_DWORD *)(a1 + 16);
    if ( (v19 & 4) == 0 && a2 >= 0xFFFFF68000000000uLL && a2 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      *(_DWORD *)(a1 + 16) = v19 | 4;
    }
  }
LABEL_2:
  for ( i = 0; ; i = 1 )
  {
    v10 = *(unsigned int *)(a1 + 28);
    if ( (_DWORD)v10 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 2) == 0 )
      {
        v11 = a1 + 8LL * (unsigned int)(v10 - 1);
        v12 = *(_QWORD *)(v11 + 40);
        if ( ((v12 >> 10) & 3) == v5 )
        {
          v13 = *(_QWORD *)(v11 + 40) & 0x3FFLL;
          if ( (v12 & 0xFFFFFFFFFFFFF000uLL) + v8 * (v13 + 1) == v7 && v13 + a3 > v13 && v13 + a3 <= 0x3FF )
          {
            *(_QWORD *)(a1 + 32) += a3;
            *(_QWORD *)(v11 + 40) = (v12 + a3) ^ (v12 ^ (v12 + a3)) & 0xFFFFFFFFFFFFFC00uLL;
            return;
          }
          v14 = (unsigned int)(v10 - 1) + 5LL;
          v15 = *(_QWORD *)(a1 + 8 * v14);
          v16 = (unsigned __int64 *)(a1 + 8 * v14);
          if ( (v15 & 0xFFFFFFFFFFFFF000uLL) == a3 * v8 + v7 )
          {
            v20 = v15 & 0x3FF;
            if ( v20 + a3 <= 0x3FF && v20 + a3 > v20 )
            {
              *(_QWORD *)(a1 + 32) += a3;
              *v16 = (v15 - a3 * v8 + a3) ^ ((v15 - a3 * v8) ^ (v15 - a3 * v8 + a3)) & 0xFFFFFFFFFFFFFC00uLL;
              return;
            }
          }
        }
      }
    }
    if ( (_DWORD)v10 != *(_DWORD *)(a1 + 12) )
    {
      break;
    }
    if ( i )
    {
      if ( !*(_BYTE *)(a1 + 25) )
      {
        *(_BYTE *)(a1 + 25) = 1;
      }
      return;
    }
    if ( *(_BYTE *)(a1 + 25) )
    {
      return;
    }
    qsort((void *)(a1 + 40), *(unsigned int *)(a1 + 28), 8uLL, MiTbFlushSort);
    MiCompressTbFlushList(a1);
  }
  while ( a3 )
  {
    v17 = 1024LL;
    if ( (unsigned __int64)(a3 - 1) <= 0x3FF )
    {
      v17 = a3;
    }
    *(_QWORD *)(a1 + 8 * v10 + 40) = v7 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)v17 - 1) & 0x3FF | ((unsigned __int64)(v5 & 3) << 10);
    v18 = *(_DWORD *)(a1 + 28);
    *(_QWORD *)(a1 + 32) += v17;
    v10 = (unsigned int)(v18 + 1);
    *(_DWORD *)(a1 + 28) = v10;
    v7 += v17 * v8;
    a3 -= v17;
    if ( a3 && (_DWORD)v10 == *(_DWORD *)(a1 + 12) )
    {
      goto LABEL_2;
    }
  }
}
