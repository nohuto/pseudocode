/*
 * XREFs of ?Compositor@CompositionDevice@@QEAA?AU0Composition@UI@Windows@winrt@@XZ
 * Callers:
 *     ?Compositor@WallpaperSurface@@QEAA?AU0Composition@UI@Windows@winrt@@XZ
 * Callees:
 *     ?Compositor@?$consume_Windows_UI_Composition_ICompositionObject@UCompositionGraphicsDevice@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

_QWORD *__fastcall CompositionDevice::Compositor(__int64 a1, _QWORD *a2, __int64 a3)
{
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::CompositionGraphicsDevice>::Compositor(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 80),
    a2,
    a3);
  return a2;
}
