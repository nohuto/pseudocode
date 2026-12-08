/*
 * XREFs of MiInitNucleus
 * Callers:
 *     MmInitSystem
 * Callees:
 *     ExAllocatePoolMm
 *     ExInitializeNPagedLookasideListInternal
 *     ExInitializePoolHeapManagement
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     memmove
 *     MI_READ_PTE_LOCK_FREE
 *     MiAllocatePool
 *     MiBuildPagedPool
 *     MiBuildSystemDataViews
 *     MiCheckLargePageOk
 *     MiCompensateForProcessorErrata
 *     MiConstructLoaderMemoryTree
 *     MiCopyPfnEntryRaw
 *     MiCountBootDriverRegions
 *     MiCreateHugeIoRanges
 *     MiCreatePfnDatabase
 *     MiCreateTopLevelUltraMappings
 *     MiEnumerateSlabAllocatorsEx
 *     MiExamineHalVa
 *     MiFillGapAddresses
 *     MiFreeUnusedPfnPages
 *     MiGetAnyMultiplexedVm
 *     MiInitializeBootDefaults
 *     MiInitializeChannelRangesTemporary
 *     MiInitializeCommitment
 *     MiInitializeDebuggerSupport
 *     MiInitializeDecayPfns
 *     MiInitializeDummyPages
 *     MiInitializeFunctionOverrides
 *     MiInitializeKasan
 *     MiInitializeKernelStacks
 *     MiInitializeLoaderDescriptors
 *     MiInitializeNonCachedMappingRegion
 *     MiInitializeNonPagedPool
 *     MiInitializeNumaRangesTemporary
 *     MiInitializePageFaultResources
 *     MiInitializePfnsForValidMappings
 *     MiInitializePhysicalMemoryBlocks
 *     MiInitializeSections
 *     MiInitializeSystemPtes
 *     MiInitializeSystemWorkingSetList
 *     MiInitializeWsSwapping
 *     MiIssueFlushTbEntire
 *     MiMapDummyPages
 *     MiMeasureDemandCoalesceTimeBounds
 *     MiMemoryLicense
 *     MiProtectSharedUserPage
 *     MiRemoveLargeFreeLoaderDescriptors
 *     MiSwitchToPfns
 *     MiSystemVaTypeToVm
 *     MmInitializeProcessor
 *     MxInstallMoreMemory
 *     MxMarkValidMappings
 *     MxZeroBootMappings
 *     RtlRaiseStatus
 */

