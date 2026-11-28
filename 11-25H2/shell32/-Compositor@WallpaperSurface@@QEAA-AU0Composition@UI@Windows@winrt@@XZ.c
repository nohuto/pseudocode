/*
 * XREFs of ?Compositor@WallpaperSurface@@QEAA?AU0Composition@UI@Windows@winrt@@XZ @ 0x18022E13C
 * Callers:
 *     ??0WallpaperVisual@@QEAA@AEBUtagRECT@@V?$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretch@Composition@UI@Windows@winrt@@MMMMM@Z @ 0x1801E8D8C (--0WallpaperVisual@@QEAA@AEBUtagRECT@@V-$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretc.c)
 * Callees:
 *     ?Compositor@CompositionDevice@@QEAA?AU0Composition@UI@Windows@winrt@@XZ @ 0x1801CDF0C (-Compositor@CompositionDevice@@QEAA-AU0Composition@UI@Windows@winrt@@XZ.c)
 */

__int64 __fastcall WallpaperSurface::Compositor(__int64 *a1, __int64 a2)
{
  CompositionDevice::Compositor(*a1, a2);
  return a2;
}
