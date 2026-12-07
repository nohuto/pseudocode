/*
 * XREFs of PoSetHiberRange
 * Callers:
 *     BgkResumePrepare
 *     BgMarkHiberPhase
 *     DifMarkHiberPhase
 *     HaliLocateHiberRanges
 *     HalpAcpiMarkHiberPhase
 *     HalpDmaMarkHiberAdapter
 *     HalpExtEnvMarkHiberRegions
 *     HalpExtMarkHiberPhase
 *     HalpIommuDmarPageTableMarkHiberPhase
 *     HalpIommuExtMarkHiberMemory
 *     HalpIommuMarkHiberPhase
 *     HalpMmAllocCtxMarkHiberPhase
 *     HalpPciMarkHiberPhase
 *     HalpTimerMarkHiberPhase
 *     HvlDiscardPagesFromHibernation
 *     HvlDiscardSecurePagesFromHibernation
 *     HvlMarkHiberPhase
 *     HvlpMarkHvlPagesForHibernation
 *     HvlpMarkHypervisorPagesForHibernation
 *     IoGetDumpHiberRanges
 *     KdMarkHiberPhase
 *     KeMarkDynamicTracingHiberPhase
 *     KeMarkPcrHiberPhase
 *     MiMarkHiberNotCachedPte
 *     MiMarkKernelPageTablePte
 *     MiMarkNonPagedHiberPhasePte
 *     MmMarkHiberPhase
 *     MmMarkHiberRange
 *     PopAllocateHiberContext
 *     PopBootLoaderTraceCopyPfnList
 *     PopBuildMemoryImageHeader
 *     PopCopyFirmwareRuntimeInformationPfnList
 *     PopHiberInitializeResources
 *     PopHiberNotificationDiscardMemoryCallback
 *     PopHiberNotificationDiscardPhysicalMemoryCallback
 *     PopHiberNotificationMarkBootPhaseCallback
 *     PopMarkComponentsBootPhase
 *     PopMarkHiberPhase
 *     PopSstInvokeNotificationHandlers
 *     RtlMarkHiberPhase
 *     VslAllocateSecureHibernateResources
 * Callees:
 *     _PopInternalError
 *     KeBugCheckEx
 *     MmGetPhysicalAddress
 *     MmGetSectionRange
 *     MmMarkImageForHiberPhase
 *     PopSetRange
 */

void __stdcall PoSetHiberRange(PVOID MemoryMap, ULONG Flags, PVOID Address, ULONG_PTR Length, ULONG Tag)
{
  ULONG v5; // ebx
  PVOID v6; // rbp
  ULONG v7; // eax
  unsigned __int64 v8; // rdi
  ULONG_PTR v9; // rsi
  ULONG_PTR v10; // r15
  PHYSICAL_ADDRESS v11; // r12
  __int64 v12; // r14
  unsigned __int64 v13; // rbp
  unsigned int v14; // eax
  unsigned __int64 v15[9]; // [rsp+30h] [rbp-48h] BYREF
  PVOID v16; // [rsp+80h] [rbp+8h]
  unsigned __int64 v17; // [rsp+90h] [rbp+18h] BYREF

  v17 = (unsigned __int64)Address;
  v16 = MemoryMap;
  v5 = Flags;
  LODWORD(v15[0]) = 0;
  v6 = MemoryMap;
  if ( (KiBugCheckActive & 3) != 0 )
  {
    return;
  }
  if ( !MemoryMap )
  {
    v6 = (PVOID)BugCheckParameter4;
    v16 = (PVOID)BugCheckParameter4;
    if ( !BugCheckParameter4 )
    {
      KeBugCheckEx(0xA0u, 0x10BuLL, 0xAuLL, 0LL, 0LL);
    }
    v14 = *(_DWORD *)(BugCheckParameter4 + 200);
    if ( v14 != 8 )
    {
      if ( v14 != 9 )
      {
        KeBugCheckEx(0xA0u, 0x10BuLL, 0xAuLL, v14, 0LL);
      }
      return;
    }
    if ( (Flags & 0xFFFFBFFF) == 0x10000 && (Length || (Flags & 0x4000) == 0) )
    {
      v7 = Flags & 0x10000;
      goto LABEL_4;
    }
LABEL_19:
    KeBugCheckEx(0xA0u, 0x10CuLL, 0xAuLL, Flags, 0LL);
  }
  v7 = Flags & 0x10000;
  if ( (Flags & 0x10000) != 0 )
  {
    goto LABEL_19;
  }
LABEL_4:
  if ( !Length )
  {
    if ( v7 )
    {
      MmMarkImageForHiberPhase(v17);
      return;
    }
    if ( (int)MmGetSectionRange(v17, &v17, (unsigned int *)v15) < 0 )
    {
      PopInternalError(0xA1669uLL);
    }
    Length = LODWORD(v15[0]);
  }
  if ( (v5 & 4) != 0 )
  {
    v5 = v5 & 0xFFFFFFF9 | 2;
  }
  if ( (v5 & 0x4000) != 0 )
  {
    PopSetRange((ULONG_PTR)v6, v5 & 0xFFFFBFFF, v17, Length, Tag);
  }
  else
  {
    v8 = v17 >> 12;
    v9 = (Length + v17 + 4095) >> 12;
    while ( v8 < v9 )
    {
      v15[0] = v8 << 12;
      v10 = v8 + 1;
      v11.QuadPart = (unsigned __int64)MmGetPhysicalAddress((PVOID)(v8 << 12)).QuadPart >> 12;
      v12 = 1LL;
      if ( v8 + 1 < v9 )
      {
        v13 = v15[0];
        do
        {
          if ( v10 + v11.QuadPart - v8 != (unsigned __int64)MmGetPhysicalAddress((PVOID)(v13 + (v12 << 12))).QuadPart >> 12 )
          {
            break;
          }
          ++v12;
          ++v10;
        }
        while ( v10 < v9 );
        v6 = v16;
      }
      PopSetRange((ULONG_PTR)v6, v5, v11.QuadPart, v12, Tag);
      v8 += v12;
    }
  }
}
