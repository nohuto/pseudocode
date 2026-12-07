/*
 * XREFs of IoAllocateMdl
 * Callers:
 *     AlpcpInitializeCompletionList
 *     BuildQueryDirectoryIrp
 *     CcLockSystemCacheBuffer
 *     CcMdlRead
 *     CcPrepareMdlWrite
 *     CcZeroDataInCache
 *     EtwpBuildMdlForTraceBuffer
 *     EtwpSavePersistedLogger
 *     FsRtlKernelFsControlFile
 *     HalBuildMdlFromScatterGatherListV2
 *     HalBuildMdlFromScatterGatherListV3
 *     HalGetAdapterV2
 *     HalGetAdapterV3
 *     HalpDmaCheckMdlAccessibility
 *     HvlpDynamicUpdateMicrocode
 *     IopAllocateAndLockMdl
 *     IopBuildAsynchronousFsdRequest
 *     IopBuildDeviceIoControlRequest
 *     IopLiveDumpAllocateMappingResources
 *     IopReadFile
 *     IopReadFileScatter
 *     IopSetEaOrQuotaInformationFile
 *     IopSetFileObjectIosbRange
 *     IopWriteFileGather
 *     IopXxxControlFile
 *     IovAllocateMdl
 *     IoWriteCapturedPristineTriageDumpToDedicatedDumpFile
 *     MiApplyImageHotPatch
 *     MiCreateMdl
 *     MiLockAndMapEntireDriver
 *     MiLockPatchIatForDV
 *     MiMapHotPatchImageInSystemSpace
 *     MiPrepareImagePagesForHotPatch
 *     MiZeroPageWrite
 *     MmAllocateMdlForIoSpace
 *     NtFreeUserPhysicalPages
 *     NtNotifyChangeDirectoryFileEx
 *     NtPssCaptureVaSpaceBulk
 *     NtQueryEaFile
 *     NtQueryQuotaInformationFile
 *     NtSetEaFile
 *     PnprInitializeMappingReserve
 *     PopReadPagesFromHiberFile
 *     VerifierPortIoAllocateMdl
 *     VfBuildMdlFromScatterGatherList
 *     ViAllocateMapRegisterFile
 *     WbCreateHeapExecutedBlock
 *     WbMakeUserDataPagesKernelWritable
 *     WbMakeUserExecutablePagesKernelWritable
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     RtlpInterlockedPopEntrySList
 *     VfPtMiscPoolNotification
 */

PMDL __stdcall IoAllocateMdl(
        PVOID VirtualAddress,
        ULONG Length,
        BOOLEAN SecondaryBuffer,
        BOOLEAN ChargeQuota,
        PIRP Irp)
{
  ULONG v5; // edi
  __int16 v6; // r15
  __int16 v8; // r12
  unsigned __int64 v9; // rsi
  unsigned int v10; // r13d
  struct _KPRCB *v11; // rbp
  _GENERAL_LOOKASIDE *v12; // rdi
  struct _MDL *Pool2; // rbx
  _GENERAL_LOOKASIDE *v14; // rdi
  __int64 v15; // rcx
  unsigned int Number; // eax
  PMDL MdlAddress; // rcx
  struct _MDL *i; // rax
  _GENERAL_LOOKASIDE *P; // rbp
  _GENERAL_LOOKASIDE *L; // rbp
  __int64 Type; // rcx
  struct _KPRCB *CurrentPrcb; // [rsp+60h] [rbp+8h]
  char v25; // [rsp+68h] [rbp+10h]

  v5 = Length;
  v6 = (__int16)VirtualAddress;
  v8 = 0;
  v9 = (((unsigned __int16)VirtualAddress & 0xFFF) + (unsigned __int64)Length + 4095) >> 12;
  v10 = 8 * v9 + 48;
  if ( v10 <= 0xB8 )
  {
    v8 = 8;
    v10 = 184;
    if ( ViAptInitialized && KernelVerifier == 1 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v25 = 1;
      P = CurrentPrcb->PPLookasideList[3].P;
      ++P->TotalAllocates;
      Pool2 = (struct _MDL *)RtlpInterlockedPopEntrySList(&P->ListHead);
      if ( Pool2 )
      {
        goto LABEL_24;
      }
      ++P->AllocateMisses;
      L = CurrentPrcb->PPLookasideList[3].L;
      ++L->TotalAllocates;
      Pool2 = (struct _MDL *)RtlpInterlockedPopEntrySList(&L->ListHead);
      if ( Pool2
        || (Type = (unsigned int)L->Type,
            ++L->AllocateMisses,
            v25 = 0,
            (Pool2 = (struct _MDL *)guard_dispatch_icall_no_overrides(Type)) != 0LL) )
      {
LABEL_24:
        LODWORD(Pool2->Next) = CurrentPrcb->Number;
      }
      if ( Pool2 )
      {
        if ( v25 )
        {
          VfPtMiscPoolNotification((__int64)Pool2, Pool2->Size, 543974477, 0);
        }
LABEL_8:
        LOWORD(Number) = Pool2->Next;
        goto LABEL_9;
      }
    }
    else
    {
      v11 = KeGetCurrentPrcb();
      v12 = v11->PPLookasideList[3].P;
      ++v12->TotalAllocates;
      Pool2 = (struct _MDL *)RtlpInterlockedPopEntrySList(&v12->ListHead);
      if ( Pool2
        || (++v12->AllocateMisses,
            v14 = v11->PPLookasideList[3].L,
            ++v14->TotalAllocates,
            (Pool2 = (struct _MDL *)RtlpInterlockedPopEntrySList(&v14->ListHead)) != 0LL)
        || (v15 = (unsigned int)v14->Type,
            ++v14->AllocateMisses,
            (Pool2 = (struct _MDL *)guard_dispatch_icall_no_overrides(v15)) != 0LL) )
      {
        LODWORD(Pool2->Next) = v11->Number;
      }
      v5 = Length;
      if ( Pool2 )
      {
        goto LABEL_8;
      }
    }
  }
  Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v10, ' ldM');
  if ( !Pool2 )
  {
    return 0LL;
  }
  Number = KeGetPcr()->Prcb.Number;
LABEL_9:
  *(&Pool2->MdlFlags + 1) = Number;
  Pool2->Next = 0LL;
  Pool2->Size = 8 * (v9 + 6);
  Pool2->StartVa = (PVOID)((unsigned __int64)VirtualAddress & 0xFFFFFFFFFFFFF000uLL);
  Pool2->ByteOffset = v6 & 0xFFF;
  Pool2->ByteCount = v5;
  Pool2->MdlFlags = v8;
  if ( Irp )
  {
    if ( SecondaryBuffer )
    {
      MdlAddress = Irp->MdlAddress;
      for ( i = MdlAddress->Next; i; i = i->Next )
      {
        MdlAddress = i;
      }
      MdlAddress->Next = Pool2;
    }
    else
    {
      Irp->MdlAddress = Pool2;
    }
  }
  return Pool2;
}
