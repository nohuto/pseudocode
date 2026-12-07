/*
 * XREFs of GreUnlockDisplayDevice
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 */

__int64 __fastcall GreUnlockDisplayDevice(__int64 a1, __int64 a2, __int64 a3)
{
  return GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
           (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
           *(_QWORD *)(a1 + 48),
           a3);
}
