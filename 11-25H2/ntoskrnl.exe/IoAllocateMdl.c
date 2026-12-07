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
  __int64 Pool2; // rbx
  _GENERAL_LOOKASIDE *v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  unsigned int Number; // eax
  PMDL MdlAddress; // rcx
  struct _MDL *i; // rax
  _GENERAL_LOOKASIDE *P; // rbp
  _GENERAL_LOOKASIDE *L; // rbp
  __int64 Size; // rdx
  __int64 Tag; // r8
  __int64 Type; // rcx
  struct _KPRCB *CurrentPrcb; // [rsp+60h] [rbp+8h]
  char v29; // [rsp+68h] [rbp+10h]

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
      v29 = 1;
      P = CurrentPrcb->PPLookasideList[3].P;
      ++P->TotalAllocates;
      Pool2 = (__int64)RtlpInterlockedPopEntrySList(&P->ListHead);
      if ( Pool2 )
      {
        goto LABEL_24;
      }
      ++P->AllocateMisses;
      L = CurrentPrcb->PPLookasideList[3].L;
      ++L->TotalAllocates;
      Pool2 = (__int64)RtlpInterlockedPopEntrySList(&L->ListHead);
      if ( Pool2
        || (Size = L->Size,
            Tag = L->Tag,
            Type = (unsigned int)L->Type,
            ++L->AllocateMisses,
            v29 = 0,
            (Pool2 = guard_dispatch_icall_no_overrides(Type, Size, Tag)) != 0) )
      {
LABEL_24:
        *(_DWORD *)Pool2 = CurrentPrcb->Number;
      }
      if ( Pool2 )
      {
        if ( v29 )
        {
          VfPtMiscPoolNotification(Pool2, *(__int16 *)(Pool2 + 8), 543974477, 0);
        }
LABEL_8:
        LOWORD(Number) = *(_WORD *)Pool2;
        goto LABEL_9;
      }
    }
    else
    {
      v11 = KeGetCurrentPrcb();
      v12 = v11->PPLookasideList[3].P;
      ++v12->TotalAllocates;
      Pool2 = (__int64)RtlpInterlockedPopEntrySList(&v12->ListHead);
      if ( Pool2 )
      {
        goto LABEL_6;
      }
      ++v12->AllocateMisses;
      v14 = v11->PPLookasideList[3].L;
      ++v14->TotalAllocates;
      Pool2 = (__int64)RtlpInterlockedPopEntrySList(&v14->ListHead);
      if ( Pool2
        || (v15 = v14->Size,
            v16 = v14->Tag,
            v17 = (unsigned int)v14->Type,
            ++v14->AllocateMisses,
            (Pool2 = guard_dispatch_icall_no_overrides(v17, v15, v16)) != 0) )
      {
LABEL_6:
        *(_DWORD *)Pool2 = v11->Number;
      }
      v5 = Length;
      if ( Pool2 )
      {
        goto LABEL_8;
      }
    }
  }
  Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v10, ' ldM');
  if ( !Pool2 )
  {
    return 0LL;
  }
  Number = KeGetPcr()->Prcb.Number;
LABEL_9:
  *(_WORD *)(Pool2 + 12) = Number;
  *(_QWORD *)Pool2 = 0LL;
  *(_WORD *)(Pool2 + 8) = 8 * (v9 + 6);
  *(_QWORD *)(Pool2 + 32) = (unsigned __int64)VirtualAddress & 0xFFFFFFFFFFFFF000uLL;
  *(_DWORD *)(Pool2 + 44) = v6 & 0xFFF;
  *(_DWORD *)(Pool2 + 40) = v5;
  *(_WORD *)(Pool2 + 10) = v8;
  if ( Irp )
  {
    if ( SecondaryBuffer )
    {
      MdlAddress = Irp->MdlAddress;
      for ( i = MdlAddress->Next; i; i = i->Next )
      {
        MdlAddress = i;
      }
      MdlAddress->Next = (struct _MDL *)Pool2;
    }
    else
    {
      Irp->MdlAddress = (PMDL)Pool2;
    }
  }
  return (PMDL)Pool2;
}
