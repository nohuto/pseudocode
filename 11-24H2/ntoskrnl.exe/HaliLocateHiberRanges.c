/*
 * XREFs of HaliLocateHiberRanges
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_Servicing_PrmBootPhaseRestore__private_IsEnabledNoReportingNoInline
 *     Feature_Servicing_PrmSaveRestoreS4__private_IsEnabledNoReportingNoInline
 *     HalpAcpiMarkHiberPhase
 *     HalpDmaMarkHiberAdapter
 *     HalpExtEnvMarkHiberRegions
 *     HalpIommuMarkHiberPhase
 *     HalpMmAllocCtxMarkHiberPhase
 *     HalpPciMarkHiberPhase
 *     HalpTimerMarkHiberPhase
 *     PoSetHiberRange
 */

void __fastcall HaliLocateHiberRanges(PVOID MemoryMap)
{
  unsigned int i; // ebx
  unsigned __int64 v3; // rax
  void *v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rcx

  if ( MemoryMap )
  {
    if ( dword_140FC3E28 )
    {
      PoSetHiberRange(
        MemoryMap,
        0xC000u,
        (PVOID)((unsigned __int64)(unsigned int)qword_140FC3E30 >> 12),
        (unsigned __int64)(unsigned int)dword_140FC3E28 >> 12,
        'mlah');
    }
    if ( dword_140FC4028 )
    {
      PoSetHiberRange(
        MemoryMap,
        0xC000u,
        (PVOID)((unsigned __int64)(unsigned int)qword_140FC4030 >> 12),
        (unsigned __int64)(unsigned int)dword_140FC4028 >> 12,
        'mlah');
    }
    if ( dword_140FC3F28 )
    {
      PoSetHiberRange(
        MemoryMap,
        0xC000u,
        (PVOID)(qword_140FC3F30 >> 12),
        (unsigned __int64)(unsigned int)dword_140FC3F28 >> 12,
        'mlah');
    }
    if ( dword_140FC4128 )
    {
      PoSetHiberRange(
        MemoryMap,
        0xC000u,
        (PVOID)(qword_140FC4130 >> 12),
        (unsigned __int64)(unsigned int)dword_140FC4128 >> 12,
        'mlah');
    }
    if ( !(unsigned int)Feature_Servicing_PrmBootPhaseRestore__private_IsEnabledNoReportingNoInline() )
    {
      if ( (unsigned int)Feature_Servicing_PrmSaveRestoreS4__private_IsEnabledNoReportingNoInline() )
      {
        HalpAcpiMarkHiberPhase(MemoryMap);
      }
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
    for ( i = 0; i < HalpExtHandleCount; ++i )
    {
      v3 = HalpExtHandleArray + ((unsigned __int64)i << 6);
      v4 = *(void **)(v3 + 48);
      if ( v4 )
      {
        PoSetHiberRange(0LL, 0x10000u, v4, *(unsigned int *)(v3 + 56), 'ElaH');
      }
    }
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
    guard_dispatch_icall_no_overrides(v5);
    if ( (unsigned int)Feature_Servicing_PrmBootPhaseRestore__private_IsEnabledNoReportingNoInline() )
    {
      HalpAcpiMarkHiberPhase(0LL);
    }
    PoSetHiberRange(0LL, 0x10000u, off_140E00A20, 0LL, 'clah');
    guard_dispatch_icall_no_overrides(v6);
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
