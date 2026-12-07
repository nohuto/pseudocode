/*
 * XREFs of RtlSetBits
 * Callers:
 *     CmpLoadHiveThread
 *     CmpMountPreloadedHives
 *     HalpDmaAllocateScatterPagesFromContiguousPoolV2
 *     HalpInitializeInterruptRemappingBspLate
 *     HalpIommuProcessDeviceEntries
 *     HalpIrtAllocateIndex
 *     HalpMmAllocCtxAlloc
 *     HsaUpdateRemappingTableEntry
 *     HvCheckBin
 *     HvpEnlistFreeCell
 *     HvpEnlistFreeCells
 *     HvpMarkDirty
 *     HvpRemapAndEnlistHiveBins
 *     HvpRemoveFreeCellHint
 *     HvpUpdateRecoveryVector
 *     KiTpBuildExcludedKernelTracepointBitmap
 *     MiAllocateLargeProcessPagesFromCache
 *     MiAttemptPageFileReductionApc
 *     MiBuildMdlForMappedFileFault
 *     MiFindFreePageFileSpace
 *     MiGetPrototypePteRanges
 *     MiInitializeTopLevelBitmap
 *     MiJoinHugeContext
 *     MiLockdownSections
 *     MiReduceMappedFileReadAhead
 *     MiReduceMappedFileReadBehind
 *     MiReserveBootDriverPtes
 *     MiReserveDriverPtes
 *     MiReserveExistingDriverPtes
 *     MiSetPageFileAllocationBits
 *     MiStoreContractVirtualPagefileApc
 *     PnprMirrorMarkedPages
 *     PopCloneRange
 *     PopDiscardRange
 *     PopSetBootPhaseRange
 *     RtlFindClearBitsAndSet
 *     RtlMarkExceptionHandlingPages
 *     SepAddLuidToIndexEntry
 *     SepGetAntiTamperEntry
 *     SepGetLowBoxNumberEntry
 *     ViAllocateContiguousMemory
 * Callees:
 *     memset_0
 */

void __stdcall RtlSetBits(PRTL_BITMAP BitMapHeader, ULONG StartingIndex, ULONG NumberToSet)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // rdx
  _BYTE *v5; // rbx
  __int64 v6; // rsi
  char v7; // al

  if ( NumberToSet )
  {
    v3 = StartingIndex;
    v4 = StartingIndex & 7;
    v5 = (char *)BitMapHeader->Buffer + (v3 >> 3);
    v6 = NumberToSet;
    if ( (unsigned int)v4 + NumberToSet <= 8 )
    {
      v7 = byte_14002C8B0[NumberToSet] << v4;
LABEL_4:
      *v5 |= v7;
      return;
    }
    if ( (_DWORD)v4 )
    {
      v6 = (unsigned int)v4 + NumberToSet - 8;
      *v5++ |= byte_140013150[v4];
    }
    if ( (unsigned int)v6 > 8 )
    {
      memset_0(v5, 255, (unsigned __int64)(unsigned int)v6 >> 3);
      v5 += (unsigned __int64)(unsigned int)v6 >> 3;
      v6 &= 7u;
    }
    if ( (_DWORD)v6 )
    {
      v7 = byte_14002C8B0[v6];
      goto LABEL_4;
    }
  }
}
