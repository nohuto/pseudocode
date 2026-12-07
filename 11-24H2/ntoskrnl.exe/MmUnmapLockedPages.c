/*
 * XREFs of MmUnmapLockedPages
 * Callers:
 *     ?SmIoCtxQueueWork@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_IO_CONTEXT@1@PEAU1@KPEAU_SM_WORK_ITEM@1@@Z
 *     ?SmIoCtxWorkItemComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_ST_WORK_ITEM_HDR@@PEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@J@Z
 *     ?SmStUnmapPhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 *     BgpFwFreeMemory
 *     DifMmUnmapLockedPagesWrapper
 *     EtwpAllocatePartitionMemory
 *     EtwpFreePartitionMemory
 *     ExpProfileDelete
 *     HalFlushAdapterBuffersEx
 *     HalFreeCommonBufferDmarThin
 *     HalFreeCommonBufferDmaThin
 *     HalFreeCommonBufferV3
 *     HalFreeCommonBufferVector
 *     HalInitializeBios
 *     HalpAllocateCommonBufferDmarThin
 *     HalpAllocateCommonBufferDmaThin
 *     HalpAllocateCommonBufferVectorInternal
 *     HalpAllocateDomainCommonBufferInternal
 *     HalpDmaAllocateLocalContiguousPool
 *     HalpDmaAllocateLocalScatterPool
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaFreeChildAdapter
 *     HalpDmaFreeMapRegisters
 *     HalpDmaGrowContiguousMapBuffers
 *     HalpDmaGrowScatterMapBuffers
 *     HalpDmaReleaseBufferMappings
 *     HalpDmaSyncMapBuffers
 *     HalPutScatterGatherListV2
 *     HalPutScatterGatherListV3
 *     IoFreeKsrPersistentMemory
 *     IoFreeMdl
 *     IopCleanupFileObjectIosbRange
 *     IopLiveDumpAllocateFromIOSpace
 *     IopLiveDumpFreeDumpBuffers
 *     IopLiveDumpWriteDumpFile
 *     IopSetFileObjectIosbRange
 *     IopUnlockAndFreeMdl
 *     IoReserveKsrPersistentMemoryEx
 *     MiApplyImageHotPatch
 *     MiCreateNewSection
 *     MiDeleteImageCreationMdls
 *     MiFlushComplete
 *     MiFreePagesFromMdl
 *     MiInitializeNewImageSectionProtos
 *     MiPersistMdl
 *     MiPfCompleteCoalescedIo
 *     MiReadPagefilePage
 *     MiStoreWriteModifiedPages
 *     MiUnlockAndFreeDvPatchImage
 *     MiUnlockFlushMdl
 *     MiValidateInPage
 *     MiWaitForInPageComplete
 *     MiWriteComplete
 *     MiZeroPageFile
 *     MiZeroPageFileFirstPage
 *     MiZeroPageWrite
 *     MmUnlockPages
 *     NtStopProfile
 *     PipGetPersistentMemory
 *     PopFreeHiberContext
 *     PsDispatchIumService
 *     PspIumAllocatePhysicalPages
 *     PspIumAllocateSecurePool
 *     PspIumFreePhysicalPages
 *     SmFpFree
 *     SmKmUnlockMdl
 *     SmRecordDecompressionFailureDumpPayload
 *     SmStoreUnmapLz4DictionaryPrefixMdl
 *     VfFillAllocatePagesForMdl
 *     ViFreeMapRegisterFile
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     KeBugCheckEx
 *     MiClearMappingAndDereferenceIoSpace
 *     MiReleasePtes
 *     MiReleaseSpinLockExclusive
 *     MiUnmapLockedPagesInUserSpace
 *     RtlpInterlockedPushEntrySList
 */

