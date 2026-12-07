/*
 * XREFs of MmFreeContiguousMemory
 * Callers:
 *     DifMmFreeContiguousMemorySpecifyCacheWrapper
 *     DifMmFreeContiguousMemoryWrapper
 *     ExtEnvAllocatePhysicalMemory
 *     ExtEnvFreePhysicalMemory
 *     HalFreeCommonBufferDmaThin
 *     HalFreeCommonBufferV2
 *     HalFreeCommonBufferV3
 *     HalpAllocateCommonBufferDmaThin
 *     HalpAllocateDomainCommonBufferInternal
 *     HalpDmaAllocateLocalContiguousPool
 *     HalpDmaAllocateMapRegisterFrame
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaFreeChildAdapter
 *     HalpDmaFreeMapRegisterFrame
 *     HalpDmaGrowContiguousMapBuffers
 *     HvlpFreeOverlayPages
 *     HvlSetupPhysicalFaultNotificationQueue
 *     IommupHvInitializeLibrary
 *     IopInitializeInMemoryDumpData
 *     ViReleaseDmaAdapter
 * Callees:
 *     EtwTraceContFreeEvent
 *     ExFreePoolWithTag
 *     ExRemovePoolTag
 *     KeBugCheckEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiFillPteHierarchy
 *     MiFreeContiguousPages
 *     MiGetSystemRegionType
 *     MiLogPerfMemoryRangeEvent
 *     MiUnmapContiguousMemory
 *     VfPtMiscPoolNotification
 */

void __stdcall MmFreeContiguousMemory(PVOID BaseAddress)
{
  int SystemRegionType; // eax
  int v3; // edi
  unsigned __int64 v4; // r14
  ULONG_PTR v5; // rsi
  ULONG_PTR v6; // r14
  ULONG_PTR v7; // rdi
  __int64 v8; // r12
  ULONG_PTR v9; // r15
  _OWORD v10[2]; // [rsp+30h] [rbp-20h] BYREF
  ULONG_PTR v11; // [rsp+98h] [rbp+48h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v13; // [rsp+A8h] [rbp+58h] BYREF

  LODWORD(v11) = 0;
  BugCheckParameter3 = 0LL;
  memset(v10, 0, sizeof(v10));
  SystemRegionType = MiGetSystemRegionType((unsigned __int64)BaseAddress);
  v3 = 4;
  if ( SystemRegionType == 4 )
  {
    EtwTraceContFreeEvent((__int64)BaseAddress, 0LL);
    ExFreePoolWithTag(BaseAddress, 0);
  }
  else
  {
    if ( !SystemRegionType )
    {
      KeBugCheckEx(0xC2u, 0x62uLL, (ULONG_PTR)BaseAddress, 0LL, 0LL);
    }
    v4 = 0LL;
    MiFillPteHierarchy((unsigned __int64)BaseAddress, (unsigned __int64 *)v10);
    do
    {
      if ( !v3 )
      {
        break;
      }
      v4 = MI_READ_PTE_LOCK_FREE(*((_QWORD *)v10 + (unsigned int)--v3));
    }
    while ( (v4 & 0x80u) == 0LL );
    v13 = 136LL;
    if ( ((unsigned __int16)BaseAddress & 0xFFF) != 0 )
    {
      KeBugCheckEx(0xC2u, 0x61uLL, (ULONG_PTR)BaseAddress, 0LL, 0LL);
    }
    ExRemovePoolTag((ULONG_PTR)BaseAddress, (int *)&v11, &BugCheckParameter3, &v13);
    v5 = BugCheckParameter3;
    if ( BugCheckParameter3 < 0x1000 || (BugCheckParameter3 & 0xFFF) != 0 || v13 != 136 )
    {
      KeBugCheckEx(0xC2u, 0x60uLL, (ULONG_PTR)BaseAddress, BugCheckParameter3, (unsigned int)v11);
    }
    if ( MmProtectFreedNonPagedPool )
    {
      v5 = BugCheckParameter3 + 4096;
    }
    v6 = (v4 >> 12) & 0xFFFFFFFFFFLL;
    v7 = BugCheckParameter3 >> 12;
    v8 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(48 * v6 - 0x220000000000LL + 40) >> 43) & 0x3FFLL));
    v9 = BugCheckParameter3;
    if ( ViVerifierEnabled )
    {
      VfPtMiscPoolNotification((__int64)BaseAddress, BugCheckParameter3, v11, 1);
    }
    EtwTraceContFreeEvent((__int64)BaseAddress, v9);
    MiUnmapContiguousMemory((unsigned __int64)BaseAddress, v5, 1);
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      MiLogPerfMemoryRangeEvent((__int64)BaseAddress, 0LL, 0xCuLL, v9 >> 12);
    }
    MiFreeContiguousPages(v6, v7, 0);
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 19656), -(__int64)v7);
  }
}
