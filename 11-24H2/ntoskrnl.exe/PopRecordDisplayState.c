/*
 * XREFs of PopRecordDisplayState
 * Callers:
 *     PopUpdateConsoleDisplayState
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

__int64 __fastcall PopRecordDisplayState(char a1)
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
  BYTE14(PopBsdPowerTransition) = BYTE14(PopBsdPowerTransition) & 0x3F | ((a1 + 1) << 6);
  PopBsdHandleRequest(1);
  return PopReleaseRwLock((UNICODE_STRING *)&PopBsdUpdateLock);
}
