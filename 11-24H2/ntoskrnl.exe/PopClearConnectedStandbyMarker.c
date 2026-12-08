/*
 * XREFs of PopClearConnectedStandbyMarker
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

__int64 __fastcall PopClearConnectedStandbyMarker(int a1)
{
  __int64 result; // rax

  if ( !PopBsdSkipLogging )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
    *(_QWORD *)&PopBsdPowerTransition = 0LL;
    BYTE8(PopBsdPowerTransition) &= ~2u;
    BYTE11(PopBsdPowerTransition) = a1 & 0x3F | BYTE11(PopBsdPowerTransition) & 0xC0;
    BYTE7(xmmword_140E67478) = BYTE7(xmmword_140E67478) & 0xF | (16 * HIBYTE(a1));
    PopBsdHandleRequest(3);
    return PopReleaseRwLock((UNICODE_STRING *)&PopBsdUpdateLock);
  }
  return result;
}
