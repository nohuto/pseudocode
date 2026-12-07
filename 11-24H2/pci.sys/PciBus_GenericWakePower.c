/*
 * XREFs of PciBus_GenericWakePower
 * Callers:
 *     PciBus_S0Dozing
 *     PciBus_S0Off
 * Callees:
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline
 *     PciRootPmeEventDispatcherRegisterEvent
 */

LONG __fastcall PciBus_GenericWakePower(__int64 a1, char a2)
{
  int v5; // edx

  if ( (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a2 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x2000uLL);
      v5 = 7;
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 736), 0xFFFFFFFFFFFFDFFFuLL);
      v5 = 8;
    }
    return PciRootPmeEventDispatcherRegisterEvent(a1, v5, 0LL);
  }
  else
  {
    if ( a2 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x2000uLL);
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 736), 0xFFFFFFFFFFFFDFFFuLL);
    }
    ExInterlockedInsertTailList(
      (PLIST_ENTRY)(*(_QWORD *)(a1 + 136) + 1200LL),
      (PLIST_ENTRY)(a1 + 432),
      (PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL));
    return KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 136) + 1408LL), 0, 0);
  }
}
