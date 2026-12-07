/*
 * XREFs of ?InferVisualToTextureTransform@CGradientBrush@@IEBAJAEAY02$$CBUD2D_POINT_2F@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUD2D_MATRIX_3X2_F@@@Z
 * Callers:
 *     ?GetBrushParameters@CLinearGradientBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetBrushParameters@CRadialGradientBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callees:
 *     ?GetExtendMode@CGradientBrush@@QEBA?AW4Enum@ExtendMode@@XZ
 *     ?InferAffineMatrix@CMILMatrix@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBUD2D_POINT_2F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CGradientBrush::InferVisualToTextureTransform(__int64 a1, __int64 a2, __int64 a3)
{
  float v3; // xmm0_4
  float v4; // xmm1_4
  __int64 v5; // rcx
  float v6; // xmm2_4
  float *v7; // r10
  __int32 v8; // xmm1_4
  __int32 v9; // xmm2_4
  __int32 v10; // xmm3_4
  __int32 v11; // xmm4_4
  __int32 v12; // xmm5_4
  __int64 v13; // r9
  unsigned int v14; // ebx
  float v16[4]; // [rsp+30h] [rbp-9h] BYREF
  __m128i si128; // [rsp+40h] [rbp+7h] BYREF
  __m128i v18; // [rsp+50h] [rbp+17h]
  __m128i v19; // [rsp+60h] [rbp+27h]
  __m128i v20; // [rsp+70h] [rbp+37h]
  int v21; // [rsp+80h] [rbp+47h]

  v3 = FLOAT_1_0;
  v4 = 1.0 / *(float *)(a3 + 8);
  if ( CGradientBrush::GetExtendMode(a1) == 1 && *(_BYTE *)(v5 + 242) )
  {
    v6 = v4;
  }
  else
  {
    v6 = 0.0;
  }
  if ( CGradientBrush::GetExtendMode(v5) == 1 )
  {
    v3 = 1.0 - v4;
  }
  v21 = 10666;
  v16[2] = v3;
  v16[3] = v3;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v18 = _mm_load_si128((const __m128i *)&_xmm);
  v16[0] = v6;
  v16[1] = v6;
  v19 = _mm_load_si128((const __m128i *)&_xmm);
  v20 = _mm_load_si128((const __m128i *)&_xmm);
  CMILMatrix::InferAffineMatrix((__int64)&si128, v16, v7);
  v8 = si128.m128i_i32[1];
  v9 = v18.m128i_i32[0];
  v10 = v18.m128i_i32[1];
  v11 = v20.m128i_i32[0];
  v12 = v20.m128i_i32[1];
  *(_DWORD *)v13 = si128.m128i_i32[0];
  *(_DWORD *)(v13 + 4) = v8;
  *(_DWORD *)(v13 + 8) = v9;
  *(_DWORD *)(v13 + 12) = v10;
  *(_DWORD *)(v13 + 16) = v11;
  *(_DWORD *)(v13 + 20) = v12;
  if ( D2D1InvertMatrix((D2D1_MATRIX_3X2_F *)v13) )
  {
    return 0;
  }
  else
  {
    v14 = -2003304441;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BB908, 2u, 0x88980007, 0x123u, 0LL);
  }
  return v14;
}
