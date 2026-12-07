/*
 * XREFs of PopMarkComponentsBootPhase
 * Callers:
 *     PopSaveHiberContext
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BgkResumePrepare
 *     DifMarkHiberPhase
 *     FirstEntrySList
 *     HvlMarkHiberPhase
 *     KdMarkHiberPhase
 *     KeMarkDynamicTracingHiberPhase
 *     KeMarkPcrHiberPhase
 *     MiConvertHiberPhasePages
 *     MmIsAddressValid
 *     MmMarkHiberPhase
 *     PopMarkHiberPhase
 *     PopSstInvokeNotificationHandlers
 *     PoSetHiberRange
 *     RtlMarkHiberPhase
 *     VfIsVerifierEnabled
 *     VfIsVerifierExtensionEnabled
 */

void __fastcall PopMarkComponentsBootPhase(unsigned int *Address)
{
  PVOID *i; // rbx
  PSLIST_ENTRY j; // rbx
  unsigned __int64 v4; // rsi
  __int64 v5; // rbx
  unsigned int k; // ebx
  __int64 *m; // rbx
  PVOID *n; // rbx
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

  v9 = 0LL;
  if ( !byte_140F0C841 )
  {
    PoSetHiberRange(0LL, 0x10000u, PopSaveHiberContext, 0LL, 'nreK');
    PoSetHiberRange(0LL, 0x10000u, HalAllocateCrashDumpRegisters, 0LL, 'cHal');
    for ( i = (PVOID *)PsLoadedModuleList; i != &PsLoadedModuleList; i = (PVOID *)*i )
    {
      PoSetHiberRange(0LL, 0x10000u, i, 0xA0uLL, 'nreK');
      if ( MmIsAddressValid(i[12]) )
      {
        PoSetHiberRange(0LL, 0x10000u, i[12], *((unsigned __int16 *)i + 45), 'nreK');
      }
      if ( MmIsAddressValid(i[10]) )
      {
        PoSetHiberRange(0LL, 0x10000u, i[10], *((unsigned __int16 *)i + 37), 'nreK');
      }
    }
    for ( j = FirstEntrySList(&stru_140E27880); j; j = j->Next )
    {
      KeMarkPcrHiberPhase((size_t *)j[-1].Next);
    }
    guard_dispatch_icall_no_overrides(0LL);
    PopMarkHiberPhase(Address);
    KdMarkHiberPhase();
    if ( (unsigned int)VfIsVerifierEnabled() )
    {
      if ( ViTrackIrqlQueue )
      {
        PoSetHiberRange(0LL, 0x10000u, ViTrackIrqlQueue, 56LL * (unsigned int)ViTrackIrqlQueueLength, 'rifV');
      }
      if ( (unsigned int)VfIsVerifierExtensionEnabled() && ViFnExtensionHiberFunc )
      {
        PoSetHiberRange(0LL, 0x10000u, ViFnExtensionHiberFunc, 0LL, 'rifV');
      }
    }
    DifMarkHiberPhase();
    BgkResumePrepare(0LL);
    RtlMarkHiberPhase();
    HvlMarkHiberPhase();
    v4 = 0LL;
    if ( VslpHiberBootRangeCount )
    {
      v5 = 0LL;
      do
      {
        PoSetHiberRange(
          0LL,
          0x10000u,
          *(PVOID *)(v5 + VslpHiberBootRanges),
          *(_QWORD *)(v5 + VslpHiberBootRanges + 8),
          'RpkS');
        ++v4;
        v5 += 16LL;
      }
      while ( v4 < VslpHiberBootRangeCount );
    }
    PoSetHiberRange(0LL, 0x10000u, &PspIumLogBuffer, 8uLL, 'muIP');
    if ( PspIumLogBuffer )
    {
      PoSetHiberRange(0LL, 0x10000u, PspIumLogBuffer, 0x2000uLL, 'muIP');
    }
    PoSetHiberRange(0LL, 0x10000u, qword_140F23608, (unsigned __int16)KiMaximumGroups << 8, 'dgeK');
    PoSetHiberRange(0LL, 0x10000u, KiGlobalState, (unsigned int)(4 * KeMaximumProcessors), 'dgeK');
    KeMarkDynamicTracingHiberPhase();
    MmMarkHiberPhase();
    for ( k = 0; k < IopNumTriageDumpDataBlocks; ++k )
    {
      PoSetHiberRange(
        0LL,
        0x10000u,
        IopTriageDumpDataBlocks[2 * k],
        (_BYTE *)IopTriageDumpDataBlocks[2 * k + 1] - (_BYTE *)IopTriageDumpDataBlocks[2 * k],
        'BpmD');
    }
    for ( m = (__int64 *)PopShutdownNotificationCallbackList;
          m != (__int64 *)&PopShutdownNotificationCallbackList;
          m = (__int64 *)*m )
    {
      PoSetHiberRange(0LL, 0x10000u, m, 0x28uLL, 'nreK');
      guard_dispatch_icall_no_overrides(m[4]);
    }
    for ( n = (PVOID *)PopThermal; n != &PopThermal; n = (PVOID *)*n )
    {
      PoSetHiberRange(0LL, 0x10000u, n, 0x420uLL, 'mrhT');
    }
    if ( *((_BYTE *)Address + 493) )
    {
      *(_QWORD *)&v9 = Address;
      *((_QWORD *)&v9 + 1) = &PopHiberNotificationMarkBootPhaseCallback;
      PopSstInvokeNotificationHandlers(1u, (__int64)&v9);
    }
    if ( (PopSimulateHiberBugcheck & 0x100) == 0 )
    {
      MiConvertHiberPhasePages((__int64)(Address + 12));
    }
    *((_BYTE *)Address + 2) = 1;
  }
  *((_BYTE *)Address + 24) = 1;
}
