/*
 * XREFs of ?Compositor@CompositionDevice@@QEAA?AU0Composition@UI@Windows@winrt@@XZ @ 0x1801CDF0C
 * Callers:
 *     ?Compositor@WallpaperSurface@@QEAA?AU0Composition@UI@Windows@winrt@@XZ @ 0x18022E13C (-Compositor@WallpaperSurface@@QEAA-AU0Composition@UI@Windows@winrt@@XZ.c)
 * Callees:
 *     ?Compositor@?$consume_Windows_UI_Composition_ICompositionObject@UCompositionGraphicsDevice@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801CDF30 (-Compositor@-$consume_Windows_UI_Composition_ICompositionObject@UCompositionGraphicsDevice@Compo.c)
 */

__int64 __fastcall CompositionDevice::Compositor(__int64 a1, __int64 a2)
{
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::CompositionGraphicsDevice>::Compositor(a1 + 80);
  return a2;
}
