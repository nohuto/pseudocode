/*
 * XREFs of PciAcquireSpinLockAtHighLevel @ 0x14000F300
 * Callers:
 *     PciAddDeviceToDeviceList @ 0x14002874C (PciAddDeviceToDeviceList.c)
 *     PciDestroyDevice @ 0x1400287BC (PciDestroyDevice.c)
 *     ExpressApplyHPXSettings @ 0x14002A04C (ExpressApplyHPXSettings.c)
 *     PciNpemControlRestore @ 0x14002FB98 (PciNpemControlRestore.c)
 * Callees:
 *     <none>
 */

void __fastcall PciAcquireSpinLockAtHighLevel(PKSPIN_LOCK SpinLock, KIRQL *a2)
{
  *a2 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel(SpinLock);
}
