/*
 * XREFs of PciBus_PoFxDripsWatchdogCallback @ 0x14001EBE0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_I @ 0x140018FD8 (WPP_RECORDER_SF_I_ea_140018FD8.c)
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline @ 0x14002241C (Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline.c)
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x140031268 (PciRootPmeEventDispatcherRegisterEvent.c)
 */

void __fastcall PciBus_PoFxDripsWatchdogCallback(__int64 a1)
{
  int v2; // edx
  int v3; // r8d
  int v4; // r9d
  KIRQL v5; // bp

  if ( (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
  {
    PciRootPmeEventDispatcherRegisterEvent(a1, 11LL);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_I(*(_QWORD *)(a1 + 888), v2, v3, v4);
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 32), (PVOID)0x67685744, File, 1u, 0x20u) >= 0 )
    {
      v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 584));
      if ( (*(_QWORD *)(a1 + 736) & 0x100000000LL) != 0 )
      {
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 32), (PVOID)0x67685744, 0x20u);
      }
      else
      {
        _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x100000000uLL);
        ExInterlockedInsertTailList(
          (PLIST_ENTRY)(*(_QWORD *)(a1 + 136) + 1232LL),
          (PLIST_ENTRY)(a1 + 544),
          (PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL));
        KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 136) + 1528LL), 0, 0);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 584), v5);
    }
  }
}
