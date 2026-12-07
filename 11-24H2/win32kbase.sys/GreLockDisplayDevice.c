/*
 * XREFs of GreLockDisplayDevice
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 */

struct _GRETHREAD *__fastcall GreLockDisplayDevice(__int64 a1, __int64 a2, __int64 a3)
{
  return GreAcquireSemaphore<8,PDEVOBJ>(a1, a2, a3);
}
