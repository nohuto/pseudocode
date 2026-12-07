/*
 * XREFs of PpmSetExitLatencySamplingPercentage
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     PpmAcquireLock
 *     PpmReleaseLock
 */

__int64 __fastcall PpmSetExitLatencySamplingPercentage(unsigned int *a1, __int64 a2, int a3)
{
  unsigned int v4; // ebx
  unsigned int v5; // edx

  PpmAcquireLock(&PopFxSystemLatencyLock, a2, a3);
  v4 = 0;
  if ( PpmExitLatencySamplingPercentageSet )
  {
    v4 = -1073741823;
  }
  else
  {
    v5 = *a1;
    PpmExitLatencySamplingPercentageSet = 1;
    if ( v5 > 0x64 )
    {
      v5 = 100;
    }
    PpmExitLatencySamplingPercentage = v5;
  }
  PpmReleaseLock((__int64 *)&PopFxSystemLatencyLock);
  return v4;
}
