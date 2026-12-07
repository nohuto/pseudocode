/*
 * XREFs of ?SetBlurredWallpaperSurface@CVisual@@QEAAJPEAVCResourceProxy@@PEBUtagRECT@@@Z
 * Callers:
 *     ?CreateRootVisualForDesktop@CWindowList@@AEAAJPEAUCDesktop@@@Z
 *     ?DestroyRootVisualForDesktop@CWindowList@@AEAAXPEAUCDesktop@@@Z
 *     ?SetBlurredWallpaperSurface@CWindowList@@UEAAJPEAXPEBUtagRECT@@@Z
 * Callees:
 *     ?SetBlurredWallpaperSurface@CVisualProxy@@QEAAJPEBVCResourceProxy@@PEBUtagRECT@@@Z
 */

__int64 __fastcall CVisual::SetBlurredWallpaperSurface(
        CVisualProxy **this,
        struct CResourceProxy *a2,
        const struct tagRECT *a3)
{
  return CVisualProxy::SetBlurredWallpaperSurface(this[2], a2, a3);
}
