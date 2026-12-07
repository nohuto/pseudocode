/*
 * XREFs of MmMapLockedPagesSpecifyCache
 * Callers:
 *     ?SmIoCtxQueueWork@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_IO_CONTEXT@1@PEAU1@KPEAU_SM_WORK_ITEM@1@@Z
 *     ?SmIoCtxWorkItemComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_ST_WORK_ITEM_HDR@@PEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@J@Z
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmpSinglePageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAXPEAU_ST_PAGE_LOCATION@1@@Z
 *     ?StDmSinglePageTransfer@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAXPEAD11PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 *     AlpcpInitializeCompletionList
 *     BgpFwAllocateMemory
 *     CcCompleteAsyncRead
 *     CcLockSystemCacheBuffer
 *     DifMmMapLockedPagesSpecifyCacheWrapper
 *     DifMmMapLockedPagesWrapper
 *     EtwpAllocatePartitionMemory
 *     EtwpAllocateTraceBuffer
 *     ExInitializeLeapSecondData
 *     ExLockUserBuffer
 *     FsRtlCancelNotify
 *     FsRtlNotifyCompleteIrp
 *     FsRtlNotifyFilterReportChange
 *     FsRtlNotifyFilterReportChangeLiteEx
 *     HalCreateCommonBufferFromMdl
 *     HalCreateCommonBufferFromMdlDmarThin
 *     HalCreateCommonBufferFromMdlDmaThin
 *     HalInitializeBios
 *     HalpAllocateCommonBufferDmarThin
 *     HalpAllocateCommonBufferDmaThin
 *     HalpAllocateCommonBufferVectorInternal
 *     HalpAllocateDomainCommonBufferInternal
 *     HalpDmaAcquireBufferMappings
 *     HalpDmaAllocateScatterMemory
 *     HalpDmaCheckMdlAccessibility
 *     HalpDmaFlushBuffer
 *     HalpDmaSyncMapBuffers
 *     IopAllocateAndLockMdl
 *     IopLiveDumpAllocateFromIOSpace
 *     IopLiveDumpAllocateFromVMMemoryPartition
 *     IopSetFileObjectIosbRange
 *     IoReserveKsrPersistentMemoryEx
 *     KeFlushIoBuffers
 *     KiComputeNumaCosts
 *     KiOpPatchCode
 *     MdlInvariantPostProcessing1
 *     MdlInvariantPreProcessing1
 *     MiApplyImageHotPatch
 *     MiCopyPagesIntoEnclave
 *     MiCopyVirtualMemory
 *     MiCreateMdl
 *     MiGetWorkingSetInfo
 *     MiGetWorkingSetInfoList
 *     MiInitializeImageProtos
 *     MiLockPatchIatForDV
 *     MiPersistMdl
 *     MiQueryMemoryPhysicalContiguity
 *     MiReapplyImportOptimizationForDriverVerifier
 *     MiStoreWriteModifiedPages
 *     MiTransferMemoryPagefileData
 *     MiValidateInPage
 *     MmMapLockedPages
 *     NtPssCaptureVaSpaceBulk
 *     NtStartProfile
 *     PipGetPersistentMemory
 *     PopAllocatePages
 *     PpmHeteroInitializeIntelWpsSupport
 *     PsDispatchIumService
 *     PspIumAllocatePhysicalPages
 *     PspIumAllocateSecurePool
 *     PspIumFreePhysicalPages
 *     ResFwGetContext
 *     SmFpAllocate
 *     SmKmStoreHelperCommandProcess
 *     SmMapPage
 *     SmRecordDecompressionFailureDumpPayload
 *     SmStoreInitializeAndMapLz4DictionaryPrefixMdl
 *     VfFillAllocatePagesForMdl
 *     ViAllocateMapRegisterFile
 *     ViGetMdlBufferSa
 *     ViMapDoubleBuffer
 *     WbMakeUserDataPagesKernelWritable
 *     WbMakeUserExecutablePagesKernelWritable
 * Callees:
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiFillSystemPtes
 *     MiInsertPteTracker
 *     MiIssueNoPtesBugcheck
 *     MiMapLockedPagesInUserSpace
 *     MiProtectionToCacheAttribute
 *     MiReleasePtes
 *     MiReservePtes
 */

