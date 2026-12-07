/*
 * XREFs of PciBus_LeavingS0DxDisarming
 * Callers:
 *     <none>
 * Callees:
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline
 *     PciRootPmeEventDispatcherRegisterEvent
 */

__int64 __fastcall PciBus_LeavingS0DxDisarming(_LIST_ENTRY *a1)
{
  if ( (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
  {
    PciRootPmeEventDispatcherRegisterEvent((__int64)a1, 4, 0LL);
  }
  else
  {
    ExInterlockedInsertTailList(a1[8].Blink + 73, a1 + 28, (PKSPIN_LOCK)&a1[8].Blink[78].Blink);
    KeSetEvent((PRKEVENT)&a1[8].Blink[85], 0, 0);
  }
  return 2LL;
}
