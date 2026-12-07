/*
 * XREFs of ?Compositor@WallpaperSurface@@QEAA?AU0Composition@UI@Windows@winrt@@XZ
 * Callers:
 *     ??0WallpaperVisual@@QEAA@AEBUtagRECT@@V?$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretch@Composition@UI@Windows@winrt@@MMMMM@Z
 * Callees:
 *     ?Compositor@CompositionDevice@@QEAA?AU0Composition@UI@Windows@winrt@@XZ
 */

_QWORD *__fastcall WallpaperSurface::Compositor(__int64 *a1, _QWORD *a2, __int64 a3)
{
  CompositionDevice::Compositor(*a1, a2, a3);
  return a2;
}
