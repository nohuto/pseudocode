/*
 * XREFs of ?DrawLetterboxingMargins@CCompositionSurfaceBitmap@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callers:
 *     ?Draw@CSwapchainRenderStrategy@@UEBAJPEAVCSurfaceBrush@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ?CalcImageTransform@CCompositionSurfaceBitmap@@QEBA_NAEBUD2D_SIZE_F@@PEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?DrawLetterboxingMarginsInternal@CCompositionSurfaceBitmap@@AEAAJPEAVCDrawingContext@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCompositionSurfaceBitmap::DrawLetterboxingMargins(
        CCompositionSurfaceBitmap *this,
        const void **a2,
        struct D2D_SIZE_F *a3)
{
  unsigned __int32 v4; // ebx
  signed __int32 v6; // eax
  __m128 v8[4]; // [rsp+30h] [rbp-88h] BYREF
  int v9; // [rsp+70h] [rbp-48h]
  __int128 v10; // [rsp+80h] [rbp-38h] BYREF

  v4 = 0;
  v9 = 0;
  v10 = 0LL;
  CCompositionSurfaceBitmap::CalcImageTransform(this, (float *)a3, (__int64)v8, &v10);
  if ( *((float *)&v10 + 2) > *(float *)&v10 && *((float *)&v10 + 3) > *((float *)&v10 + 1) )
  {
    v6 = CCompositionSurfaceBitmap::DrawLetterboxingMarginsInternal((__int64)this, a2, (float *)&v10, v8);
    v4 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x2BBu, 0LL);
    }
  }
  return v4;
}
