/*
 * XREFs of MiUnmapContiguousMemory
 * Callers:
 *     BgpFwLibraryEnable
 *     DifMmUnmapIoSpaceWrapper
 *     HalInitializeBios
 *     HalpAcpiCheckAndMapTable
 *     HalpAcpiGetAllTablesWork
 *     HalpAcpiGetRsdt
 *     HalpAcpiGetTableWork
 *     HalpAcpiIsCachedTableCompromised
 *     HalpAuditEnumerateRsdts
 *     HalpAuditEnumerateRsdtsInRange
 *     HalpAuditQuerySlicAddresses
 *     HalpDmaAllocateNewTranslationBuffer
 *     HalpDmaFreeMapRegisterFrame
 *     HalpDmaInitializeMasterAdapter
 *     HalpMcaExtendedLogInitialize
 *     HalpMmUpdateTiledMemoryMapTargetStub
 *     HalpPowerInitFwPerformanceTableMappings
 *     MiAllocateContiguousMemory
 *     MiHugePageOperation
 *     MiMapContiguousMemory
 *     MmFreeContiguousMemory
 *     MmUnmapIoSpace
 *     PipInitComputerIds
 *     WmipFirmwareTableHandler
 *     WmipReadSMBiosSysInfo
 * Callees:
 *     KeBugCheckEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiClearMappingAndDereferenceIoSpace
 *     MiFlushTbList
 *     MiGetProcessorFlushList
 *     MiGetSystemRegionType
 *     MiInitializeTbFlushList
 *     MiInsertCachedPte
 *     MiInsertLargeTbFlushEntry
 *     MiInsertTbFlushEntry
 *     MiReleaseProcessorFlushList
 *     MiReleasePtes
 *     MiRemovePteTracker
 *     MiUnmapLargePages
 */

char __fastcall MiUnmapContiguousMemory(unsigned __int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  unsigned int SystemRegionType; // eax
  int v9; // edx
  unsigned int v10; // r12d
  __int64 *v11; // rcx
  int inserted; // eax
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // r14
  __int64 *v15; // rcx
  unsigned __int8 CurrentIrql; // bp
  __int64 *ProcessorFlushList; // r15
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  size_t v21; // r8
  void *v22; // rcx
  unsigned __int8 v23; // cl
  int v26; // [rsp+80h] [rbp+18h]

  v5 = a1;
  v6 = ((a1 & 0xFFF) + a2 + 4095) >> 12;
  if ( (dword_140FC61FC & 1) != 0 )
  {
    MiRemovePteTracker(0LL, a1, ((a1 & 0xFFF) + a2 + 4095) >> 12);
  }
  v26 = MI_IS_PHYSICAL_ADDRESS(v5);
  MiClearMappingAndDereferenceIoSpace(v5, v6);
  if ( a3 )
  {
    v7 = v5 & 0xFFFFFFFFFFFFF000uLL;
    if ( byte_140FCFC68 )
    {
      if ( v7 < 0xFFFF800000000000uLL )
      {
        KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v5 & 0xFFFFFFFFFFFFF000uLL, 0LL);
      }
      if ( v7 + (v6 << 12) < v7 )
      {
        KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v5 & 0xFFFFFFFFFFFFF000uLL, v6 << 12);
      }
      v21 = (v6 << 9) & 0x1FFFFFFFFFFFFFFFLL;
      v22 = (void *)(KasaniShadow + ((v7 + 0x800000000000LL) >> 3));
      if ( v21 )
      {
        memset_0(v22, 0, v21);
      }
    }
  }
  SystemRegionType = MiGetSystemRegionType(v5);
  v10 = SystemRegionType;
  if ( v26 )
  {
    v13 = ((v5 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
    v14 = a2 >> 21;
    if ( (a2 & 0x1FFFFF) != 0 )
    {
      goto LABEL_14;
    }
    v15 = (__int64 *)&unk_140E36000;
    if ( SystemRegionType != 6 )
    {
      v15 = &qword_140E377E8;
    }
    inserted = MiInsertCachedPte((__int64)v15, (unsigned __int64 *)(((v5 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL), v14);
    if ( !inserted )
    {
LABEL_14:
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql < 2u )
      {
        v23 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(v9) = 2;
          KiRaiseIrqlProcessIrqlFlags(v23, v9);
        }
      }
      ProcessorFlushList = MiGetProcessorFlushList();
      MiInitializeTbFlushList(
        (__int64)ProcessorFlushList,
        (__int64)&unk_140E38380,
        *((_DWORD *)ProcessorFlushList + 3),
        8,
        1);
      if ( (_DWORD)v14 )
      {
        do
        {
          MiInsertLargeTbFlushEntry((__int64)ProcessorFlushList, v26, v13);
          v13 += 8LL;
          LODWORD(v14) = v14 - 1;
        }
        while ( (_DWORD)v14 );
        v5 = a1;
      }
      if ( ((a2 >> 12) & 0x1FF) != 0 )
      {
        MiInsertTbFlushEntry((__int64)ProcessorFlushList, (__int64)(v13 << 25) >> 16 << 25 >> 16, (a2 >> 12) & 0x1FF, 0);
      }
      MiFlushTbList(ProcessorFlushList, v18, v19);
      MiReleaseProcessorFlushList();
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v20) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v20);
        }
        __writecr8(CurrentIrql);
      }
      LOBYTE(inserted) = MiUnmapLargePages(v5, (a2 + 0x1FFFFF) & 0xFFFFFFFFFFE00000uLL, v10);
    }
  }
  else
  {
    v11 = (__int64 *)&unk_140E36000;
    if ( SystemRegionType != 6 )
    {
      v11 = &qword_140E377E8;
    }
    LOBYTE(inserted) = MiReleasePtes((__int64)v11, ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, v6);
  }
  return inserted;
}
