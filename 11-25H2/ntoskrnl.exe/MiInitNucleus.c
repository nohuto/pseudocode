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
  unsigned int v11; // eax
  unsigned int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // r9
  unsigned int *v15; // r8
  unsigned int v16; // ecx
  _DWORD *v17; // r8
  unsigned int v18; // ecx
  __int64 v19; // rdx
  unsigned __int64 v20; // rcx
  __int64 v21; // r8
  unsigned __int64 v22; // rdx
  unsigned int v23; // ebx
  ULONG_PTR v24; // r9
  unsigned __int64 PoolMm; // rax
  _QWORD *v26; // rdx
  _QWORD *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  char *AnyMultiplexedVm; // rax
  _QWORD *v31; // rcx
  _RTL_BALANCED_NODE *Min; // rax
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rdx
  _QWORD *v35; // rax
  unsigned int v36; // edi
  PVOID Pool; // rax
  void *v38; // rbx
  ULONG_PTR v39; // rdi
  PVOID v40; // rax
  void *v41; // rbx
  int v43; // [rsp+78h] [rbp+10h]

  if ( dword_140E303C8 )
  {
    KeBugCheckEx(0x1Au, 0x300uLL, dword_140E303C8, 0LL, 0LL);
  }
  MiConstructLoaderMemoryTree((__int64)BugCheckParameter2);
  qword_141009808 = KeQueryPerformanceCounter(0LL).QuadPart;
  byte_140E37874 = 4;
  byte_140E2DDC1 = KeGetCurrentPrcb()->CpuVendor == 1;
  MiCompensateForProcessorErrata((__int64)BugCheckParameter2);
  v2 = MI_READ_PTE_LOCK_FREE(0xFFFFF6FB7DBEDF68uLL);
  Process = KeGetCurrentThread()->ApcState.Process;
  v4 = __readcr3();
  Process->DirectoryTableBase = (((v2 >> 12) & 0xFFFFFFFFFFLL) << 12) | v4 & 0xFFF;
  MiLowHalVa = MiExamineHalVa();
  MiInitializeBootDefaults((__int64)BugCheckParameter2);
  if ( ((unsigned __int8)&ListHead & 0xF) != 0 )
  {
    goto LABEL_68;
  }
  v5 = &unk_140E38A70;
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
  v8 = qword_140E37400;
  do
  {
    *v8 = 0LL;
    v8 += 8;
    --v7;
  }
  while ( v7 );
  LOWORD(stru_140E39800.Header.Lock) = 0;
  stru_140E39800.Header.WaitListHead.Blink = &stru_140E39800.Header.WaitListHead;
  xmmword_140E37480 = 0LL;
  stru_140E39800.Header.WaitListHead.Flink = &stru_140E39800.Header.WaitListHead;
  stru_140E39800.Header.Size = 6;
  stru_140E39800.Header.SignalState = 0;
  qword_140E38BE0 = MiCountBootDriverRegions();
  v9 = MiSystemVaTypeToVm(11);
  v43 = *((_DWORD *)v9 + 46);
  LOBYTE(v43) = v43 & 0xF0 | 3;
  *((_WORD *)v9 + 92) = v43;
  MiInitializeNumaRangesTemporary();
  MiInitializeChannelRangesTemporary();
  MiMemoryLicense(BugCheckParameter2);
  qword_141009810 = KeQueryPerformanceCounter(0LL).QuadPart;
  MiRemoveLargeFreeLoaderDescriptors((__int64)BugCheckParameter2);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  qword_140E2DE50 = -1LL;
  qword_141009818 = PerformanceCounter.QuadPart;
  MiInitializeLoaderDescriptors((__int64)BugCheckParameter2);
  MiCheckLargePageOk((ULONG_PTR)BugCheckParameter2);
  xmmword_140E300E0 = 0LL;
  xmmword_140E300D0 = 0LL;
  xmmword_140E300C0 = 0LL;
  *((_QWORD *)&xmmword_140E300D0 + 1) = 1LL;
  LODWORD(xmmword_140E300E0) = 4587522;
  *((_QWORD *)&xmmword_140E300E0 + 1) = 0x40010000000000LL;
  MiCopyPfnEntryRaw((__int64)&unk_140E300F0, (__int64 *)&xmmword_140E300C0);
  qword_140E30108 &= 0xC000000000000000uLL;
  HIBYTE(v43) = HIBYTE(dword_140E30110);
  LOWORD(v43) = 0;
  BYTE2(v43) = BYTE2(dword_140E30110) & 0xF8 | 5;
  dword_140E30110 = v43;
  MxMarkValidMappings((_QWORD *)0xFFFFF6FB7DBED800LL, 0xFFFFF6FB7DBEDFF8uLL, 3, (__int64)BugCheckParameter2);
  qword_141009820 = KeQueryPerformanceCounter(0LL).QuadPart;
  MiCreatePfnDatabase((__int64)BugCheckParameter2);
  qword_141009828 = KeQueryPerformanceCounter(0LL).QuadPart;
  MiInitializePfnsForValidMappings((__int64)BugCheckParameter2);
  qword_141009830 = KeQueryPerformanceCounter(0LL).QuadPart;
  MiSwitchToPfns((__int64)BugCheckParameter2);
  qword_141009838 = KeQueryPerformanceCounter(0LL).QuadPart;
  v11 = 0;
  for ( byte_140E2DE58 = 0; v11 < (unsigned __int16)KeNumberNodes; ++v11 )
  {
    v12 = 0;
    v13 = qword_140E2DD78 + 384LL * v11;
    v14 = v13 + 120;
    v15 = (unsigned int *)(v13 + 120);
    do
    {
      *v15 = v12;
      v15[1] = v12;
      v15[2] = v12;
      v15[3] = v12;
      v15 += 4;
      ++v12;
    }
    while ( v12 < 3 );
    v16 = 0;
    v17 = (_DWORD *)(v13 + 168);
    do
    {
      *v17++ = v16++;
    }
    while ( v16 < 3 );
    *(_DWORD *)(v13 + 180) = 2;
    v18 = 0;
    v19 = v13 + 132;
    do
    {
      ++v18;
      v14 += 4LL;
      v19 += 16LL;
    }
    while ( v18 < 3 );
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
  v20 = 0xFFFFF68000000000uLL;
  v21 = 3LL;
  v22 = 0xFFFFF6C000000000uLL;
  do
  {
    v20 = ((v20 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v22 = ((v22 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    --v21;
  }
  while ( v21 );
  MxZeroBootMappings(v20, v22, 3);
  MiIssueFlushTbEntire(1, -1);
  MiInitializeFunctionOverrides((__int64)BugCheckParameter2);
  MiInitializeDecayPfns();
  if ( ((unsigned __int8)&stru_140E35EC0 & 0xF) != 0 )
  {
LABEL_68:
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  v23 = 0;
  stru_140E35EC0 = 0LL;
  while ( v23 < (unsigned __int16)KeNumberNodes )
  {
    v24 = v23;
    LODWORD(v24) = v23 | 0x80000000;
    PoolMm = ExAllocatePoolMm(0x40uLL, 0x340uLL, 1867082061, v24);
    v26 = (_QWORD *)PoolMm;
    if ( !PoolMm )
    {
      MxInstallMoreMemory(12);
    }
    v27 = (_QWORD *)(PoolMm + 648);
    v28 = 4LL;
    do
    {
      v27[2] = 0LL;
      v27[1] = v27;
      *v27 = v27;
      v27 += 4;
      --v28;
    }
    while ( v28 );
    v26[99] = 0LL;
    v26[98] = v26 + 97;
    v26[97] = v26 + 97;
    v29 = 384LL * v23++;
    *(_QWORD *)(v29 + qword_140E2DD78 + 376) = v26;
  }
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  v31 = &unk_140E389C0;
  if ( (*((_DWORD *)AnyMultiplexedVm + 46) & 0xF) != 1 )
  {
    v31 = AnyMultiplexedVm + 192;
  }
  *v31 = &unk_140E2DB40;
  if ( (int)MiInitializeSystemWorkingSetList((__int64)&MiSystemPartition, (__int64)AnyMultiplexedVm, 3, 0LL) < 0 )
  {
    MxInstallMoreMemory(16);
  }
  MiInitializeSystemWorkingSetList((__int64)&MiSystemPartition, (__int64)&unk_140E38880, 9, 0LL);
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
  MiFillGapAddresses(0xFFFFDE0000000000uLL, 48 * qword_140E2DE60 - 0x21FFFFFFFFD1LL);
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
      goto LABEL_61;
    }
    v33 = (unsigned __int64)Min ^ ((unsigned __int64)&BugCheckParameter2[22] | 1);
  }
  else
  {
    v33 = (unsigned __int64)BugCheckParameter2[22].Min;
  }
  while ( v33 )
  {
    *(_DWORD *)(v33 + 24) &= 0x1FFFFFFFu;
    v34 = v33;
    v35 = *(_QWORD **)(v33 + 8);
    if ( v35 )
    {
      do
      {
        v33 = (unsigned __int64)v35;
        v35 = (_QWORD *)*v35;
      }
      while ( v35 );
    }
    else
    {
      while ( 1 )
      {
        v33 = *(_QWORD *)(v33 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v33 || *(_QWORD *)v33 == v34 )
        {
          break;
        }
        v34 = v33;
      }
    }
  }
LABEL_61:
  MiCreateHugeIoRanges((__int64)BugCheckParameter2);
  MiInitializeWsSwapping(&MiSystemPartition);
  if ( qword_140E2DDA0 != &unk_140E2DD80 )
  {
    v36 = 16 * (dword_140E2DD44 + 2);
    Pool = MiAllocatePool(0x40uLL, v36, 538996045);
    v38 = Pool;
    if ( Pool )
    {
      memmove(Pool, qword_140E2DDA0, v36);
      qword_140E2DDA0 = v38;
    }
  }
  if ( qword_140E2DDA8 )
  {
    v39 = 16 * ((unsigned int)(unsigned __int8)byte_140E2DD4B + 2);
    v40 = MiAllocatePool(0x40uLL, v39, 538996045);
    v41 = v40;
    if ( v40 )
    {
      memmove(v40, qword_140E2DDA8, (unsigned int)v39);
      qword_140E2DDA8 = v41;
    }
  }
  ExInitializeNPagedLookasideListInternal(&Lookaside, 0LL, 0LL, 512, 192, 1800170829, 0, 0);
  MiMeasureDemandCoalesceTimeBounds();
  MiFlags |= 0x400000000uLL;
  return MiEnumerateSlabAllocatorsEx((__int64)&MiSystemPartition, (__int64)MiInitialSlabPopulate, 0LL, 0xFFFFFFFF, 9u);
}
