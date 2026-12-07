/*
 * XREFs of IoFreeMdl
 * Callers:
 *     ?Read@NT_DISK@@UEAAJ_KKPEAE@Z
 *     ?Write@NT_DISK@@UEAAJ_KKPEAE@Z
 *     AlpcpFreeCompletionList
 *     AlpcpInitializeCompletionList
 *     CcCopyBytesToUserBuffer
 *     CcLockSystemCacheBuffer
 *     CcMapAndCopyInToCache
 *     CcMdlRead
 *     CcMdlReadComplete2
 *     CcMdlWriteAbort
 *     CcMdlWriteComplete2
 *     CcPrepareMdlWrite
 *     CcZeroDataInCache
 *     DifIoFreeMdlWrapper
 *     FsRtlpFreeMdlChain
 *     HalBuildMdlFromScatterGatherListV2
 *     HalBuildMdlFromScatterGatherListV3
 *     HalFlushAdapterBuffersEx
 *     HalMapTransferEx
 *     HalpDmaCheckMdlAccessibility
 *     HalpDmaFreeChildAdapter
 *     HalPutScatterGatherListV2
 *     HalPutScatterGatherListV3
 *     HvlpDynamicUpdateMicrocode
 *     IopBuildAsynchronousFsdRequest
 *     IopBuildDeviceIoControlRequest
 *     IopCleanupFileObjectIosbRange
 *     IopCompleteIrpInFileObjectList
 *     IopCompleteRequest
 *     IopDropIrp
 *     IopExceptionCleanupEx
 *     IopfCompleteRequest
 *     IopLiveDumpFreeMappingResources
 *     IopMcReleaseMdl
 *     IopSetFileObjectIosbRange
 *     IopUnlockAndFreeMdl
 *     IoWriteCapturedPristineTriageDumpToDedicatedDumpFile
 *     MiApplyImageHotPatch
 *     MiCreateNewSection
 *     MiDeleteImageCreationMdls
 *     MiLockAndMapEntireDriver
 *     MiMapHotPatchImageInSystemSpace
 *     MiPrepareImagePagesForHotPatch
 *     MiReleaseHotPatchResources
 *     MiUnlockAndFreeDvPatchImage
 *     MiUnlockEntireDriver
 *     MiZeroPageWrite
 *     NtFreeUserPhysicalPages
 *     NtPssCaptureVaSpaceBulk
 *     PnprFreeMappingReserve
 *     PopReadPagesFromHiberFile
 *     PsDispatchIumService
 *     sub_1409B4720
 *     ViAllocateMapRegisterFile
 *     ViFreeMapRegisterFile
 *     WbCreateHeapExecutedBlock
 *     WbMakeUserDataPagesKernelWritable
 *     WbMakeUserExecutablePagesKernelWritable
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePool
 *     ExFreePoolWithTag
 *     MmUnmapLockedPages
 *     RtlpInterlockedPushEntrySList
 *     VfPtMiscPoolNotification
 */

void __stdcall IoFreeMdl(PMDL Mdl)
{
  __int64 v2; // rcx
  struct _KPRCB *CurrentPrcb; // rdx
  _GENERAL_LOOKASIDE *L; // rcx
  _GENERAL_LOOKASIDE *P; // rdi

  if ( (Mdl->MdlFlags & 0x20) != 0 )
  {
    MmUnmapLockedPages(Mdl->MappedSystemVa, Mdl);
  }
  if ( (Mdl->MdlFlags & 8) != 0 )
  {
    v2 = *((unsigned __int16 *)&Mdl->MdlFlags + 1);
    if ( (unsigned int)v2 >= (unsigned int)KeNumberProcessors_0 )
    {
      CurrentPrcb = 0LL;
    }
    else
    {
      _mm_lfence();
      CurrentPrcb = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + v2);
    }
    if ( ViAptInitialized && KernelVerifier == 1 )
    {
      if ( !CurrentPrcb )
      {
        CurrentPrcb = KeGetCurrentPrcb();
      }
      P = CurrentPrcb->PPLookasideList[3].P;
      ++P->TotalFrees;
      if ( LOWORD(P->ListHead.Alignment) < P->Depth
        || (++P->FreeMisses,
            P = CurrentPrcb->PPLookasideList[3].L,
            ++P->TotalFrees,
            LOWORD(P->ListHead.Alignment) < P->Depth) )
      {
        VfPtMiscPoolNotification((__int64)Mdl, Mdl->Size, 543974477, 1);
        RtlpInterlockedPushEntrySList(&P->ListHead, (PSLIST_ENTRY)Mdl);
      }
      else
      {
        ++P->FreeMisses;
        guard_dispatch_icall_no_overrides((__int64)Mdl);
      }
    }
    else
    {
      if ( !CurrentPrcb )
      {
        CurrentPrcb = KeGetCurrentPrcb();
      }
      L = CurrentPrcb->PPLookasideList[3].P;
      ++L->TotalFrees;
      if ( LOWORD(L->ListHead.Alignment) < L->Depth
        || (++L->FreeMisses,
            L = CurrentPrcb->PPLookasideList[3].L,
            ++L->TotalFrees,
            LOWORD(L->ListHead.Alignment) < L->Depth) )
      {
        RtlpInterlockedPushEntrySList(&L->ListHead, (PSLIST_ENTRY)Mdl);
      }
      else
      {
        ++L->FreeMisses;
        if ( (void (__stdcall *)(PVOID))L->FreeEx == ExFreePool )
        {
          ExFreePool(Mdl);
        }
        else
        {
          guard_dispatch_icall_no_overrides((__int64)Mdl);
        }
      }
    }
  }
  else
  {
    ExFreePoolWithTag(Mdl, 0);
  }
}
