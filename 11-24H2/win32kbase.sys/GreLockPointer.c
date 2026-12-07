/*
 * XREFs of GreLockPointer
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$03VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 */

struct _GRETHREAD *__fastcall GreLockPointer(__int64 a1, __int64 a2, __int64 a3)
{
  return GreAcquireSemaphore<4,PDEVOBJ>(a1, a2, a3);
}
