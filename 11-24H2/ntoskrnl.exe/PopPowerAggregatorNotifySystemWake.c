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
  dword_140F09CC4 = a1;
  return PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
}
