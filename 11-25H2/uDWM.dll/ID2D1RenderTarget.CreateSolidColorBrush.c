/*
 * XREFs of ?CreateSolidColorBrush@ID2D1RenderTarget@@QEAAJAEBU_D3DCOLORVALUE@@PEAPEAUID2D1SolidColorBrush@@@Z
 * Callers:
 *     ?CreateBorderSurface@CCachedBorderBrush@CWindowBorder@@SAJMHAEBU_D3DCOLORVALUE@@W4BorderStyle@2@W4ShadowStyle@2@PEAPEAUICompositionSurface@Composition@UI@Windows@@@Z
 *     ?CreateTextBrush@CDWriteText@@IEAAJPEAPEAUICompositionBrush@Composition@UI@Windows@@@Z
 *     ?OnGraphicsDeviceLost@CFindMyMouseVisual@@QEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ID2D1RenderTarget::CreateSolidColorBrush(
        ID2D1RenderTarget *this,
        const struct _D3DCOLORVALUE *a2,
        struct ID2D1SolidColorBrush **a3)
{
  return (*(__int64 (__fastcall **)(ID2D1RenderTarget *, const struct _D3DCOLORVALUE *, _QWORD, struct ID2D1SolidColorBrush **))(*(_QWORD *)this + 64LL))(
           this,
           a2,
           0LL,
           a3);
}
