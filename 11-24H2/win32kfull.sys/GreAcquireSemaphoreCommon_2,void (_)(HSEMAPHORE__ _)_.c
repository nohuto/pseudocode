/*
 * XREFs of ??$GreAcquireSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 * Callers:
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ?pConvertDfbSurfaceToDibNKAPC@@YAXPEAX00@Z
 *     bMoveDevDragRect
 *     bMoveDevPreviewRect
 *     bSetDevDragRect
 *     bSetDevPreviewRect
 *     GreCreateSprite
 *     GreDeleteSprite
 *     GreDrvDisconnect
 *     GreEnableWindowResizeOptimization
 *     GreGetWindowResizeDCompositionSynchronizationObject
 *     GreIsWindowResizeInProgress
 *     GreOnCURSINFODestroy
 *     GreRemoveDisplayDriverRealizations
 *     GreSpDwmSyncCaptureSurfaceBits
 *     GreWindowBeginLayoutUpdate
 *     GreWindowLayoutComplete
 *     GreWindowResizeComplete
 * Callees:
 *     ??$GrepAcquireLockValidate@$01@@YAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(void (__fastcall *a1)(__int64), __int64 a2)
{
  a1(a2);
  return GrepAcquireLockValidate<2>();
}
