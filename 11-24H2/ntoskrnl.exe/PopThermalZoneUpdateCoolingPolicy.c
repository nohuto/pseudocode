/*
 * XREFs of PopThermalZoneUpdateCoolingPolicy
 * Callers:
 *     PopThermalCoolingPowerSettingCallback
 * Callees:
 *     IoCancelIrp
 *     PopAcquireRwLockExclusive
 *     PopAcquireRwLockShared
 *     PopReleaseRwLock
 */

__int64 PopThermalZoneUpdateCoolingPolicy()
{
  PVOID *i; // rdi

  PopAcquireRwLockShared(&PopPolicyDeviceLock);
  for ( i = (PVOID *)PopThermal; i != &PopThermal; i = (PVOID *)*i )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)i + 54);
    IoCancelIrp((PIRP)i[7]);
    PopReleaseRwLock((UNICODE_STRING *)i + 27);
  }
  return PopReleaseRwLock((UNICODE_STRING *)&PopPolicyDeviceLock);
}
