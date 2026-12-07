/*
 * XREFs of PciBus_SignalWorkerRetireD0Irps
 * Callers:
 *     PciBus_PoFxActive
 *     PciBus_S0D0
 * Callees:
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline
 *     PciBus_PowerReference
 *     PciRootPmeEventDispatcherRegisterEvent
 */

void __fastcall PciBus_SignalWorkerRetireD0Irps(__int64 a1)
{
  KIRQL v2; // si

  if ( (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
  {
    PciRootPmeEventDispatcherRegisterEvent(a1, 5, 0LL);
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
