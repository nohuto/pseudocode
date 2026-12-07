/*
 * XREFs of PciBus_PoFxDripsWatchdogCallback
 * Callers:
 *     <none>
 * Callees:
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline
 *     PciRootPmeEventDispatcherRegisterEvent
 *     WPP_RECORDER_SF_I
 */

void __fastcall PciBus_PoFxDripsWatchdogCallback(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  KIRQL v5; // bp
  ULONG RemlockSize; // [rsp+20h] [rbp-18h]

  if ( (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
  {
    PciRootPmeEventDispatcherRegisterEvent(a1, 11, 0LL);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_I(*(PVOID *)(a1 + 888), v2, v3, v4, RemlockSize);
    }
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
