/*
 * XREFs of PopThermalSxEntry
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopAcquireRwLockShared
 *     PopCoolingSxTransition
 *     PopPowerLimitSxTransition
 *     PopReleaseRwLock
 *     PopThermalStandbyEndTracking
 *     PopThermalUpdateActiveTimeTracking
 *     PopThermalUpdatePassiveTimeTracking
 *     PopTraceThermalZoneActiveActivity
 *     PopTraceThermalZonePassiveHistogram
 */

__int64 PopThermalSxEntry()
{
  __int64 result; // rax
  PVOID *i; // rbx
  __int64 v2; // rdx

  result = (unsigned int)_InterlockedExchange(&PopThermalStateTransitionInProgress, 1);
  if ( !(_DWORD)result )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopSystemThermalInfo);
    PopThermalStandbyEndTracking(4LL);
    PopReleaseRwLock((UNICODE_STRING *)&PopSystemThermalInfo);
    PopAcquireRwLockShared(&PopPolicyDeviceLock);
    for ( i = (PVOID *)PopThermal; i != &PopThermal; i = (PVOID *)*i )
    {
      PopAcquireRwLockExclusive((unsigned __int64 *)i + 54);
      if ( *((_BYTE *)i + 145) )
      {
        PopThermalUpdatePassiveTimeTracking((__int64)(i + 63), *((_BYTE *)i + 80));
        PopTraceThermalZonePassiveHistogram((__int64)i);
      }
      if ( *((_BYTE *)i + 505) )
      {
        LOBYTE(v2) = *((_BYTE *)i + 69);
        PopThermalUpdateActiveTimeTracking((__int64)(i + 63), v2);
        PopTraceThermalZoneActiveActivity((__int64)i);
      }
      *((_BYTE *)i + 504) = 1;
      PopReleaseRwLock((UNICODE_STRING *)i + 27);
    }
    PopReleaseRwLock((UNICODE_STRING *)&PopPolicyDeviceLock);
    PopCoolingSxTransition(1);
    PopPowerLimitSxTransition(1);
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopThermalStateTransitionContext);
    byte_140F0BE50 = 0;
    return PopReleaseRwLock((UNICODE_STRING *)&PopThermalStateTransitionContext);
  }
  return result;
}
