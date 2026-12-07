/*
 * XREFs of GrepReleaseRFONTListSemaphoreEx
 * Callers:
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$0BC@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 */

__int64 __fastcall GrepReleaseRFONTListSemaphoreEx(__int64 a1, __int64 a2)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState(a1, a2);
  return GreReleaseSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>(
           GreReleaseSemaphoreExclusiveInternal,
           *(_QWORD *)(*(_QWORD *)(SessionState + 96) + 20352LL));
}
