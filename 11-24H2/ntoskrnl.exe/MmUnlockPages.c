/*
 * XREFs of MmUnlockPages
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
 *     CmpDeleteKeyObject
 *     CmpLockKeyBodyIntoMemory
 *     DifMmUnlockPagesWrapper
 *     ExpProfileDelete
 *     ExUnlockUserBuffer
 *     FsRtlpFreeMdlChain
 *     IopCleanupFileObjectIosbRange
 *     IopfCompleteRequest
 *     IopSetFileObjectIosbRange
 *     IopUnlockAndFreeMdl
 *     KeSwappablePageDereference
 *     KiOpPatchCode
 *     MiApplyImageHotPatch
 *     MiCopyPagesIntoEnclave
 *     MiCopyVirtualMemory
 *     MiGetWorkingSetInfo
 *     MiGetWorkingSetInfoList
 *     MiLoadDataIntoVsmEnclave
 *     MiProbeAndLockComplete
 *     MiProbeAndLockPages
 *     MiQueryMemoryPhysicalContiguity
 *     MiReleaseHotPatchResources
 *     MiReplaceRotateWithDemandZero
 *     MiRotateToFrameBuffer
 *     MmProbeAndLockPages
 *     NtPssCaptureVaSpaceBulk
 *     NtStartProfile
 *     NtStopProfile
 *     PopReadPagesFromHiberFile
 *     PsDispatchIumService
 *     PspCreateSecureThread
 *     PspExitThread
 *     PspIumAllocatePartitionState
 *     PspIumFreePartitionState
 *     SmProcessStatsRequest
 *     SmRecordDecompressionFailureDumpPayload
 *     sub_1409B7AB0
 *     VmProbeAndLockPages
 *     VmUnlockPages
 *     VslCallEnclave
 *     VslFinalizeSecureImageHash
 *     VslObtainHotPatchUndoTable
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 *     VslValidateDynamicCodePages
 *     WbCreateHeapExecutedBlock
 *     WbMakeUserDataPagesKernelWritable
 *     WbMakeUserExecutablePagesKernelWritable
 * Callees:
 *     KeShouldYieldProcessor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiDereferenceIoPages
 *     MiFreeMdlTracker
 *     MiProbeUnlockPage
 *     MiRetardMdl
 *     MiUnlockPageTableCharges
 *     MmUnmapLockedPages
 */

void __stdcall MmUnlockPages(PMDL MemoryDescriptorList)
{
  CSHORT MdlFlags; // r15
  __int64 *v2; // rsi
  unsigned __int64 v4; // rdi
  __int64 *v5; // r12
  __int64 v6; // r13
  unsigned __int8 CurrentIrql; // bp
  unsigned __int64 v8; // rax
  ULONG_PTR v9; // r14
  unsigned __int64 v10; // rax
  unsigned __int8 v11; // cl
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r10
  unsigned __int64 *v14; // r9
  unsigned __int64 v15; // r8
  struct _EPROCESS *Process; // [rsp+20h] [rbp-58h]
  int v18; // [rsp+88h] [rbp+10h] BYREF
  __int64 v19; // [rsp+98h] [rbp+20h] BYREF

  MdlFlags = MemoryDescriptorList->MdlFlags;
  v2 = (__int64 *)&MemoryDescriptorList[1];
  Process = MemoryDescriptorList->Process;
  if ( (MdlFlags & 0x200) != 0 )
  {
    MiRetardMdl(MemoryDescriptorList);
  }
  v4 = (((LODWORD(MemoryDescriptorList->StartVa) + MemoryDescriptorList->ByteOffset) & 0xFFF)
      + (unsigned __int64)MemoryDescriptorList->ByteCount
      + 4095) >> 12;
  if ( (MdlFlags & 1) != 0 )
  {
    MmUnmapLockedPages(MemoryDescriptorList->MappedSystemVa, MemoryDescriptorList);
  }
  if ( (MmTrackLockedPages & 1) != 0 )
  {
    MiFreeMdlTracker((ULONG_PTR)MemoryDescriptorList, v4);
  }
  v18 = 1;
  v19 = 0x3FFFFFFFFFLL;
  v5 = &v2[v4];
  v6 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  while ( 1 )
  {
    v8 = *v2;
    if ( *v2 == -1 )
    {
      break;
    }
    v9 = 1LL;
    if ( v8 <= qword_140E2DD60 && ((*(_QWORD *)(48 * v8 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
    {
      MiProbeUnlockPage(48 * *v2 - 0x220000000000LL, MdlFlags, &v19, &v18);
    }
    else
    {
      v12 = *v2;
      v13 = 512 - (*v2 & 0x1FF);
      if ( v13 > 1 )
      {
        v14 = (unsigned __int64 *)(v2 + 1);
        do
        {
          if ( v14 == (unsigned __int64 *)v5 )
          {
            break;
          }
          v15 = *v14;
          if ( *v14 == -1LL
            || v15 != v12 + 1
            || v15 <= qword_140E2DD60 && ((*(_QWORD *)(48 * v15 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
          {
            break;
          }
          ++v9;
          ++v14;
          v12 = v15;
        }
        while ( v9 < v13 );
      }
      MiDereferenceIoPages(0, *v2, v9);
    }
    ++v6;
    v2 += v9;
    if ( (v6 & 0x3F) != 0 || CurrentIrql >= 2u )
    {
      if ( v2 >= v5 )
      {
        break;
      }
    }
    else
    {
      if ( v2 >= v5 )
      {
        break;
      }
      if ( KeShouldYieldProcessor() )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
        v11 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(v11, 2);
        }
      }
    }
  }
  if ( v19 != 0x3FFFFFFFFFLL )
  {
    MiUnlockPageTableCharges(48 * v19 - 0x220000000000LL, v18);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  v10 = CurrentIrql;
  __writecr8(CurrentIrql);
  if ( Process )
  {
    LODWORD(v10) = KeGetPcr()->Prcb.Number;
    _InterlockedAdd64(
      (volatile signed __int64 *)&Process->Vm.Instance.VmWorkingSetList[2] + 8 * ((v10 >> 1) & 3),
      -(__int64)v4);
  }
  MemoryDescriptorList->MdlFlags &= 0xF6FDu;
}
