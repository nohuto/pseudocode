/*
 * XREFs of PopSetConnectedStandbyMarker
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

__int64 __fastcall PopSetConnectedStandbyMarker(__int64 a1, int a2)
{
  __int64 v3; // rdi
  __int64 result; // rax

  v3 = PopWnfCsEnterScenarioId;
  if ( !PopBsdSkipLogging )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
    BYTE8(PopBsdPowerTransition) |= 2u;
    *((_QWORD *)&xmmword_140E67478 + 1) = v3;
    BYTE10(PopBsdPowerTransition) = a2 & 0x3F | BYTE10(PopBsdPowerTransition) & 0xC0;
    BYTE7(xmmword_140E67478) = BYTE7(xmmword_140E67478) & 0xF0 | HIBYTE(a2) & 0xF;
    PopBsdHandleRequest(3);
    return PopReleaseRwLock((UNICODE_STRING *)&PopBsdUpdateLock);
  }
  return result;
}
