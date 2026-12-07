/*
 * XREFs of PciAcquireSpinLockAtHighLevel
 * Callers:
 *     ExpressApplyHPXSettings
 *     PciAddDeviceToDeviceList
 *     PciDestroyDevice
 *     PciNpemControlRestore
 * Callees:
 *     <none>
 */

void __fastcall PciAcquireSpinLockAtHighLevel(PKSPIN_LOCK SpinLock, KIRQL *a2)
{
  *a2 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel(SpinLock);
}
