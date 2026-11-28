/*
 * XREFs of PciBus_PoFxActive @ 0x14001EA50
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_i @ 0x1400134A4 (WPP_RECORDER_SF_i.c)
 *     PciBus_ProcessDeferredPmeEvents @ 0x140015874 (PciBus_ProcessDeferredPmeEvents.c)
 *     PciBus_SignalWorkerRetireD0Irps @ 0x14001EDCC (PciBus_SignalWorkerRetireD0Irps.c)
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline @ 0x14002241C (Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline.c)
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x140031268 (PciRootPmeEventDispatcherRegisterEvent.c)
 */

void __fastcall PciBus_PoFxActive(__int64 a1, int a2, int a3)
{
  KIRQL v4; // di
  __int64 *v5; // rcx
  __int64 v6; // rax
  __int64 **v7; // rdx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    WPP_RECORDER_SF_i(*(_QWORD *)(a1 + 888), a2, a3, 11);
  _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x100uLL);
  KeSetEvent((PRKEVENT)(a1 + 600), 0, 0);
  PciBus_ProcessDeferredPmeEvents(a1);
  PciBus_SignalWorkerRetireD0Irps(a1);
  if ( (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
  {
    PciRootPmeEventDispatcherRegisterEvent(a1, 10LL);
  }
  else
  {
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL));
    if ( (*(_DWORD *)(a1 + 736) & 0x10000000) == 0
      && IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 32), (PVOID)0x20507757, File, 1u, 0x20u) >= 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x10000000uLL);
      v5 = (__int64 *)(a1 + 528);
      v6 = *(_QWORD *)(a1 + 136) + 1216LL;
      v7 = *(__int64 ***)(*(_QWORD *)(a1 + 136) + 1224LL);
      if ( *v7 != (__int64 *)v6 )
        __fastfail(3u);
      *(_QWORD *)(a1 + 536) = v7;
      *v5 = v6;
      *v7 = v5;
      *(_QWORD *)(v6 + 8) = v5;
      KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 136) + 1504LL), 0, 0);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL), v4);
  }
}