void __stdcall MmUnmapLockedPages(PVOID BaseAddress, PMDL MemoryDescriptorList)
{
  __int64 MdlFlags; // r8
  _SLIST_ENTRY *v3; // r14
  unsigned int v6; // r9d
  PMDL v7; // r8
  __int64 *v8; // rdx
  __int64 v9; // rbx
  __int64 *i; // r15
  ULONG ByteOffset; // edx
  __int64 v12; // rcx
  unsigned __int64 BugCheckParameter4; // rdi
  unsigned __int64 v14; // rbp
  CSHORT v15; // r8
  unsigned __int64 v16; // r12
  unsigned __int64 v17; // rbx
  int v18; // r10d
  __int64 v19; // r11
  unsigned __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rcx
  unsigned __int64 v23; // rbx
  ULONG_PTR v24; // rbp
  KIRQL v25; // r15
  _SLIST_ENTRY *v26; // rcx
  _SLIST_ENTRY *j; // r8
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v30; // rdx
  ULONG_PTR Next; // r9
  struct _MDL *v32; // rax
  PVOID v33; // r9
  _SLIST_ENTRY *v34; // rdx
  _SLIST_ENTRY **v35; // rax
  __int64 v36; // [rsp+28h] [rbp-50h]
  __int64 v37; // [rsp+30h] [rbp-48h]
  unsigned __int64 v38; // [rsp+38h] [rbp-40h]
  unsigned __int64 v39; // [rsp+40h] [rbp-38h]
  __int64 v40; // [rsp+48h] [rbp-30h]

  MdlFlags = (unsigned __int16)MemoryDescriptorList->MdlFlags;
  v3 = 0LL;
  v6 = 0;
  if ( (MdlFlags & 0x200) != 0 )
  {
    v7 = MemoryDescriptorList + 1;
    v8 = (__int64 *)(&MemoryDescriptorList[1].Next
                   + ((MemoryDescriptorList->ByteCount
                     + 4095LL
                     + (unsigned __int64)((MemoryDescriptorList->ByteOffset + LODWORD(MemoryDescriptorList->StartVa)) & 0xFFF)) >> 12));
    do
    {
      v9 = *v8;
      for ( i = v8 + 1; v8 != (__int64 *)v7; --v8 )
      {
        *v8 = *(v8 - 1);
      }
      v7 = (PMDL)((char *)v7 + 8);
      ++v6;
      *v8 = v9 & 0x7FFFFFFFFFFFFFFFLL;
      v8 = i;
    }
    while ( v9 >= 0 );
    MdlFlags = (unsigned __int16)MemoryDescriptorList->MdlFlags;
    v6 <<= 12;
    MemoryDescriptorList->ByteCount += v6;
    MemoryDescriptorList->StartVa = (char *)MemoryDescriptorList->StartVa - v6;
    if ( (MdlFlags & 1) != 0 )
    {
      MemoryDescriptorList->MappedSystemVa = (char *)MemoryDescriptorList->MappedSystemVa - v6;
    }
    LOWORD(MdlFlags) = MdlFlags & 0xFDFF;
    MemoryDescriptorList->MdlFlags = MdlFlags;
  }
  ByteOffset = MemoryDescriptorList->ByteOffset;
  v12 = ((_WORD)ByteOffset + (unsigned __int16)LODWORD(MemoryDescriptorList->StartVa)) & 0xFFF;
  BugCheckParameter4 = (v12 + (unsigned __int64)MemoryDescriptorList->ByteCount + 4095) >> 12;
  if ( (unsigned __int64)BaseAddress <= 0x7FFFFFFEFFFFLL )
  {
    MiUnmapLockedPagesInUserSpace(
      (ULONG_PTR)BaseAddress,
      (v12 + (unsigned __int64)MemoryDescriptorList->ByteCount + 4095) >> 12,
      MdlFlags);
  }
  else
  {
    v14 = (unsigned __int64)BaseAddress - v6;
    v15 = MdlFlags & 0xFFDE;
    v16 = ((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MemoryDescriptorList->MdlFlags = v15;
    if ( (v15 & 4) != 0 )
    {
      MemoryDescriptorList->MappedSystemVa = (char *)MemoryDescriptorList->StartVa + ByteOffset;
    }
    v37 = ((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v17 = v37;
    v18 = 4;
    v38 = ((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v39 = ((v38 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v40 = ((v39 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v19 = 4LL;
    do
    {
      v20 = *(&v36 + v19--);
      --v18;
      v21 = *(_QWORD *)v20;
      if ( v20 >= 0xFFFFF6FB7DBED000uLL && v20 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        v22 = *(_QWORD *)v20;
        if ( (v21 & 1) == 0 )
        {
          break;
        }
        if ( ((v21 & 0x42) == 0 || (v21 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
        {
          Process = KeGetCurrentThread()->ApcState.Process;
          if ( Process->AddressPolicy != 1 )
          {
            KernelWaitTime = Process[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v30 = *(_QWORD *)(KernelWaitTime + 8 * ((v20 >> 3) & 0x1FF));
              if ( (v30 & 0x20) != 0 )
              {
                LOBYTE(v22) = v21 | 0x20;
              }
              LOBYTE(v21) = v22 | 0x42;
              if ( (v30 & 0x42) == 0 )
              {
                LOBYTE(v21) = v22;
              }
            }
          }
        }
      }
      if ( (v21 & 1) == 0 )
      {
        break;
      }
      if ( (v21 & 0x80u) != 0LL )
      {
        for ( ; v18; --v18 )
        {
          v17 = ((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        }
        break;
      }
    }
    while ( v19 != 1 );
    if ( (*(_QWORD *)v17 & 0x200LL) != 0 )
    {
      MiClearMappingAndDereferenceIoSpace(v14, BugCheckParameter4);
    }
    if ( MmProtectFreedNonPagedPool )
    {
      ++BugCheckParameter4;
    }
    if ( (dword_140FC61FC & 1) != 0 )
    {
      v23 = (40543 * (v14 >> 12)) ^ ((40543 * (v14 >> 12)) >> 32);
      v24 = v14 & 0xFFFFFFFFFFFFF000uLL;
      if ( KeGetCurrentIrql() == 2 )
      {
        v25 = 17;
        ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E35E90);
      }
      else
      {
        v25 = ExAcquireSpinLockExclusive(&dword_140E35E90);
      }
      v26 = (_SLIST_ENTRY *)((char *)&unk_140E38970 + 16 * (v23 & 0xF));
      for ( j = v26->Next; j != v26; j = j->Next )
      {
        Next = (ULONG_PTR)j[2].Next;
        if ( v24 == (Next & 0xFFFFFFFFFFFFF000uLL) )
        {
          if ( v3 )
          {
            KeBugCheckEx(0xDAu, 1uLL, (ULONG_PTR)j, (ULONG_PTR)MemoryDescriptorList, (ULONG_PTR)v3);
          }
          if ( *((_QWORD *)&j[1].Next + 1) != BugCheckParameter4 )
          {
            KeBugCheckEx(0xDAu, 2uLL, (ULONG_PTR)j, *((_QWORD *)&j[1].Next + 1), BugCheckParameter4);
          }
          if ( !_bittest16(&MemoryDescriptorList->MdlFlags, 9u) )
          {
            v32 = (struct _MDL *)*((_QWORD *)&j[3].Next + 1);
            if ( v32 != MemoryDescriptorList[1].Next )
            {
              KeBugCheckEx(0xDAu, 4uLL, (ULONG_PTR)j, (ULONG_PTR)v32, (ULONG_PTR)MemoryDescriptorList[1].Next);
            }
            if ( !byte_140E3749C )
            {
              if ( (PVOID)Next != MemoryDescriptorList->MappedSystemVa )
              {
                KeBugCheckEx(0xDAu, 3uLL, (ULONG_PTR)j, Next, (ULONG_PTR)MemoryDescriptorList->MappedSystemVa);
              }
              v33 = (PVOID)*((_QWORD *)&j[2].Next + 1);
              if ( v33 != MemoryDescriptorList->StartVa )
              {
                KeBugCheckEx(0xDAu, 5uLL, (ULONG_PTR)j, (ULONG_PTR)v33, (ULONG_PTR)MemoryDescriptorList->StartVa);
              }
            }
          }
          v34 = j->Next;
          if ( *(&j->Next->Next + 1) != j || (v35 = (_SLIST_ENTRY **)*((_QWORD *)&j->Next + 1), *v35 != j) )
          {
            __fastfail(3u);
          }
          *v35 = v34;
          v3 = j;
          *((_QWORD *)&v34->Next + 1) = v35;
        }
      }
      if ( !v3 && !byte_140E36025 )
      {
        KeBugCheckEx(0xDAu, 6uLL, (ULONG_PTR)MemoryDescriptorList, v24, BugCheckParameter4);
      }
      qword_140E38A70 -= BugCheckParameter4;
      --qword_140E38A78;
      MiReleaseSpinLockExclusive(&dword_140E35E90, v25);
      if ( v3 )
      {
        RtlpInterlockedPushEntrySList(&ListHead, v3);
      }
    }
    MiReleasePtes((__int64)&qword_140E376E8, v16, BugCheckParameter4);
  }
}
