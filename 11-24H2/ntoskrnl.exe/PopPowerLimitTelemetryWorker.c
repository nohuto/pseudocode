/*
 * XREFs of PopPowerLimitTelemetryWorker
 * Callers:
 *     PopThermalTelemetryWorker
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PopTracePowerLimitHistogram
 *     PopUpdatePowerLimitTimeTracking
 */

__int64 PopPowerLimitTelemetryWorker()
{
  __int64 i; // rdi
  __int64 j; // rbx
  unsigned int k; // esi

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerLimitExtensionLock);
  for ( i = PopPowerLimitExtensionList; (__int64 *)i != &PopPowerLimitExtensionList; i = *(_QWORD *)i )
  {
    if ( *(_BYTE *)(i + 48) )
    {
      PopAcquireRwLockExclusive((unsigned __int64 *)(i + 32));
      for ( j = *(_QWORD *)(i + 16); j != i + 16; j = *(_QWORD *)j )
      {
        if ( *(_BYTE *)(j + 16) && *(_BYTE *)(j + 48) )
        {
          for ( k = 0; k < *(_DWORD *)(j + 32); ++k )
          {
            PopUpdatePowerLimitTimeTracking(j, k);
          }
          PopTracePowerLimitHistogram(j);
        }
      }
      PopReleaseRwLock((UNICODE_STRING *)(i + 32));
    }
  }
  return PopReleaseRwLock((UNICODE_STRING *)&PopPowerLimitExtensionLock);
}
