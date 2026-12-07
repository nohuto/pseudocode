/*
 * XREFs of MiInitSystem
 * Callers:
 *     MmInitSystem
 * Callees:
 *     __security_check_cookie
 *     ExecuteHotpatchTestBootFunction
 *     ExGenRandom
 *     ExInitializePagedHeaps
 *     ExQueueWorkItem
 *     Feature_CrashDumpOneMBTransferSize__private_IsEnabledDeviceUsageNoInline
 *     KdSetDbgPrintBufferSize
 *     KeGetTbSize
 *     KeQueryPerformanceCounter
 *     MiActOnLargeKernelHalPages
 *     MiAddLoaderHalIoMappings
 *     MiAllocateDummyPage
 *     MiComputeMemoryNodeProcessorAssignments
 *     MiCreateEnclaveRegions
 *     MiCreateSlabAllocationsFromLoaderBlock
 *     MiEnumerateSystemImages
 *     MiFlushDeferredRetpolineImageLoadEvents
 *     MiFlushStrongCodeDriverLoadFailures
 *     MiGenerateSecureCookie
 *     MiInitializeApiSets
 *     MiInitializeBootKernelShadowStacks
 *     MiInitializeBootProcess
 *     MiInitializeCacheFlushing
 *     MiInitializeCfg
 *     MiInitializeHotPatches
 *     MiInitializeKernelScp
 *     MiInitializeLoadedModuleList
 *     MiInitializeMemoryEvents
 *     MiInitializeMirroring
 *     MiInitializeRelocations
 *     MiInitializeSharedUserData
 *     MiInitializeSystemImageRegion
 *     MiInitializeSystemSpaceMap
 *     MiInitializeTbFlush
 *     MiInitializeWorkingSetManagerParameters
 *     MiIssueFlushTbEntire
 *     MiRegisterForHardwareAcceleratorChanges
 *     MiReservePtes
 *     MiSectionInitialization
 *     MiSetSlabAllocatorPolicy
 *     MiUpdateSharedUserDataNumberOfPages
 *     MmConfigurePrefetchSeekThreshold
 *     MmInitializeImageViewExtension
 *     MmLockPagableDataSection
 *     MmUnlockPagableImageSection
 *     MxInstallMoreMemory
 *     ObCloseHandle
 *     PsCreateSystemThread
 *     PsInitializeQuotaSystem
 *     PsSetPagePriorityThread
 *     VslInitializeSecurePool
 */

