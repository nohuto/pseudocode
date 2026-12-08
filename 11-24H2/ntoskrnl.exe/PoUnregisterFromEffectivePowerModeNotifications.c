/*
 * XREFs of PoUnregisterFromEffectivePowerModeNotifications
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExUnsubscribeWnfStateChange
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

NTSTATUS PoUnregisterFromEffectivePowerModeNotifications(PO_EPM_HANDLE RegistrationHandle)
{
  NTSTATUS v1; // edi

  v1 = 0;
  if ( !RegistrationHandle || *((_DWORD *)RegistrationHandle + 8) != -1122885 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  PopAcquireRwLockExclusive((unsigned __int64 *)RegistrationHandle + 5);
  *((_QWORD *)RegistrationHandle + 7) = 0LL;
  PopReleaseRwLock((UNICODE_STRING *)(RegistrationHandle + 10));
  ExUnsubscribeWnfStateChange(*((_EX_RUNDOWN_REF **)RegistrationHandle + 3));
  ExFreePoolWithTag(RegistrationHandle, 'teSP');
  return v1;
}
