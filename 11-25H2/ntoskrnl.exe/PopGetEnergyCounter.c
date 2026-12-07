/*
 * XREFs of PopGetEnergyCounter
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     PopAcquireRwLockShared
 *     PopReleaseRwLock
 */

__int64 __fastcall PopGetEnergyCounter(_OWORD *a1)
{
  PopAcquireRwLockShared((volatile signed __int64 *)&xmmword_140F0C758);
  *a1 = xmmword_140F0C7D0;
  return PopReleaseRwLock((signed __int64 *)&xmmword_140F0C758);
}
