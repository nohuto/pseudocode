/*
 * XREFs of HaliLocateHiberRanges
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcpiMarkHiberPhase
 *     HalpDmaMarkHiberAdapter
 *     HalpExtEnvMarkHiberRegions
 *     HalpExtMarkHiberPhase
 *     HalpIommuMarkHiberPhase
 *     HalpMmAllocCtxMarkHiberPhase
 *     HalpPciMarkHiberPhase
 *     HalpTimerMarkHiberPhase
 *     PoSetHiberRange
 */

void __fastcall HaliLocateHiberRanges(PVOID MemoryMap)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  if ( MemoryMap )
  {
    if ( dword_140FC3E88 )
    {
      PoSetHiberRange(
        MemoryMap,
        0xC000u,
        (PVOID)((unsigned __int64)(unsigned int)qword_140FC3E90 >> 12),
        (unsigned __int64)(unsigned int)dword_140FC3E88 >> 12,
        'mlah');
    }
    if ( dword_140FC4088 )
    {
      PoSetHiberRange(
        MemoryMap,
        0xC000u,
        (PVOID)((unsigned __int64)(unsigned int)qword_140FC4090 >> 12),
        (unsigned __int64)(unsigned int)dword_140FC4088 >> 12,
        'mlah');
    }
    if ( dword_140FC3F88 )
    {
      PoSetHiberRange(
        MemoryMap,
        0xC000u,
        (PVOID)(qword_140FC3F90 >> 12),
        (unsigned __int64)(unsigned int)dword_140FC3F88 >> 12,
        'mlah');
    }
    if ( dword_140FC4188 )
    {
      PoSetHiberRange(
        MemoryMap,
        0xC000u,
        (PVOID)(qword_140FC4190 >> 12),
        (unsigned __int64)(unsigned int)dword_140FC4188 >> 12,
        'mlah');
    }
    HalpPciMarkHiberPhase(MemoryMap);
    HalpIommuMarkHiberPhase(MemoryMap);
    HalpExtEnvMarkHiberRegions(MemoryMap);
    HalpDmaMarkHiberAdapter(MemoryMap);
  }
  else
  {
    HalpMmAllocCtxMarkHiberPhase();
    HalpDmaMarkHiberAdapter(0LL);
    HalpIommuMarkHiberPhase(0LL);
    HalpExtEnvMarkHiberRegions(0LL);
    PoSetHiberRange(0LL, 0x10000u, HalpCR3Root, 0x1000uLL, 'tlah');
    PoSetHiberRange(0LL, 0x10000u, HaliLocateHiberRanges, 0LL, 'tlah');
    HalpExtMarkHiberPhase();
    if ( HalpMceErrorSource )
    {
      PoSetHiberRange(0LL, 0x10000u, HalpMceErrorSource, 0x3CCuLL, 'tlah');
    }
    if ( HalpCmcErrorSource )
    {
      PoSetHiberRange(0LL, 0x10000u, HalpCmcErrorSource, 0x3CCuLL, 'tlah');
    }
    PshedMarkHiberPhase();
    PoSetHiberRange(0LL, 0x10000u, *(PVOID *)(PmAcpiDispatchTable + 8), 0LL, 'clah');
    guard_dispatch_icall_no_overrides(v2);
    HalpAcpiMarkHiberPhase();
    PoSetHiberRange(0LL, 0x10000u, off_140E00A20, 0LL, 'clah');
    guard_dispatch_icall_no_overrides(v3);
    if ( McMicrocodePatchRecord )
    {
      PoSetHiberRange(0LL, 0x10000u, McMicrocodePatchRecord, (unsigned int)McMicrocodePatchRecordSize, 'clah');
    }
    HalpTimerMarkHiberPhase(0LL);
    HalpReEnableDiagnosticEventsOnResume = HalpDiagnosticEventsRegistered;
    if ( HalpDiagnosticEventsRegistered )
    {
      HalpDiagnosticEventsRegistered = 0;
    }
  }
}
