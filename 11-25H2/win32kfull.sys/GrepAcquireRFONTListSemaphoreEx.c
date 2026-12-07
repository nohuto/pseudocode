/*
 * XREFs of GrepAcquireRFONTListSemaphoreEx
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BC@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 */

__int64 __fastcall GrepAcquireRFONTListSemaphoreEx(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1) + 96) + 20352LL);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"RFONTList", v1, 0LL);
  return GreAcquireSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>(
           (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
           v1);
}
