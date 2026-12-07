/*
 * XREFs of ACPIHardwareGlobalLockReleased
 * Callers:
 *     ACPIInterruptServiceRoutineDPC
 * Callees:
 *     ACPIAcquireHardwareGlobalLock
 *     ACPIStartNextGlobalLockRequest
 */

void ACPIHardwareGlobalLockReleased()
{
  KIRQL v0; // r9
  bool v1; // bl

  v0 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AcpiInformation + 8);
  v1 = *((_UNKNOWN **)AcpiInformation + 6) != (_UNKNOWN *)((char *)AcpiInformation + 48)
    && ACPIAcquireHardwareGlobalLock(*((volatile signed __int32 **)AcpiInformation + 5));
  KeReleaseSpinLock((PKSPIN_LOCK)AcpiInformation + 8, v0);
  if ( v1 )
  {
    ACPIStartNextGlobalLockRequest();
  }
}
