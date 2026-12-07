/*
 * XREFs of MmProbeAndLockPages
 * Callers:
 *     AlpcpInitializeCompletionList
 *     CcLockSystemCacheBuffer
 *     CcMdlRead
 *     CcPrepareMdlWrite
 *     CcZeroDataInCache
 *     CmpLockKeyBodyIntoMemory
 *     DifMmProbeAndLockPagesWrapper
 *     ExInitializeLeapSecondData
 *     ExLockUserBuffer
 *     FsRtlKernelFsControlFile
 *     IopAllocateAndLockMdl
 *     IopProbeAndLockPages
 *     IopProbeAndLockPages_0
 *     IopProbeAndLockPages_1
 *     IopProbeAndLockPages_2
 *     IopReadFile
 *     IopSetFileObjectIosbRange
 *     IopXxxControlFile
 *     KeSwappablePageReference
 *     KiOpPatchCode
 *     MiApplyImageHotPatch
 *     MiCopyPagesIntoEnclave
 *     MiCopyVirtualMemory
 *     MiGetWorkingSetInfo
 *     MiGetWorkingSetInfoList
 *     MiLoadDataIntoVsmEnclave
 *     MiLockKernelScpSection
 *     MiPrepareImagePagesForHotPatch
 *     MiQueryMemoryPhysicalContiguity
 *     MiRotateToFrameBuffer
 *     MmProbeAndLockProcessPages
 *     NtPssCaptureVaSpaceBulk
 *     NtQueryQuotaInformationFile
 *     NtStartProfile
 *     PopReadPagesFromHiberFile
 *     PspCreateSecureThread
 *     PspIumAllocatePartitionState
 *     SmProcessStatsRequest
 *     SmRecordDecompressionFailureDumpPayload
 *     sub_14051A230
 *     VmProbeAndLockPages
 *     VslCallEnclave
 *     VslFinalizeSecureImageHash
 *     VslObtainHotPatchUndoTable
 *     VslpLockMdlForTransfer
 *     VslpLockPagesForTransfer
 *     VslValidateDynamicCodePages
 *     WbMakeUserDataPagesKernelWritable
 * Callees:
 *     memset_0
 *     MiAddMdlTracker
 *     MiProbeAndLockPacket
 *     MiProbeAndLockPrepare
 *     MiReturnFullProcessCommitment
 *     MiUnlockAndDereferenceVad
 *     MiUnlockProbePacketWorkingSet
 *     MmUnlockPages
 *     MmUnlockPhysicalPagesByVa
 *     RtlRaiseStatus
 */

void __stdcall MmProbeAndLockPages(PMDL MemoryDescriptorList, KPROCESSOR_MODE AccessMode, LOCK_OPERATION Operation)
{
  NTSTATUS v6; // eax
  NTSTATUS v7; // ebx
  __int64 v8; // r8
  struct _MDL *v9; // rsi
  int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // rax
  ULONG_PTR v13; // rdi
  __int64 v14; // rdx
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // [rsp+40h] [rbp-B8h] BYREF
  unsigned __int64 v18; // [rsp+48h] [rbp-B0h]
  __int64 v19; // [rsp+50h] [rbp-A8h]
  PMDL MemoryDescriptorLista; // [rsp+80h] [rbp-78h]
  unsigned int v21; // [rsp+88h] [rbp-70h]
  unsigned __int64 v22; // [rsp+98h] [rbp-60h]
  int v23; // [rsp+A0h] [rbp-58h]
  __int64 v24; // [rsp+B0h] [rbp-48h]
  __int64 v25; // [rsp+B8h] [rbp-40h]
  ULONG_PTR BugCheckParameter2; // [rsp+C0h] [rbp-38h]

  memset_0(&v17, 0, 0xB0uLL);
  v6 = MiProbeAndLockPrepare(
         (__int64)&v17,
         (__int64)MemoryDescriptorList,
         (unsigned __int64)MemoryDescriptorList->StartVa + MemoryDescriptorList->ByteOffset,
         MemoryDescriptorList->ByteCount,
         AccessMode != 0,
         Operation != IoReadAccess,
         1);
  if ( v6 < 0 )
  {
    RtlRaiseStatus(v6);
  }
  v7 = MiProbeAndLockPacket((__int64)&v17);
  MiUnlockProbePacketWorkingSet((__int64)&v17);
  v9 = MemoryDescriptorLista;
  v10 = (v21 >> 6) & 1;
  if ( !v10 && (MmTrackLockedPages & 1) != 0 )
  {
    MiAddMdlTracker(
      (ULONG_PTR)MemoryDescriptorLista,
      (((LODWORD(MemoryDescriptorLista->StartVa) + MemoryDescriptorLista->ByteOffset) & 0xFFF)
     + (unsigned __int64)MemoryDescriptorLista->ByteCount
     + 4095) >> 12,
      3);
  }
  if ( v7 < 0 )
  {
    if ( v10 )
    {
      v15 = v18;
      HIDWORD(v16) = HIDWORD(v17);
      if ( v18 > v17 )
      {
        MmUnlockPhysicalPagesByVa(v17, v18 - v17, v8, v23);
      }
      LODWORD(v16) = KeGetPcr()->Prcb.Number;
      _InterlockedAdd64(
        (volatile signed __int64 *)(*(_QWORD *)(v22 + 1040) + ((((v16 >> 1) & 3) + 8) << 6)),
        -(__int64)((v19 - v15) >> 12));
    }
    else
    {
      MmUnlockPages(v9);
    }
    ++dword_140E303A4;
  }
  if ( BugCheckParameter2 )
  {
    v11 = *(unsigned int *)(BugCheckParameter2 + 52);
    v12 = v24;
    v13 = BugCheckParameter2;
    v14 = v24 + (v11 | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 34) << 32));
    *(_DWORD *)(BugCheckParameter2 + 52) = v24 + v11;
    *(_BYTE *)(v13 + 34) = BYTE4(v14);
    if ( v25 != v12 )
    {
      MiReturnFullProcessCommitment(v22, v25 - v12);
    }
    MiUnlockAndDereferenceVad(v13);
  }
  if ( v7 < 0 )
  {
    RtlRaiseStatus(v7);
  }
}
