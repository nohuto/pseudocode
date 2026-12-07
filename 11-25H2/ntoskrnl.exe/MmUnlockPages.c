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
 *     sub_1409B4720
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
  __int64 v1; // rdx
  CSHORT MdlFlags; // r15
  __int64 *v3; // rsi
  unsigned __int64 v5; // rdi
  __int64 *v6; // r12
  __int64 v7; // r13
  unsigned __int8 CurrentIrql; // bp
  unsigned __int64 v9; // rax
  ULONG_PTR v10; // r14
  unsigned __int64 v11; // rax
  unsigned __int8 v12; // cl
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r10
  unsigned __int64 *v15; // r9
  unsigned __int64 v16; // r8
  struct _EPROCESS *Process; // [rsp+20h] [rbp-58h]
  int v19; // [rsp+88h] [rbp+10h] BYREF
  __int64 v20; // [rsp+98h] [rbp+20h] BYREF

  MdlFlags = MemoryDescriptorList->MdlFlags;
  v3 = (__int64 *)&MemoryDescriptorList[1];
  Process = MemoryDescriptorList->Process;
  if ( (MdlFlags & 0x200) != 0 )
  {
    MiRetardMdl((__int64)MemoryDescriptorList);
  }
  v5 = (((LODWORD(MemoryDescriptorList->StartVa) + MemoryDescriptorList->ByteOffset) & 0xFFF)
      + (unsigned __int64)MemoryDescriptorList->ByteCount
      + 4095) >> 12;
  if ( (MdlFlags & 1) != 0 )
  {
    MmUnmapLockedPages(MemoryDescriptorList->MappedSystemVa, MemoryDescriptorList);
  }
  if ( (MmTrackLockedPages & 1) != 0 )
  {
    MiFreeMdlTracker((ULONG_PTR)MemoryDescriptorList, v5);
  }
  v19 = 1;
  v20 = 0x3FFFFFFFFFLL;
  v6 = &v3[v5];
  v7 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v1) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v1);
  }
  while ( 1 )
  {
    v9 = *v3;
    if ( *v3 == -1 )
    {
      break;
    }
    v10 = 1LL;
    if ( v9 <= qword_140E2DE60 && ((*(_QWORD *)(48 * v9 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
    {
      MiProbeUnlockPage(48 * *v3 - 0x220000000000LL, MdlFlags, &v20, &v19);
    }
    else
    {
      v13 = *v3;
      v14 = 512 - (*v3 & 0x1FF);
      if ( v14 > 1 )
      {
        v15 = (unsigned __int64 *)(v3 + 1);
        do
        {
          if ( v15 == (unsigned __int64 *)v6 )
          {
            break;
          }
          v16 = *v15;
          if ( *v15 == -1LL
            || v16 != v13 + 1
            || v16 <= qword_140E2DE60 && ((*(_QWORD *)(48 * v16 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
          {
            break;
          }
          ++v10;
          ++v15;
          v13 = v16;
        }
        while ( v10 < v14 );
      }
      MiDereferenceIoPages(0, *v3, v10);
    }
    ++v7;
    v3 += v10;
    if ( (v7 & 0x3F) != 0 || CurrentIrql >= 2u )
    {
      if ( v3 >= v6 )
      {
        break;
      }
    }
    else
    {
      if ( v3 >= v6 )
      {
        break;
      }
      if ( KeShouldYieldProcessor() )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v1) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v1);
        }
        __writecr8(CurrentIrql);
        v12 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(v1) = 2;
          KiRaiseIrqlProcessIrqlFlags(v12, v1);
        }
      }
    }
  }
  if ( v20 != 0x3FFFFFFFFFLL )
  {
    MiUnlockPageTableCharges(48 * v20 - 0x220000000000LL, v19);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v1) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v1);
  }
  v11 = CurrentIrql;
  __writecr8(CurrentIrql);
  if ( Process )
  {
    LODWORD(v11) = KeGetPcr()->Prcb.Number;
    _InterlockedAdd64(
      (volatile signed __int64 *)&Process->Vm.Instance.VmWorkingSetList[2] + 8 * ((v11 >> 1) & 3),
      -(__int64)v5);
  }
  MemoryDescriptorList->MdlFlags &= 0xF6FDu;
}
