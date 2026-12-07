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
  bool v0; // bl
  __int64 v1; // r8
  __int64 v2; // r9
  _QWORD *v3; // rdx

  v0 = 0;
  LOBYTE(v2) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AcpiInformation + 8);
  v3 = (_QWORD *)((char *)AcpiInformation + 48);
  if ( (_QWORD *)*v3 != v3 )
  {
    v0 = ACPIAcquireHardwareGlobalLock(*((volatile signed __int32 **)AcpiInformation + 5), (__int64)v3, v1, v2);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)AcpiInformation + 8, v2);
  if ( v0 )
  {
    ACPIStartNextGlobalLockRequest();
  }
}
