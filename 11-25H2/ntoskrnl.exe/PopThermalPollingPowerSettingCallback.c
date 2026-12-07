/*
 * XREFs of PopThermalPollingPowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PopThermalUpdateTimerPolicy
 */

__int64 PopThermalPollingPowerSettingCallback()
{
  char v0; // cl

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopThermalLock);
  v0 = 0;
  if ( dword_140F0CECC != 1 || !PopPdcIdleResiliency )
  {
    v0 = 1;
  }
  PopThermalUpdateTimerPolicy(v0);
  PopReleaseRwLock(&PopThermalLock);
  return 0LL;
}
