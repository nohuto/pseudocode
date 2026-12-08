/*
 * XREFs of PopSetSleepMarker
 * Callers:
 *     PopIssueActionRequest
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopGetTransitionsToOnCount
 *     PopReleaseRwLock
 */

__int64 __fastcall PopSetSleepMarker(char a1)
{
  __int16 TransitionsToOnCount; // bx

  TransitionsToOnCount = -1;
  if ( (unsigned int)PopGetTransitionsToOnCount() < 0xFFFF )
  {
    TransitionsToOnCount = PopGetTransitionsToOnCount();
  }
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
  WORD6(PopBsdPowerTransition) = TransitionsToOnCount;
  BYTE8(PopBsdPowerTransition) = (16 * a1) | BYTE8(PopBsdPowerTransition) & 0xF;
  BYTE14(PopBsdPowerTransition) = PopSleepCheckpointStatus & 0xF | BYTE14(PopBsdPowerTransition) & 0xF0;
  PopBsdHandleRequest(9);
  return PopReleaseRwLock((UNICODE_STRING *)&PopBsdUpdateLock);
}
