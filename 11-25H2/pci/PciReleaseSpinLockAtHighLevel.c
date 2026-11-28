/*
 * XREFs of PciReleaseSpinLockAtHighLevel @ 0x14000F350
 * Callers:
 *     PciReadConfigRaw @ 0x140007AB0 (PciReadConfigRaw.c)
 *     ExpressRestorePortRegisters @ 0x140008FD0 (ExpressRestorePortRegisters.c)
 *     PciAddDeviceToDeviceList @ 0x1400286A8 (PciAddDeviceToDeviceList.c)
 *     PciDestroyDevice @ 0x140028718 (PciDestroyDevice.c)
 *     ExpressApplyHPXSettings @ 0x140029FAC (ExpressApplyHPXSettings.c)
 *     PciNpemControlRestore @ 0x14002FAF8 (PciNpemControlRestore.c)
 * Callees:
 *     <none>
 */

void __fastcall PciReleaseSpinLockAtHighLevel(KSPIN_LOCK *a1, KIRQL a2)
{
  KeReleaseSpinLockFromDpcLevel(a1);
  KeLowerIrql(a2);
}
