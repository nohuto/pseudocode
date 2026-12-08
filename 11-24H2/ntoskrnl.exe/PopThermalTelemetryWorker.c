/*
 * XREFs of PopThermalTelemetryWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopAcquireRwLockShared
 *     PopCoolingTelemetryWorker
 *     PopPowerLimitTelemetryWorker
 *     PopReleaseRwLock
 *     PopThermalUpdateActiveTimeTracking
 *     PopThermalUpdatePassiveTimeTracking
 *     PopTraceThermalZoneActiveActivity
 *     PopTraceThermalZonePassiveHistogram
 */

__int64 PopThermalTelemetryWorker()
{
  PVOID *i; // rbx
  __int64 v1; // rdx
  __int64 result; // rax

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
      LOBYTE(v1) = *((_BYTE *)i + 69);
      PopThermalUpdateActiveTimeTracking((__int64)(i + 63), v1);
      PopTraceThermalZoneActiveActivity((__int64)i);
    }
    PopReleaseRwLock((UNICODE_STRING *)i + 27);
  }
  PopReleaseRwLock((UNICODE_STRING *)&PopPolicyDeviceLock);
  PopCoolingTelemetryWorker();
  result = PopPowerLimitTelemetryWorker();
  _InterlockedExchange(&dword_140F0BF88, 0);
  return result;
}
