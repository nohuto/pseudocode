/*
 * XREFs of PopPowerAggregatorGetCurrentTargetState
 * Callers:
 *     PopAdaptiveGetSystemInitiatedRebootTargetState
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

__int64 __fastcall PopPowerAggregatorGetCurrentTargetState(__int64 a1)
{
  __int128 v2; // xmm1
  __int64 v3; // xmm0_8

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  v2 = xmmword_140F09BC0;
  *(_OWORD *)a1 = xmmword_140F09BB0;
  v3 = qword_140F09BD0;
  *(_OWORD *)(a1 + 16) = v2;
  *(_QWORD *)(a1 + 32) = v3;
  return PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
}
