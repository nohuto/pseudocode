/*
 * XREFs of ?DrawBitmap@ID2D1RenderTarget@@QEAAXPEAUID2D1Bitmap@@AEBUD2D_RECT_F@@MW4D2D1_BITMAP_INTERPOLATION_MODE@@PEBU3@@Z
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ID2D1RenderTarget::DrawBitmap(
        ID2D1RenderTarget *this,
        struct ID2D1Bitmap *a2,
        const struct D2D_RECT_F *a3,
        float a4)
{
  (*(void (__fastcall **)(ID2D1RenderTarget *, struct ID2D1Bitmap *, const struct D2D_RECT_F *))(*(_QWORD *)this + 208LL))(
    this,
    a2,
    a3);
}
