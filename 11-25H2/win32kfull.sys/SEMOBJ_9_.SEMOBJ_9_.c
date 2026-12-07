/*
 * XREFs of ??0?$SEMOBJ@$08@@QEAA@PEAUHSEMAPHORE__@@@Z
 * Callers:
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?vSpHideSprites@@YAXPEAUHDEV__@@H@Z
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$08P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 */

__int64 *__fastcall SEMOBJ<9>::SEMOBJ<9>(__int64 *a1, __int64 a2)
{
  *a1 = a2;
  GreAcquireSemaphoreCommon<9,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, a2);
  return a1;
}
