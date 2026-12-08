/*
 * XREFs of PopEvaluatePowerButtonSuppressionState
 * Callers:
 *     PopPowerButtonLidReliabilityUpdated
 *     PopPowerButtonSuppressionInit
 *     PopPowerButtonSuppressionUpdateDisableReason
 *     PopWnfInSupCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 *     PopTracePowerButtonSuppressionActionUpdate
 */

__int64 PopEvaluatePowerButtonSuppressionState()
{
  char v0; // di
  unsigned int v1; // esi
  unsigned __int8 v2; // bl
  __int64 v3; // rcx

  v0 = dword_140F096B8;
  v1 = 0;
  v2 = dword_140F096B8;
  if ( !byte_140F096A1 && (_BYTE)dword_140F096B8 == 1 )
  {
    v2 = 2;
  }
  if ( dword_140F096A8 != v2 )
  {
    dword_140F096A8 = v2;
    PopReleaseRwLock((UNICODE_STRING *)&PopPowerButtonSuppressionLock);
    v1 = -1073741822;
    if ( qword_140E678E0 )
    {
      v1 = guard_dispatch_icall_no_overrides(v2);
    }
    _InterlockedIncrement(&PopPowerButtonSuppressionActionCount);
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerButtonSuppressionLock);
  }
  v3 = (unsigned int)PopPowerButtonSuppressionActionCount;
  LOBYTE(v3) = byte_140F096A1;
  PopTracePowerButtonSuppressionActionUpdate(
    v3,
    (unsigned int)dword_140F096A4,
    (unsigned int)dword_140F096A8,
    (unsigned int)dword_140F096B8,
    PopPowerButtonSuppressionActionCount);
  PopReleaseRwLock((UNICODE_STRING *)&PopPowerButtonSuppressionLock);
  if ( !PopBsdSkipLogging )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
    BYTE3(PopBsdPowerTransitionExtension) = v0;
    BYTE4(PopBsdPowerTransitionExtension) = v2;
    PopBsdHandleRequest(2);
    PopReleaseRwLock((UNICODE_STRING *)&PopBsdUpdateLock);
  }
  return v1;
}