PVOID __stdcall MmMapLockedPagesSpecifyCache(
        PMDL MemoryDescriptorList,
        KPROCESSOR_MODE AccessMode,
        MEMORY_CACHING_TYPE CacheType,
        PVOID RequestedAddress,
        ULONG BugCheckOnFailure,
        ULONG Priority)
{
  signed int v6; // edi
  char *v9; // rdx
  int v10; // r13d
  unsigned __int64 v11; // rbx
  unsigned int v12; // r14d
  unsigned __int64 v13; // rax
  ULONG_PTR v14; // r12
  unsigned __int64 v15; // r15
  int v16; // eax
  unsigned int v17; // ebp
  int v18; // eax
  unsigned __int64 i; // rdx
  CSHORT MdlFlags; // cx
  char v21; // r8
  CSHORT *p_MdlFlags; // rbx
  ULONG_PTR v23; // r14
  int v24; // r10d
  __int64 v25; // r11
  unsigned __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // rcx
  signed __int64 v29; // rbx
  bool v30; // zf
  signed __int64 v31; // rax
  CSHORT v32; // ax
  unsigned __int64 v34; // r8
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v37; // rdx
  __int64 v38; // r8
  char v39; // al
  char v40; // r8
  _QWORD v41[2]; // [rsp+28h] [rbp-50h]
  unsigned __int64 v42; // [rsp+38h] [rbp-40h]
  unsigned __int64 v43; // [rsp+40h] [rbp-38h]
  __int64 v44; // [rsp+48h] [rbp-30h]
  int v45; // [rsp+90h] [rbp+18h] BYREF

  v6 = Priority;
  v9 = (char *)MemoryDescriptorList->StartVa + MemoryDescriptorList->ByteOffset;
  v45 = 0;
  if ( CacheType == MmHardwareCoherentCached )
  {
    goto LABEL_2;
  }
  if ( CacheType )
  {
    if ( CacheType == MmCached )
    {
LABEL_2:
      v10 = 1;
      goto LABEL_3;
    }
    if ( CacheType == MmWriteCombined )
    {
      goto LABEL_67;
    }
    if ( CacheType != MmNonCachedUnordered )
    {
      if ( CacheType != MmUSWCCached )
      {
        return 0LL;
      }
LABEL_67:
      v10 = 2;
      goto LABEL_3;
    }
  }
  v10 = 0;
LABEL_3:
  if ( AccessMode )
  {
    return (PVOID)MiMapLockedPagesInUserSpace(
                    (__int64)MemoryDescriptorList,
                    (__int16)v9,
                    CacheType,
                    (unsigned __int64)RequestedAddress,
                    Priority,
                    v41[0]);
  }
  if ( (Priority & 0x20000000) == 0 )
  {
    v11 = (((unsigned __int16)v9 & 0xFFF) + (unsigned __int64)MemoryDescriptorList->ByteCount + 4095) >> 12;
    if ( (Priority & 0x20) == 0 )
    {
      v34 = 512LL;
      if ( (Priority & 0x3FFFFFFF) != 0x10 )
      {
        v34 = 2048LL;
      }
      if ( (qword_140E2F0F0 - qword_140E38BC8) << 21 < (unsigned __int64)(0x4000000
                                                                        / ((unsigned int)((Priority & 0x3FFFFFFF) == 16)
                                                                         + 1))
        && (v34 >= qword_140E37840 || v11 >= qword_140E37840 - v34)
        && (*((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 2) == 0
        && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0 )
      {
        ++dword_140E37818;
        return 0LL;
      }
    }
    v12 = (((unsigned __int16)v9 & 0xFFF) + (unsigned __int64)MemoryDescriptorList->ByteCount + 4095) >> 12;
    if ( MmProtectFreedNonPagedPool )
    {
      v12 = v11 + 1;
    }
    v13 = MiReservePtes((__int64)&qword_140E377E8, v12);
    v14 = v13;
    if ( !v13 )
    {
      if ( !_bittest16(&MemoryDescriptorList->MdlFlags, 0xDu) && BugCheckOnFailure )
      {
        MiIssueNoPtesBugcheck((unsigned int)v11);
      }
      return 0LL;
    }
    v15 = MemoryDescriptorList->ByteOffset + ((__int64)(v13 << 25) >> 16);
    v16 = 0x40000000;
    if ( (MiFlags & 0x8000) == 0 )
    {
      v16 = v6;
    }
    v17 = (((v6 >> 31) & 0xFFFFFFFD) + 4) | 2;
    if ( (v16 & 0x40000000) != 0 )
    {
      v17 = ((v6 >> 31) & 0xFFFFFFFD) + 4;
    }
    if ( v10 )
    {
      if ( v10 == 2 )
      {
        v17 |= 0x18u;
      }
    }
    else
    {
      v17 |= 8u;
    }
    v18 = MiFillSystemPtes(v14, v11, (__int64)&MemoryDescriptorList[1], v17, 0, &v45);
    MdlFlags = MemoryDescriptorList->MdlFlags;
    if ( v18 < 0 )
    {
      if ( (MdlFlags & 0x2000) == 0 && BugCheckOnFailure )
      {
        MiIssueNoPtesBugcheck((unsigned int)v11);
      }
      MiReleasePtes((__int64)&qword_140E377E8, v14, v12);
      return 0LL;
    }
    v21 = v45;
    p_MdlFlags = &MemoryDescriptorList->MdlFlags;
    MemoryDescriptorList->MappedSystemVa = (PVOID)v15;
    MemoryDescriptorList->MdlFlags = MdlFlags | 1;
    if ( (v21 & 1) != 0 )
    {
      v23 = ((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v24 = 4;
      v41[1] = v23;
      v42 = ((v23 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v43 = ((v42 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v44 = ((v43 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v25 = 4LL;
      while ( 1 )
      {
        v26 = v41[v25--];
        --v24;
        v27 = *(_QWORD *)v26;
        if ( v26 >= 0xFFFFF6FB7DBED000uLL && v26 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          v28 = *(_QWORD *)v26;
          if ( (v27 & 1) == 0 )
          {
            goto LABEL_24;
          }
          if ( ((v27 & 0x42) == 0 || (v27 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
          {
            Process = KeGetCurrentThread()->ApcState.Process;
            if ( Process->AddressPolicy != 1 )
            {
              KernelWaitTime = Process[2].KernelWaitTime;
              if ( KernelWaitTime )
              {
                v37 = *(_QWORD *)(KernelWaitTime + 8 * ((v26 >> 3) & 0x1FF));
                if ( (v37 & 0x20) != 0 )
                {
                  LOBYTE(v28) = v27 | 0x20;
                }
                LOBYTE(v27) = v28 | 0x42;
                if ( (v37 & 0x42) == 0 )
                {
                  LOBYTE(v27) = v28;
                }
              }
            }
          }
        }
        if ( (v27 & 1) == 0 )
        {
LABEL_24:
          i = 0xFFFFF68000000000uLL;
          goto LABEL_26;
        }
        if ( (v27 & 0x80u) != 0LL )
        {
          break;
        }
        if ( v25 == 1 )
        {
          goto LABEL_24;
        }
      }
      for ( i = 0xFFFFF68000000000uLL; v24; --v24 )
      {
        v23 = ((v23 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      }
LABEL_26:
      v29 = *(_QWORD *)v23;
      while ( 1 )
      {
        if ( (MiFlags & 0x2000000) != 0 )
        {
          _mm_lfence();
        }
        if ( _bittest64(&MiFlags, 0x24u) && (v29 & 0x21) == 1 && v23 >= 0xFFFFF6C000000000uLL )
        {
          MiCheckLinearProtectedPteAccessedBit(v23, v29 | 0x200, 128);
        }
        v31 = _InterlockedCompareExchange64((volatile signed __int64 *)v23, v29 | 0x200, v29);
        v30 = v29 == v31;
        v29 = v31;
        if ( v30 )
        {
          break;
        }
        i = 0xFFFFF68000000000uLL;
      }
      v21 = v45;
      p_MdlFlags = &MemoryDescriptorList->MdlFlags;
    }
    if ( (dword_140FC61FC & 1) != 0 )
    {
      v38 = v21 & 1;
      if ( MmProtectFreedNonPagedPool )
      {
        v38 = (unsigned int)v38 | 2;
      }
      v39 = MiProtectionToCacheAttribute(v17, i, v38);
      MiInsertPteTracker((__int64)MemoryDescriptorList, 0, v40, v39);
    }
    v32 = MemoryDescriptorList->MdlFlags;
    if ( (v32 & 0x10) != 0 )
    {
      *p_MdlFlags = v32 | 0x20;
    }
    return (PVOID)v15;
  }
  return 0LL;
}
