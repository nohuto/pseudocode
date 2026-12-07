/*
 * XREFs of MmIsDriverSuspectForVerifier
 * Callers:
 *     <none>
 * Callees:
 *     KeReleaseMutex
 *     VfDriverLock
 *     ViIsDriverSuspectForVerifier
 */

LOGICAL MmIsDriverSuspectForVerifier(struct _DRIVER_OBJECT *DriverObject)
{
  PVOID DriverSection; // rbx
  LOGICAL IsDriverSuspectForVerifier; // eax
  LOGICAL v3; // ebx

  if ( !(_DWORD)VfRuleClasses )
  {
    return 0;
  }
  if ( !DriverObject )
  {
    return 0;
  }
  DriverSection = DriverObject->DriverSection;
  if ( !DriverSection )
  {
    return 0;
  }
  VfDriverLock();
  IsDriverSuspectForVerifier = ViIsDriverSuspectForVerifier((__int64)DriverSection);
  ViDriversLoadLockOwner = 0LL;
  v3 = IsDriverSuspectForVerifier;
  KeReleaseMutex(&ViDriversLoadLock, 0);
  return v3;
}
