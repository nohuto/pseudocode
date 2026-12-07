/*
 * XREFs of ?CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds@CDrawingContext@@AEBAJPEAVCVisual@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@1PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2@Z
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds@CLayerVisual@@UEAAJAEBVCMILMatrix@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@1PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds@CVisual@@UEAAJAEBVCMILMatrix@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@1PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds(
        __int64 a1,
        CLayerVisual *a2,
        float *a3,
        __int128 *a4,
        float *a5,
        _OWORD *a6)
{
  __int64 (__fastcall *v7)(CLayerVisual *, void *, float *); // r10
  int v8; // eax
  void *v9; // rdx
  signed __int32 v10; // eax
  unsigned __int32 v11; // edi
  __int64 v13[2]; // [rsp+40h] [rbp-38h] BYREF

  v7 = *(__int64 (__fastcall **)(CLayerVisual *, void *, float *))(*(_QWORD *)a2 + 200LL);
  v8 = *(_DWORD *)(a1 + 296);
  *(_OWORD *)v13 = 0LL;
  if ( v8 )
  {
    v9 = (void *)(*(_QWORD *)(a1 + 288) + 68LL * (unsigned int)(v8 - 1));
  }
  else
  {
    v9 = &CMILMatrix::Identity;
  }
  if ( (char *)v7 == (char *)CVisual::CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds )
  {
    v10 = CVisual::CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds(
            a2,
            (__int64)v9,
            a3,
            a4,
            a5,
            (struct D2D_RECT_F *)v13);
  }
  else if ( (char *)v7 == (char *)CLayerVisual::CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds )
  {
    v10 = CLayerVisual::CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds(
            a2,
            (__int64)v9,
            (__int64)a3,
            a4,
            a5,
            (struct D2D_RECT_F *)v13);
  }
  else
  {
    v10 = v7(a2, v9, a3);
  }
  v11 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0xB7Bu, 0LL);
  }
  else
  {
    *a6 = *(_OWORD *)v13;
  }
  return v11;
}
