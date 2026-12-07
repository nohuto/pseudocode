/*
 * XREFs of PopPowerAggregatorNotifySystemWake
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

__int64 __fastcall PopPowerAggregatorNotifySystemWake(int a1)
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  dword_140F09D04 = a1;
  return PopReleaseRwLock(&PopPowerAggregatorLock);
}
