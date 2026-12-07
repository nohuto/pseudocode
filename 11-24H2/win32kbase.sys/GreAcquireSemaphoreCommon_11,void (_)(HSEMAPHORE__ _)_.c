/*
 * XREFs of ??$GreAcquireSemaphoreCommon@$0L@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 * Callers:
 *     EngUpdateDeviceSurface
 * Callees:
 *     ??$GrepAcquireLockValidate@$0L@@@YAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall GreAcquireSemaphoreCommon<11,void (*)(HSEMAPHORE__ *)>(void (__fastcall *a1)(__int64), __int64 a2)
{
  a1(a2);
  return GrepAcquireLockValidate<11>();
}
