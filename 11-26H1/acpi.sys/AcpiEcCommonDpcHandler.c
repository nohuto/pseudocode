/*
 * XREFs of AcpiEcCommonDpcHandler
 * Callers:
 *     ACPIEcGpeServiceRoutine
 *     ACPIEcGpioDpcRoutine
 * Callees:
 *     ACPIEcLogAction
 *     ACPIEcServiceDevice
 */

void __fastcall AcpiEcCommonDpcHandler(__int64 a1)
{
  KIRQL v2; // bl

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 88));
  ACPIEcLogAction(a1, 0x50u, 0, 0LL);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 88), v2);
  ACPIEcServiceDevice(a1);
}
