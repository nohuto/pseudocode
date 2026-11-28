/*
 * XREFs of PciAcquireSpinLockAtHighLevel @ 0x14000F300
 * Callers:
 *     PciAddDeviceToDeviceList @ 0x1400286A8 (PciAddDeviceToDeviceList.c)
 *     PciDestroyDevice @ 0x140028718 (PciDestroyDevice.c)
 *     ExpressApplyHPXSettings @ 0x140029FAC (ExpressApplyHPXSettings.c)
 *     PciNpemControlRestore @ 0x14002FAF8 (PciNpemControlRestore.c)
 * Callees:
 *     <none>
 */

void __fastcall PciAcquireSpinLockAtHighLevel(PKSPIN_LOCK SpinLock, KIRQL *a2)
{
  *a2 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel(SpinLock);
}