__int64 __fastcall MiInitSystem(int a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned int v7; // eax
  int j; // edi
  unsigned __int64 v9; // rax
  unsigned int TbSize; // eax
  unsigned int v11; // ebx
  _KPROCESS *Process; // rcx
  int v13; // eax
  char v14; // al
  unsigned int i; // ebp
  HANDLE ThreadHandle; // [rsp+40h] [rbp-58h] BYREF
  PKSTART_ROUTINE v17[6]; // [rsp+48h] [rbp-50h]

  v17[0] = (PKSTART_ROUTINE)KeBalanceSetManager;
  v17[1] = (PKSTART_ROUTINE)KeSwapProcessOrStack;
  v17[2] = (PKSTART_ROUTINE)MiRebuildLargePagesThread;
  v17[3] = (PKSTART_ROUTINE)MiZeroPageThread;
  v17[4] = (PKSTART_ROUTINE)MiDereferenceSegmentThread;
  result = (__int64)MiMappedPageWriter;
  v17[5] = (PKSTART_ROUTINE)MiMappedPageWriter;
  ThreadHandle = 0LL;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      _InterlockedOr((volatile signed __int32 *)&Process[1].DirectoryTableBase + 1, 0x400u);
      _InterlockedOr((volatile signed __int32 *)&Process[1].DirectoryTableBase + 1, 0x800u);
      *(_DWORD *)(MmWriteableSharedUserData + 580) = 0x200000;
      if ( (MiFlags & 0x4000) != 0 && (int)VslInitializeSecurePool(qword_140E38D08, qword_140E38D10) < 0 )
      {
        MxInstallMoreMemory(35);
      }
      if ( !(unsigned int)MiSectionInitialization() )
      {
        MxInstallMoreMemory(36);
      }
      if ( (int)MiInitializeCfg() < 0 )
      {
        MxInstallMoreMemory(37);
      }
      if ( !(unsigned int)MiCreateEnclaveRegions(a2) )
      {
        MxInstallMoreMemory(39);
      }
      qword_140E2FF88 = 0LL;
      MiInitializeCacheFlushing();
      if ( !MiInitializeMemoryEvents(&MiSystemPartition) )
      {
        MxInstallMoreMemory(41);
      }
      v13 = dword_140FC620C;
      if ( (unsigned int)dword_140FC620C <= 0x40 )
      {
        if ( !dword_140FC620C )
        {
          v13 = 1;
        }
      }
      else
      {
        v13 = 64;
      }
      dword_140FC620C = v13 << 8;
      v14 = dword_140FC6200;
      if ( (dword_140FC6200 & 0xFFFFFFF8) != 0 )
      {
        v14 = 0;
        dword_140FC6200 = 0;
      }
      if ( (v14 & 4) != 0 )
      {
        dword_140E3740C = 16;
        dword_140E37410 = 8;
      }
      else
      {
        dword_140E3740C = 4;
      }
      MiComputeMemoryNodeProcessorAssignments();
      LOWORD(stru_140E30028.Header.Lock) = 0;
      qword_140E375C8 = (__int64)&qword_140E375C0;
      qword_140E375C0 = (__int64)&qword_140E375C0;
      stru_140E30028.Header.Size = 6;
      stru_140E30028.Header.WaitListHead.Blink = &stru_140E30028.Header.WaitListHead;
      stru_140E30028.Header.WaitListHead.Flink = &stru_140E30028.Header.WaitListHead;
      MxDeferredBootAddMemoryWorkItem.WorkerRoutine = (void (__fastcall *)(void *))MiHotAddBootDeferredDescriptors;
      stru_140E30028.Header.SignalState = 0;
      MxDeferredBootAddMemoryWorkItem.Parameter = 0LL;
      MxDeferredBootAddMemoryWorkItem.List.Flink = 0LL;
      ExQueueWorkItem(&MxDeferredBootAddMemoryWorkItem, NormalWorkQueue);
      for ( i = 0; i < 6; ++i )
      {
        if ( PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, 0LL, 0LL, 0LL, v17[i], &MiSystemPartition) < 0 )
        {
          MxInstallMoreMemory(43);
        }
        ObCloseHandle(ThreadHandle, 0);
      }
      MiEnumerateSystemImages((__int64)MiWriteProtectSystemImages, 0LL, 0);
      _InterlockedAdd(&dword_140E37544, 0xFFFFFFFF);
      result = MiInitializeApiSets(a2);
      if ( (int)result < 0 )
      {
        MxInstallMoreMemory(45);
      }
    }
    else if ( a1 == 2 )
    {
      qword_140E375C8 = (__int64)&qword_140E375C0;
      qword_140E375C0 = (__int64)&qword_140E375C0;
      MiRegisterForHardwareAcceleratorChanges();
      MiEnumerateSystemImages((__int64)MiUnlockBootPageSections, 0LL, 0);
      MiFlushStrongCodeDriverLoadFailures();
      return MiFlushDeferredRetpolineImageLoadEvents();
    }
  }
  else
  {
    MmTrackLockedPages &= 1u;
    if ( (unsigned int)Feature_CrashDumpOneMBTransferSize__private_IsEnabledDeviceUsageNoInline() )
    {
      v4 = MiReservePtes((__int64)&qword_140E376E8, 0x101u);
      dword_140E30240 = 257;
    }
    else
    {
      v4 = MiReservePtes((__int64)&qword_140E376E8, 0x20u);
    }
    qword_140E30238 = v4;
    _InterlockedAdd(&dword_140E37544, 1u);
    if ( !(unsigned int)MiInitializeWorkingSetManagerParameters((__int64)&MiSystemPartition) )
    {
      MxInstallMoreMemory(23);
    }
    if ( (int)ExInitializePagedHeaps() < 0 )
    {
      MxInstallMoreMemory(24);
    }
    if ( !PsInitializeQuotaSystem(0) )
    {
      MxInstallMoreMemory(25);
    }
    qword_140E2DC00 = MiGenerateSecureCookie(v5);
    Seed = 305419896;
    ExecuteHotpatchTestBootFunction();
    if ( !(unsigned int)MiInitializeSharedUserData(v6) )
    {
      MxInstallMoreMemory(26);
    }
    if ( (int)MiInitializeBootProcess() < 0 )
    {
      MxInstallMoreMemory(27);
    }
    MiIssueFlushTbEntire(2, -1);
    MiAddLoaderHalIoMappings(MiLowHalVa, -1LL);
    MiAddLoaderHalIoMappings(qword_140E38D38, qword_140E38D38 + qword_140E38D40 - 1);
    if ( (_DWORD)KdPrintBufferAllocateSize )
    {
      KdSetDbgPrintBufferSize((unsigned int)KdPrintBufferAllocateSize);
    }
    MiSetSlabAllocatorPolicy((__int64)&MiSystemPartition);
    if ( !(unsigned int)MiInitializeHotPatches(a2) )
    {
      MxInstallMoreMemory(28);
    }
    MmInitializeImageViewExtension(0);
    if ( (int)MiInitializeKernelScp() < 0 )
    {
      MxInstallMoreMemory(29);
    }
    v7 = ExGenRandom(1);
    qword_140E2EEF8 = v7;
    dword_140E2EF00 = 8 * (v7 & 3) + 8;
    qword_141009878 = KeQueryPerformanceCounter(0LL).QuadPart;
    if ( (unsigned int)dword_140FC6258 > 2 )
    {
      dword_140FC6258 = 0;
    }
    if ( (MiFlags & 4) != 0 )
    {
      for ( j = 0; !j; j = 1 )
      {
        if ( (int)MiActOnLargeKernelHalPages(
                    *(char **)(*((_QWORD *)&MiState + 448) + 48LL),
                    (__int64)MiCreateKernelHalSlabRange,
                    0LL) < 0 )
        {
          MxInstallMoreMemory(30);
        }
      }
      if ( (MiFlags & 0x4000) != 0 )
      {
        _InterlockedOr(&dword_140E38D84, 8u);
      }
    }
    if ( (int)MiCreateSlabAllocationsFromLoaderBlock(a2) < 0 )
    {
      MxInstallMoreMemory(31);
    }
    MiInitializeSystemSpaceMap();
    qword_140E2D788 = 0LL;
    qword_140E2FFA8 = 0LL;
    qword_140E2FFB8 = 0LL;
    qword_141009880 = KeQueryPerformanceCounter(0LL).QuadPart;
    MiInitializeBootKernelShadowStacks(a2);
    if ( !(unsigned int)MiInitializeSystemImageRegion(a2) )
    {
      MxInstallMoreMemory(32);
    }
    MiInitializeLoadedModuleList(a2);
    qword_141009888 = KeQueryPerformanceCounter(0LL).QuadPart;
    MiUpdateSharedUserDataNumberOfPages();
    *(_DWORD *)(MmWriteableSharedUserData + 580) = 0;
    MiFlags |= 0x800000uLL;
    qword_140E391C0[0] = 0LL;
    MmConfigurePrefetchSeekThreshold(32);
    PsSetPagePriorityThread((__int64)KeGetCurrentThread(), 5);
    MiEnumerateSystemImages((__int64)MiEnablePagingOfDriver, 0LL, 0);
    ExPageLockHandle = MmLockPagableDataSection(MmShutdownSystem);
    MmUnlockPagableImageSection(ExPageLockHandle);
    qword_140E374B8 = MiAllocateDummyPage();
    qword_140E374B0 = 48 * qword_140E374B8 - 0x220000000000LL;
    v9 = MiReservePtes((__int64)&qword_140E376E8, 1u);
    MmBadPointer = (PVOID)v9;
    if ( !v9 )
    {
      MxInstallMoreMemory(33);
    }
    MmBadPointer = (PVOID)((__int64)(v9 << 25) >> 16);
    if ( !(unsigned int)MiInitializeRelocations() )
    {
      MxInstallMoreMemory(34);
    }
    qword_141009898 = KeQueryPerformanceCounter(0LL).QuadPart;
    TbSize = KeGetTbSize();
    qword_140E2DD50 = -1LL;
    v11 = TbSize;
    if ( !TbSize )
    {
      v11 = 2048;
    }
    MiInitializeTbFlush(v11);
    if ( qword_140E2DD50 == v11 && v11 != 2048 )
    {
      qword_140E2DD50 = -1LL;
      MiInitializeTbFlush(0x800u);
    }
    qword_1410098A0 = KeQueryPerformanceCounter(0LL).QuadPart;
    result = MiInitializeMirroring();
    if ( !(_DWORD)result )
    {
      MxInstallMoreMemory(44);
    }
  }
  return result;
}
