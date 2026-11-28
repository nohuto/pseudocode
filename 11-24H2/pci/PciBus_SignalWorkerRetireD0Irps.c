/*
 * XREFs of PciBus_SignalWorkerRetireD0Irps @ 0x14001EDCC
 * Callers:
 *     PciBus_PoFxActive @ 0x14001EA50 (PciBus_PoFxActive.c)
 *     PciBus_S0D0 @ 0x140025690 (PciBus_S0D0.c)
 * Callees:
 *     PciBus_PowerReference @ 0x140006390 (PciBus_PowerReference.c)
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline @ 0x14002241C (Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline.c)
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x140031308 (PciRootPmeEventDispatcherRegisterEvent.c)
 */

void __fastcall PciBus_SignalWorkerRetireD0Irps(__int64 a1)
{
  KIRQL v2; // si

  if ( (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
  {
    PciRootPmeEventDispatcherRegisterEvent(a1, 5LL);
  }
  else
  {
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 576));
    if ( (*(_DWORD *)(a1 + 736) & 0x400LL) != 0
      || IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 32), (PVOID)0x74523044, File, 1u, 0x20u) < 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 576), v2);
    }
    else
    {
      PciBus_PowerReference(a1, 8);
      _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x400uLL);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 576), v2);
      ExInterlockedInsertTailList(
        (PLIST_ENTRY)(*(_QWORD *)(a1 + 136) + 1184LL),
        (PLIST_ENTRY)(a1 + 512),
        (PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL));
      KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 136) + 1384LL), 0, 0);
    }
  }
}
