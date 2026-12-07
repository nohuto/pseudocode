/*
 * XREFs of ?DrawLetterboxingMarginsInternal@CCompositionSurfaceBitmap@@AEAAJPEAVCDrawingContext@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 * Callers:
 *     ?DrawLetterboxingMargins@CCompositionSurfaceBitmap@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ?DrawContentBorders@CCompositionSurfaceBitmap@@SAJPEAVCDrawingContext@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@1AEBU_D3DCOLORVALUE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCompositionSurfaceBitmap::DrawLetterboxingMarginsInternal(
        __int64 a1,
        const void **a2,
        float *a3,
        __m128 *a4)
{
  __int64 v4; // rcx
  unsigned __int32 v5; // ebx
  float v10; // xmm1_4
  float v11; // xmm0_4
  float v12; // xmm1_4
  signed __int32 v13; // eax
  float v14[4]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v15; // [rsp+40h] [rbp-48h] BYREF

  v4 = *(_QWORD *)(a1 + 96);
  v5 = 0;
  v15 = 0LL;
  if ( v4 && (*(unsigned __int8 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v4 + 488LL))(v4, &v15) )
  {
    CDrawingContext::PushTransformInternal(a2, 0LL, a4, 1, 1);
    v10 = a3[1] - *((float *)&v15 + 1);
    v14[0] = *a3 - *(float *)&v15;
    v11 = *((float *)&v15 + 2) + a3[2];
    v14[1] = v10;
    v12 = *((float *)&v15 + 3) + a3[3];
    v14[2] = v11;
    v14[3] = v12;
    v13 = CCompositionSurfaceBitmap::DrawContentBorders((__int64)a2, v14, a3, (__int64)&_xmm);
    v5 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x2DEu, 0LL);
    }
    CDrawingContext::PopTransformInternal((CDrawingContext *)a2, 1);
  }
  return v5;
}
