/*
 * XREFs of PciBus_S0D0 @ 0x140025640
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_ProcessDeferredPmeEvents @ 0x140015874 (PciBus_ProcessDeferredPmeEvents.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1400158D4 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 *     PciUnconfigureTraditionalBusNumber @ 0x14001BB80 (PciUnconfigureTraditionalBusNumber.c)
 *     PciBus_SignalWorkerRetireD0Irps @ 0x14001EDCC (PciBus_SignalWorkerRetireD0Irps.c)
 *     PciUnconfigureTraditionalMemoryWindows @ 0x140021230 (PciUnconfigureTraditionalMemoryWindows.c)
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline @ 0x14002241C (Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline.c)
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x140031268 (PciRootPmeEventDispatcherRegisterEvent.c)
 */

__int64 __fastcall PciBus_S0D0(__int64 a1)
{
  __int64 i; // rdi
  __int64 v3; // rax
  __int64 v4; // rcx
  KIRQL v5; // di
  __int64 *v6; // rcx
  __int64 v7; // rax
  __int64 **v8; // rdx

  if ( (*(_DWORD *)(a1 + 1216) & 1) != 0 )
  {
    for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 152) )
    {
      if ( *(_BYTE *)(i + 52) == 1 )
      {
        PciUnconfigureTraditionalBusNumber(i);
        PciUnconfigureTraditionalMemoryWindows(i);
      }
    }
  }
  v3 = *(_QWORD *)(a1 + 144);
  if ( v3 )
  {
    v4 = *(_QWORD *)(v3 + 1008);
    if ( v4 )
      ExpressDownstreamSwitchPortEnableInterrupts(v4);
  }
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 736), 0xFFFFFFFFFFFFF7FFuLL);
  *(_DWORD *)(*(_QWORD *)(a1 + 408) + 48LL) = 0;
  IofCompleteRequest(*(PIRP *)(a1 + 408), 0);
  *(_QWORD *)(a1 + 408) = 0LL;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x100uLL);
  if ( (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
  {
    PciRootPmeEventDispatcherRegisterEvent(a1, 10LL);
  }
  else
  {
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL));
    if ( (*(_DWORD *)(a1 + 736) & 0x10000000) == 0
      && IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 32), (PVOID)0x20507757, File, 1u, 0x20u) >= 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x10000000uLL);
      v6 = (__int64 *)(a1 + 528);
      v7 = *(_QWORD *)(a1 + 136) + 1216LL;
      v8 = *(__int64 ***)(*(_QWORD *)(a1 + 136) + 1224LL);
      if ( *v8 != (__int64 *)v7 )
        __fastfail(3u);
      *(_QWORD *)(a1 + 536) = v8;
      *v6 = v7;
      *v8 = v6;
      *(_QWORD *)(v7 + 8) = v6;
      KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 136) + 1504LL), 0, 0);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL), v5);
  }
  PciBus_ProcessDeferredPmeEvents(a1);
  _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x100uLL);
  KeSetEvent((PRKEVENT)(a1 + 600), 0, 0);
  PoFxReportDevicePoweredOn(*(_QWORD *)(a1 + 864));
  PciBus_SignalWorkerRetireD0Irps(a1);
  return 12LL;
}
