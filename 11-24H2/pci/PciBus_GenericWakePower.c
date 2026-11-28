/*
 * XREFs of PciBus_GenericWakePower @ 0x140015C6C
 * Callers:
 *     PciBus_S0Dozing @ 0x140015C20 (PciBus_S0Dozing.c)
 *     PciBus_S0Off @ 0x140015C50 (PciBus_S0Off.c)
 * Callees:
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline @ 0x14002241C (Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline.c)
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x140031308 (PciRootPmeEventDispatcherRegisterEvent.c)
 */

LONG __fastcall PciBus_GenericWakePower(__int64 a1, char a2)
{
  __int64 v5; // rdx

  if ( (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a2 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x2000uLL);
      v5 = 7LL;
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 736), 0xFFFFFFFFFFFFDFFFuLL);
      v5 = 8LL;
    }
    return PciRootPmeEventDispatcherRegisterEvent(a1, v5);
  }
  else
  {
    if ( a2 )
      _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x2000uLL);
    else
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 736), 0xFFFFFFFFFFFFDFFFuLL);
    ExInterlockedInsertTailList(
      (PLIST_ENTRY)(*(_QWORD *)(a1 + 136) + 1200LL),
      (PLIST_ENTRY)(a1 + 432),
      (PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL));
    return KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 136) + 1408LL), 0, 0);
  }
}
