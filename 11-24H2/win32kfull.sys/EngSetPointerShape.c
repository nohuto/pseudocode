/*
 * XREFs of EngSetPointerShape
 * Callers:
 *     ?vSetPointer@@YAXPEAUHDEV__@@PEAU_CURSINFO@@KKK@Z
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$03P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?DwmSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?GdiSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?vUnlock@?$SEMOBJ@$05@@QEAAXXZ
 *     IsDwmActive
 */

ULONG __stdcall EngSetPointerShape(
        SURFOBJ *pso,
        SURFOBJ *psoMask,
        SURFOBJ *psoColor,
        XLATEOBJ *pxlo,
        LONG xHot,
        LONG yHot,
        LONG x,
        LONG y,
        RECTL *prcl,
        FLONG fl)
{
  __int64 v14; // rbx
  Gre::Base *v15; // rcx
  Gre::Base *v16; // rcx
  struct _XLATEOBJ *v17; // r9
  ULONG v18; // edi
  __int64 v20[2]; // [rsp+50h] [rbp-18h] BYREF

  if ( !IsDwmActive((Gre::Base *)pso) )
  {
    return GdiSetPointerShape(pso, psoMask, psoColor, pxlo, xHot, yHot, x, y, prcl, fl);
  }
  v14 = *((_QWORD *)pso->hdev + 7);
  GreAcquireSemaphoreInternal(v14);
  GrepAcquireLockValidate<4>();
  v20[0] = *(_QWORD *)Gre::Base::Globals(v15) + 1040LL;
  GreAcquireSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
    v20[0]);
  if ( !IsDwmActive(v16) )
  {
    SEMOBJ<6>::vUnlock(v20);
    if ( v14 )
    {
      GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v14);
    }
    return GdiSetPointerShape(pso, psoMask, psoColor, pxlo, xHot, yHot, x, y, prcl, fl);
  }
  v18 = DwmSetPointerShape(pso, psoMask, psoColor, v17, xHot, yHot, x, y, (struct _POINTL *)prcl, fl);
  SEMOBJ<6>::vUnlock(v20);
  if ( v14 )
  {
    GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v14);
  }
  return v18;
}
