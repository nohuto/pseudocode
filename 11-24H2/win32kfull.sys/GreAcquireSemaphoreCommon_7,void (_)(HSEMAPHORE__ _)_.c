/*
 * XREFs of ??$GreAcquireSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 * Callers:
 *     ?GrepCreateBitmapFromDxSurface@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@IIKKHPEAX@Z
 *     ?pConvertDfbSurfaceToDibNKAPC@@YAXPEAX00@Z
 *     GreAdjustSpriteDirtyAccum
 *     GreEnableWindowResizeOptimization
 *     GreGetWindowResizeDCompositionSynchronizationObject
 *     GreIsWindowResizeInProgress
 *     GreNotifyDirtySprite
 *     GreRemoveDisplayDriverRealizations
 *     GreSetRedirectionSurfaceSignaling
 *     GreSfmDwmStartup
 *     GreSfmRegisterLogicalSurfaceForSignaling
 *     GreWindowBeginLayoutUpdate
 *     GreWindowLayoutComplete
 *     vCleanupUMWindowlessSprite
 * Callees:
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall GreAcquireSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(void (__fastcall *a1)(__int64), __int64 a2)
{
  a1(a2);
  return GrepAcquireLockValidate<7>();
}
