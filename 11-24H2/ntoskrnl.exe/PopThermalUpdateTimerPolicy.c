/*
 * XREFs of PopThermalUpdateTimerPolicy
 * Callers:
 *     PopThermalPollingPowerSettingCallback
 * Callees:
 *     IoCancelIrp
 *     PopAcquireRwLockExclusive
 *     PopAcquireRwLockShared
 *     PopReleaseRwLock
 */

__int64 __fastcall PopThermalUpdateTimerPolicy(char a1)
{
  PVOID *i; // rbx
  __int64 result; // rax

  if ( PopThermalPollingMode && PopThermalPollingWakesAllowed != a1 )
  {
    PopThermalPollingWakesAllowed = a1;
    PopAcquireRwLockShared(&PopPolicyDeviceLock);
    for ( i = (PVOID *)PopThermal; i != &PopThermal; i = (PVOID *)*i )
    {
      PopAcquireRwLockExclusive((unsigned __int64 *)i + 54);
      if ( i[29] || (*((_BYTE *)i + 65) & 1) != 0 && *((_DWORD *)i + 26) )
      {
        IoCancelIrp((PIRP)i[7]);
      }
      PopReleaseRwLock((UNICODE_STRING *)i + 27);
    }
    return PopReleaseRwLock((UNICODE_STRING *)&PopPolicyDeviceLock);
  }
  return result;
}