__int64 __fastcall MiInitNucleus(_RTL_RB_TREE *BugCheckParameter2)
{
  unsigned __int64 v2; // rax
  _KPROCESS *Process; // rdx
  __int16 v4; // cx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 *v8; // rax
  char *v9; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v11; // rcx
  __int64 v12; // r10
  __int64 v13; // r8
  unsigned int v14; // eax
  unsigned int *v15; // r9
  unsigned int *v16; // rdx
  unsigned int v17; // eax
  _DWORD *v18; // rdx
  __int64 v19; // rdx
  unsigned int i; // eax
  unsigned __int64 v21; // rcx
  __int64 v22; // r8
  unsigned __int64 v23; // rdx
  unsigned int v24; // ebx
  ULONG_PTR v25; // r9
  _QWORD *PoolMm; // rax
  _QWORD *v27; // rdx
  _QWORD *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  char *AnyMultiplexedVm; // rax
  _QWORD *v32; // rcx
  _RTL_BALANCED_NODE *Min; // rax
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // rdx
  _QWORD *v36; // rax
  unsigned int v37; // edi
  PVOID Pool; // rax
  void *v39; // rbx
  ULONG_PTR v40; // rdi
  PVOID v41; // rax
  void *v42; // rbx
  int v44; // [rsp+78h] [rbp+10h]

  if ( dword_140E302C8 )
  {
    KeBugCheckEx(0x1Au, 0x300uLL, dword_140E302C8, 0LL, 0LL);
  }
  MiConstructLoaderMemoryTree((__int64)BugCheckParameter2);
  qword_141009808 = KeQueryPerformanceCounter(0LL).QuadPart;
  byte_140E37774 = 4;
  byte_140E2DCC1 = KeGetCurrentPrcb()->CpuVendor == 1;
  MiCompensateForProcessorErrata((__int64)BugCheckParameter2);
  v2 = MI_READ_PTE_LOCK_FREE(0xFFFFF6FB7DBEDF68uLL);
  Process = KeGetCurrentThread()->ApcState.Process;
  v4 = __readcr3();
  Process->DirectoryTableBase = (((v2 >> 12) & 0xFFFFFFFFFFLL) << 12) | v4 & 0xFFF;
  MiLowHalVa = MiExamineHalVa();
  MiInitializeBootDefaults((__int64)BugCheckParameter2);
  if ( ((unsigned __int8)&ListHead & 0xF) != 0 )
  {
    goto LABEL_69;
  }
  v5 = &unk_140E38970;
  ListHead = 0LL;
  v6 = 16LL;
  do
  {
    v5[1] = v5;
    *v5 = v5;
    v5 += 2;
    --v6;
  }
  while ( v6 );
  v7 = 2LL;
  v8 = qword_140E37300;
  do
  {
    *v8 = 0LL;
    v8 += 8;
    --v7;
  }
  while ( v7 );
  LOWORD(stru_140E39700.Header.Lock) = 0;
  stru_140E39700.Header.WaitListHead.Blink = &stru_140E39700.Header.WaitListHead;
  xmmword_140E37380 = 0LL;
  stru_140E39700.Header.WaitListHead.Flink = &stru_140E39700.Header.WaitListHead;
  stru_140E39700.Header.Size = 6;
  stru_140E39700.Header.SignalState = 0;
  qword_140E38AE0 = MiCountBootDriverRegions();
  v9 = MiSystemVaTypeToVm(11);
  v44 = *((_DWORD *)v9 + 46);
  LOBYTE(v44) = v44 & 0xF0 | 3;
  *((_WORD *)v9 + 92) = v44;
  MiInitializeNumaRangesTemporary();
  MiInitializeChannelRangesTemporary();
  MiMemoryLicense(BugCheckParameter2);
  qword_141009810 = KeQueryPerformanceCounter(0LL).QuadPart;
  MiRemoveLargeFreeLoaderDescriptors((__int64)BugCheckParameter2);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  qword_140E2DD50 = -1LL;
  qword_141009818 = PerformanceCounter.QuadPart;
  MiInitializeLoaderDescriptors((__int64)BugCheckParameter2);
  MiCheckLargePageOk((ULONG_PTR)BugCheckParameter2);
  xmmword_140E2FFE0 = 0LL;
  xmmword_140E2FFD0 = 0LL;
  xmmword_140E2FFC0 = 0LL;
  *((_QWORD *)&xmmword_140E2FFD0 + 1) = 1LL;
  LODWORD(xmmword_140E2FFE0) = 4587522;
  *((_QWORD *)&xmmword_140E2FFE0 + 1) = 0x40010000000000LL;
  MiCopyPfnEntryRaw((__int64)&unk_140E2FFF0, (__int64 *)&xmmword_140E2FFC0);
  qword_140E30008 &= 0xC000000000000000uLL;
  HIBYTE(v44) = HIBYTE(dword_140E30010);
  LOWORD(v44) = 0;
  BYTE2(v44) = BYTE2(dword_140E30010) & 0xF8 | 5;
  dword_140E30010 = v44;
  MxMarkValidMappings((_QWORD *)0xFFFFF6FB7DBED800LL, 0xFFFFF6FB7DBEDFF8uLL, 3, (__int64)BugCheckParameter2);
  qword_141009820 = KeQueryPerformanceCounter(0LL).QuadPart;
  MiCreatePfnDatabase((__int64)BugCheckParameter2);
  qword_141009828 = KeQueryPerformanceCounter(0LL).QuadPart;
  MiInitializePfnsForValidMappings((__int64)BugCheckParameter2);
  qword_141009830 = KeQueryPerformanceCounter(0LL).QuadPart;
  MiSwitchToPfns((__int64)BugCheckParameter2);
  qword_141009838 = KeQueryPerformanceCounter(0LL).QuadPart;
  byte_140E2DD58 = 0;
  if ( KeNumberNodes )
  {
    v11 = 0LL;
    v12 = (unsigned __int16)KeNumberNodes;
    do
    {
      v13 = qword_140E2DC78;
      v14 = 0;
      v15 = (unsigned int *)(v11 + qword_140E2DC78 + 120);
      v16 = v15;
      do
      {
        *v16 = v14;
        v16[1] = v14;
        v16[2] = v14;
        v16[3] = v14;
        v16 += 4;
        ++v14;
      }
      while ( v14 < 3 );
      v17 = 0;
      v18 = (_DWORD *)(v11 + v13 + 168);
      do
      {
        *v18++ = v17++;
      }
      while ( v17 < 3 );
      *(_DWORD *)(v11 + v13 + 180) = 2;
      v19 = v11 + v13 + 132;
      for ( i = 0; i < 3; ++i )
      {
        ++v15;
        v19 += 16LL;
      }
      v11 += 384LL;
      --v12;
    }
    while ( v12 );
  }
  MiInitializeSections((__int64)&MiSystemPartition);
  MiInitializeCommitment((__int64)&MiSystemPartition);
  MiInitializeDummyPages();
  if ( !(unsigned int)MiInitializeSystemPtes() )
  {
    MxInstallMoreMemory(1);
  }
  MiInitializeDebuggerSupport();
  MiProtectSharedUserPage();
  if ( !(unsigned int)MiInitializeNonPagedPool() )
  {
    MxInstallMoreMemory(5);
  }
  MiMapDummyPages();
  MiInitializeKasan((__int64)BugCheckParameter2);
  qword_141009840 = KeQueryPerformanceCounter(0LL).QuadPart;
  if ( ExInitializePoolHeapManagement(((unsigned __int64)MiFlags >> 5) & 0x400) < 0 )
  {
    MxInstallMoreMemory(11);
  }
  MiInitializePhysicalMemoryBlocks((__int64)BugCheckParameter2);
  v21 = 0xFFFFF68000000000uLL;
  v22 = 3LL;
  v23 = 0xFFFFF6C000000000uLL;
  do
  {
    v21 = ((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v23 = ((v23 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    --v22;
  }
  while ( v22 );
  MxZeroBootMappings(v21, v23, 3);
  MiIssueFlushTbEntire(1, -1);
  MiInitializeFunctionOverrides((__int64)BugCheckParameter2);
  MiInitializeDecayPfns();
  if ( ((unsigned __int8)&stru_140E35DC0 & 0xF) != 0 )
  {
LABEL_69:
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  v24 = 0;
  stru_140E35DC0 = 0LL;
  while ( v24 < (unsigned __int16)KeNumberNodes )
  {
    v25 = v24;
    LODWORD(v25) = v24 | 0x80000000;
    PoolMm = ExAllocatePoolMm(0x40uLL, 0x340uLL, 1867082061, v25);
    v27 = PoolMm;
    if ( !PoolMm )
    {
      MxInstallMoreMemory(12);
    }
    v28 = PoolMm + 81;
    v29 = 4LL;
    do
    {
      v28[2] = 0LL;
      v28[1] = v28;
      *v28 = v28;
      v28 += 4;
      --v29;
    }
    while ( v29 );
    v27[99] = 0LL;
    v27[98] = v27 + 97;
    v27[97] = v27 + 97;
    v30 = 384LL * v24++;
    *(_QWORD *)(v30 + qword_140E2DC78 + 376) = v27;
  }
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  v32 = &unk_140E388C0;
  if ( (*((_DWORD *)AnyMultiplexedVm + 46) & 0xF) != 1 )
  {
    v32 = AnyMultiplexedVm + 192;
  }
  *v32 = &unk_140E2DA40;
  if ( (int)MiInitializeSystemWorkingSetList((__int64)&MiSystemPartition, (__int64)AnyMultiplexedVm, 3, 0LL) < 0 )
  {
    MxInstallMoreMemory(16);
  }
  MiInitializeSystemWorkingSetList((__int64)&MiSystemPartition, (__int64)&unk_140E38780, 9, 0LL);
  if ( !(unsigned int)MiInitializeKernelStacks() )
  {
    MxInstallMoreMemory(13);
  }
  if ( !(unsigned int)MiInitializeNonCachedMappingRegion() )
  {
    MxInstallMoreMemory(48);
  }
  if ( !(unsigned int)MiCreateTopLevelUltraMappings() )
  {
    MxInstallMoreMemory(14);
  }
  if ( !(unsigned int)MmInitializeProcessor(KeGetCurrentPrcb()) )
  {
    MxInstallMoreMemory(15);
  }
  if ( !(unsigned int)MiBuildSystemDataViews() )
  {
    MxInstallMoreMemory(51);
  }
  MiFillGapAddresses(0xFFFFDE0000000000uLL, 48 * qword_140E2DD60 - 0x21FFFFFFFFD1LL);
  MiFlags |= 0x20000000uLL;
  qword_141009848 = KeQueryPerformanceCounter(0LL).QuadPart;
  MiFreeUnusedPfnPages(0LL);
  qword_141009850 = KeQueryPerformanceCounter(0LL).QuadPart;
  if ( !(unsigned int)MiInitializePageFaultResources() )
  {
    MxInstallMoreMemory(20);
  }
  if ( !(unsigned int)MiBuildPagedPool() )
  {
    MxInstallMoreMemory(21);
  }
  Min = BugCheckParameter2[22].Min;
  if ( ((unsigned __int8)Min & 1) != 0 )
  {
    if ( Min == (_RTL_BALANCED_NODE *)1 )
    {
      goto LABEL_62;
    }
    v34 = (unsigned __int64)Min ^ ((unsigned __int64)&BugCheckParameter2[22] | 1);
  }
  else
  {
    v34 = (unsigned __int64)BugCheckParameter2[22].Min;
  }
  while ( v34 )
  {
    *(_DWORD *)(v34 + 24) &= 0x1FFFFFFFu;
    v35 = v34;
    v36 = *(_QWORD **)(v34 + 8);
    if ( v36 )
    {
      do
      {
        v34 = (unsigned __int64)v36;
        v36 = (_QWORD *)*v36;
      }
      while ( v36 );
    }
    else
    {
      while ( 1 )
      {
        v34 = *(_QWORD *)(v34 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v34 || *(_QWORD *)v34 == v35 )
        {
          break;
        }
        v35 = v34;
      }
    }
  }
LABEL_62:
  MiCreateHugeIoRanges((__int64)BugCheckParameter2);
  MiInitializeWsSwapping(&MiSystemPartition);
  if ( qword_140E2DCA0 != &unk_140E2DC80 )
  {
    v37 = 16 * (dword_140E2DC44 + 2);
    Pool = MiAllocatePool(0x40uLL, v37, 538996045);
    v39 = Pool;
    if ( Pool )
    {
      memmove(Pool, qword_140E2DCA0, v37);
      qword_140E2DCA0 = v39;
    }
  }
  if ( qword_140E2DCA8 )
  {
    v40 = 16 * ((unsigned int)(unsigned __int8)byte_140E2DC4B + 2);
    v41 = MiAllocatePool(0x40uLL, v40, 538996045);
    v42 = v41;
    if ( v41 )
    {
      memmove(v41, qword_140E2DCA8, (unsigned int)v40);
      qword_140E2DCA8 = v42;
    }
  }
  ExInitializeNPagedLookasideListInternal(&Lookaside, 0LL, 0LL, 512, 192, 1800170829, 0, 0);
  MiMeasureDemandCoalesceTimeBounds();
  MiFlags |= 0x400000000uLL;
  return MiEnumerateSlabAllocatorsEx((__int64)&MiSystemPartition, (__int64)MiInitialSlabPopulate, 0LL, 0xFFFFFFFF, 9u);
}
