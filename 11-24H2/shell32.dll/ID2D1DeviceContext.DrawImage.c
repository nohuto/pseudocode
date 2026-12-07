/*
 * XREFs of ?DrawImage@ID2D1DeviceContext@@QEAAXPEAUID2D1Effect@@PEBUD2D_POINT_2F@@PEBUD2D_RECT_F@@W4D2D1_INTERPOLATION_MODE@@W4D2D1_COMPOSITE_MODE@@@Z
 * Callers:
 *     ?GetHDRMaxLuminance@@YAJPEAUID2D1DeviceContext@@PEAUID2D1Bitmap1@@PEAM@Z
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ID2D1DeviceContext::DrawImage(
        ID2D1DeviceContext *this,
        struct ID2D1Effect *a2,
        const struct D2D_POINT_2F *a3,
        const struct D2D_RECT_F *a4,
        enum D2D1_INTERPOLATION_MODE a5,
        enum D2D1_COMPOSITE_MODE a6)
{
  __int64 v6; // rax
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF

  v6 = *(_QWORD *)a2;
  v9 = 0LL;
  (*(void (__fastcall **)(struct ID2D1Effect *, __int64 *))(v6 + 144))(a2, &v9);
  (*(void (__fastcall **)(ID2D1DeviceContext *, __int64, const struct D2D_POINT_2F *, _QWORD, int, enum D2D1_COMPOSITE_MODE))(*(_QWORD *)this + 664LL))(
    this,
    v9,
    a3,
    0LL,
    1,
    a6);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
}
