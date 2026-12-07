/*
 * XREFs of MiInitializeTbFlushList
 * Callers:
 *     MiAdjustSecureDriverStateForIatCapture
 *     MiBuildForkPte
 *     MiBuildPhysicalPageFreeChain
 *     MiCalibrateTbFlush
 *     MiClearDriverTablePtes
 *     MiClearPteAccessedBitRange
 *     MiClearSystemAccessBits
 *     MiConsumeSystemCacheTbFlushNeededView
 *     MiConvertAndFlushWsleVas
 *     MiDecommitAddTbFlushEntries
 *     MiDecommitHardwareEnclavePages
 *     MiDeleteNonPagedPoolPte
 *     MiDeleteSystemPageTable
 *     MiDemoteValidLargePageOneLevel
 *     MiDeprioritizeVirtualAddresses
 *     MiEliminateZeroPages
 *     MiFillSystemPtes
 *     MiFlushDirtyBitsToPfn
 *     MiFlushEnclaveTb
 *     MiFlushValidPteFromTb
 *     MiFreeBootDriverPages
 *     MiGetAweFlushList
 *     MiGetPteFromCopyList
 *     MiInitializeSystemPageTable
 *     MiLargePageFault
 *     MiLockCode
 *     MiMakeVaRangeNoAccess
 *     MiMapMdlWithLargePages
 *     MiMapMemoryDumpMdl
 *     MiMarkBootKernelStack
 *     MiMoveDirtyBitsToPfns
 *     MiPageBootRegistry
 *     MiProtectAweRegion
 *     MiProtectEnclavePages
 *     MiProtectLargeKernelHalRange
 *     MiQueryVpabAccessedState
 *     MiReadyReservedView
 *     MiReleaseLargePdeMappings
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiRevokeExecutePte
 *     MiScrubLargeMappedPage
 *     MiSetPageProtection
 *     MiSetPagingOfDriver
 *     MiSetProtectionOnSection
 *     MiSetReadOnlyOnSectionView
 *     MiSetSystemCodeProtection
 *     MiSharePages
 *     MiStackTheftFreezeProcessors
 *     MiStealPage
 *     MiSwitchToTransition
 *     MiTrimSharedPageFromViews
 *     MiUnlockOpportunisticPagesInPageTable
 *     MiUnmapContiguousMemory
 *     MiUnmapKernelScp
 *     MiUnmapMdlCommon
 *     MiWritePteHighLevel
 *     MiZeroPageWorkMapping
 *     MmDeleteShadowMapping
 *     MmProtectMdlSystemAddress
 *     MmProtectPool
 *     MmUnmapProtectedKernelPageRange
 *     NtGetWriteWatch
 *     NtUnlockVirtualMemory
 * Callees:
 *     <none>
 */

__int64 __fastcall MiInitializeTbFlushList(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  BOOL v5; // r8d
  __int64 result; // rax

  *(_DWORD *)(a1 + 20) = a5;
  *(_DWORD *)(a1 + 12) = a3;
  *(_DWORD *)(a1 + 16) = a4;
  *(_QWORD *)a1 = a2;
  *(_BYTE *)(a1 + 24) = (*(_DWORD *)(a2 + 184) & 0x800) != 0;
  if ( (*(_DWORD *)(a2 + 184) & 0xF) != 0
    || (struct _LIST_ENTRY **)a2 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
  {
    v5 = (*(_DWORD *)(a2 + 184) & 0xF) == 0;
  }
  else
  {
    *(_DWORD *)(a1 + 16) |= 9u;
    v5 = 0;
  }
  result = *(_DWORD *)(a1 + 16) & 0xFFFFFFDB;
  *(_DWORD *)(a1 + 8) = v5;
  *(_WORD *)(a1 + 25) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 16) = result;
  if ( (a4 & 4) != 0 )
  {
    result = (unsigned int)result | 4;
    *(_DWORD *)(a1 + 16) = result;
  }
  *(_QWORD *)(a1 + 40) = 0LL;
  return result;
}
