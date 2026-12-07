/*
 * XREFs of ?DoesCpuClipFullyContainRect@CDrawingContext@@QEBA_NAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 * Callers:
 *     ?Enter@CTryIgnoreCpuClippingScope@CDrawingContext@@QEAAJPEAV2@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?FillShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ??$IsPure2DUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$ProducesUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??$Transform3DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ??1CShapePtr@@QEAA@XZ
 *     ?FullyContains@CCpuClip@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?invert@Numerics@Foundation@Windows@@YA_NAEBUfloat4x4@123@PEAU4123@@Z
 *     ?IsPure2DRect@@YA_NAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     __security_check_cookie
 */

char __fastcall CDrawingContext::DoesCpuClipFullyContainRect(_QWORD *a1, struct D2D_RECT_F *a2)
{
  __int64 v2; // rax
  struct Windows::Foundation::Numerics::float4x4 *v7; // r8
  __int64 v8; // r10
  __m128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  bool v13; // al
  __m128 *v14; // r9
  __int64 v15; // r10
  __int64 v16; // rax
  unsigned __int64 v17; // rbx
  char v18; // bl
  struct Windows::Foundation::Numerics::float4x4 *v19; // r8
  __int64 v20; // r10
  float v21; // xmm1_4
  float v22; // xmm3_4
  float v23; // xmm4_4
  float v24; // xmm2_4
  float v25; // xmm5_4
  __m128 v26; // xmm0
  float v27; // xmm6_4
  __m128 v28; // xmm1
  __m128 v29; // xmm0
  __m128 v30; // xmm1
  __m128 v31; // xmm1
  __m128 v32; // xmm1
  bool v33; // al
  __m128 v34; // [rsp+20h] [rbp-E0h] BYREF
  __m256i v35; // [rsp+30h] [rbp-D0h] BYREF
  __m256i v36; // [rsp+50h] [rbp-B0h]
  __int128 v37; // [rsp+70h] [rbp-90h]
  int v38; // [rsp+80h] [rbp-80h]
  __int64 v39; // [rsp+84h] [rbp-7Ch]
  char v40; // [rsp+8Ch] [rbp-74h]
  __m128 v41; // [rsp+90h] [rbp-70h] BYREF
  __m256i v42; // [rsp+A0h] [rbp-60h]
  __int128 v43; // [rsp+C0h] [rbp-40h]
  __int32 v44; // [rsp+D0h] [rbp-30h]
  _BYTE v45[64]; // [rsp+E0h] [rbp-20h] BYREF
  int v46; // [rsp+120h] [rbp+20h]
  struct D2D_RECT_F v47; // [rsp+130h] [rbp+30h] BYREF
  struct D2D_RECT_F v48; // [rsp+140h] [rbp+40h] BYREF
  __int64 v49; // [rsp+150h] [rbp+50h]

  v2 = a1[94];
  if ( v2 == a1[93] || !*(_QWORD *)(v2 - 176) )
  {
    return 0;
  }
  v46 = 0;
  if ( !IsPure2DRect((__int64)a2) && !CMILMatrix::ProducesUniformZ<1>(a1[94] - 84LL) )
  {
    return 0;
  }
  v8 = a1[94];
  v9 = *(__m128 *)(v8 - 84);
  v10 = *(_OWORD *)(v8 - 68);
  v44 = *(_DWORD *)(v8 - 20);
  v41 = v9;
  v11 = *(_OWORD *)(v8 - 52);
  *(_OWORD *)v42.m256i_i8 = v10;
  v12 = *(_OWORD *)(v8 - 36);
  *(_OWORD *)&v42.m256i_u64[2] = v11;
  v43 = v12;
  v13 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)&v41, &v41, v7);
  LOWORD(v44) = v44 & 0xC003;
  if ( !v13 )
  {
    if ( COERCE_FLOAT(*(_DWORD *)(v15 - 44) & _xmm) >= 0.000081380211 )
    {
      return 0;
    }
    if ( !CMILMatrix::IsPure2DUniformZ<1>(v15 - 84) )
    {
      return 0;
    }
    v21 = *(float *)(v20 - 84);
    v22 = *(float *)(v20 - 68);
    v23 = *(float *)(v20 - 64);
    v24 = *(float *)(v20 - 80);
    v25 = *(float *)(v20 - 36);
    *(_OWORD *)&v35.m256i_u64[1] = 0LL;
    *(__int64 *)((char *)&v36.m256i_i64[1] + 4) = 1065353216LL;
    v34.m128_u64[1] = 0LL;
    v26 = (__m128)v34.m128_u64[0];
    v36.m256i_i32[2] = 0;
    v27 = *(float *)(v20 - 32);
    v26.m128_f32[0] = v21;
    v28 = *(__m128 *)v35.m256i_i8;
    v29 = _mm_shuffle_ps(v26, v26, 225);
    v28.m128_f32[0] = v22;
    v35.m256i_i64[3] = 1065353216LL;
    v30 = _mm_shuffle_ps(v28, v28, 225);
    v29.m128_f32[0] = v24;
    v30.m128_f32[0] = v23;
    *(__m128 *)v35.m256i_i8 = _mm_shuffle_ps(v30, v30, 225);
    v36.m256i_i16[8] = 10248;
    v42 = v35;
    v31 = *(__m128 *)v36.m256i_i8;
    v44 = v36.m256i_i32[4];
    v34 = _mm_shuffle_ps(v29, v29, 225);
    v31.m128_f32[0] = v25;
    v41 = v34;
    v32 = _mm_shuffle_ps(v31, v31, 225);
    v32.m128_f32[0] = v27;
    *(__m128 *)v36.m256i_i8 = _mm_shuffle_ps(v32, v32, 225);
    v43 = *(_OWORD *)v36.m256i_i8;
    v33 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)&v41, &v41, v19);
    LOWORD(v44) = v44 & 0xC003;
    if ( !v33 )
    {
      return 0;
    }
  }
  CMILMatrix::Multiply(v14, &v41, (struct CMILMatrix *)v45);
  v47 = 0LL;
  if ( IsPure2DRect((__int64)a2) )
  {
    CMILMatrix::Transform2DBoundsHelper<0>((__int64)v45, a2, &v47.left);
  }
  else
  {
    v49 = 0LL;
    v48 = 0LL;
    CMILMatrix::Transform3DBoundsHelper<0>((__int64)v45, &a2->left, &v48.left);
    v47 = v48;
  }
  v35.m256i_i64[0] = 0LL;
  v35.m256i_i8[8] = 0;
  v38 = 0;
  CShapePtr::~CShapePtr((CRectanglesShape **)&v35);
  BYTE1(v38) = BYTE1(v38) & 0xC0 | 0x29;
  v16 = a1[94];
  *(_OWORD *)&v35.m256i_u64[2] = _xmm;
  *(_OWORD *)v36.m256i_i8 = _xmm;
  v40 = 0;
  v34 = 0uLL;
  v39 = 1LL;
  *(_OWORD *)&v36.m256i_u64[2] = _xmm;
  v37 = *(__int128 *)&_xmm.r;
  LOBYTE(v38) = -86;
  if ( v16 == a1[93] || !*(_QWORD *)(v16 - 176) )
  {
    v17 = 0LL;
  }
  else
  {
    v17 = *(_QWORD *)(a1[337] - 40LL);
  }
  CShapePtr::~CShapePtr((CRectanglesShape **)&v35);
  *(_OWORD *)&v35.m256i_u64[2] = _xmm;
  *(_OWORD *)v36.m256i_i8 = _xmm;
  BYTE1(v38) = BYTE1(v38) & 0xC0 | 0x29;
  v40 = 0;
  v34 = (__m128)v17;
  v39 = 1LL;
  *(_OWORD *)&v36.m256i_u64[2] = _xmm;
  v37 = *(__int128 *)&_xmm.r;
  LOBYTE(v38) = -86;
  v18 = CCpuClip::FullyContains(&v34, &v47, 0LL);
  CShapePtr::~CShapePtr((CRectanglesShape **)&v35);
  return v18;
}
