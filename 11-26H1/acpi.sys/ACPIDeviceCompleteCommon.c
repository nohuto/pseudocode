/*
 * XREFs of ACPIDeviceCompleteCommon
 * Callers:
 *     ACPIDeviceCompleteGenericPhase
 *     ACPIDeviceCompleteOscReevalPhase
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase5
 *     ACPIDevicePowerProcessPhase5SystemSubPhase6
 * Callees:
 *     ACPIPowerScheduleDpc
 */

void __fastcall ACPIDeviceCompleteCommon(volatile signed __int32 *a1, signed __int32 a2)
{
  KIRQL v2; // bl

  _InterlockedCompareExchange(a1, a2, 1);
  v2 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerQueueLock);
  ACPIPowerScheduleDpc();
  KeReleaseSpinLock(&AcpiPowerQueueLock, v2);
}
