/*
 * XREFs of PopRecordSleepCheckpointSource
 * Callers:
 *     PopCheckShutdownMarker
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

__int64 __fastcall PopRecordSleepCheckpointSource(char a1)
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
  BYTE1(PopBsdPowerTransitionExtension) = BYTE1(PopBsdPowerTransitionExtension) & 0xF3 | (4 * (a1 & 3));
  PopBsdHandleRequest(10);
  return PopReleaseRwLock((UNICODE_STRING *)&PopBsdUpdateLock);
}
