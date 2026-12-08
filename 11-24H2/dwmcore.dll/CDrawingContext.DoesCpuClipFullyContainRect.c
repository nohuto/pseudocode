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

char __fastcall CDrawingContext::DoesCpuClipFullyContainRect(_QWORD *a1, struct D2D_RECT_F *a2, __int64 a3)
{
  __int64 v3; // rax
  struct Windows::Foundation::Numerics::float4x4 *v8; // r8
  __int64 v9; // r10
  __m128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  bool v14; // al
  __m128 *v15; // r9
  __int64 v16; // r10
  __int64 v17; // rax
  unsigned __int64 v18; // rbx
  char v19; // bl
  struct Windows::Foundation::Numerics::float4x4 *v20; // r8
  __int64 v21; // r10
  float v22; // xmm1_4
  float v23; // xmm3_4
  float v24; // xmm4_4
  float v25; // xmm2_4
  float v26; // xmm5_4
  __m128 v27; // xmm0
  float v28; // xmm6_4
  __m128 v29; // xmm1
  __m128 v30; // xmm0
  __m128 v31; // xmm1
  __m128 v32; // xmm1
  __m128 v33; // xmm1
  bool v34; // al
  __m128 v35; // [rsp+20h] [rbp-E0h] BYREF
  __m256i v36; // [rsp+30h] [rbp-D0h] BYREF
  __m256i v37; // [rsp+50h] [rbp-B0h]
  __int128 v38; // [rsp+70h] [rbp-90h]
  int v39; // [rsp+80h] [rbp-80h]
  __int64 v40; // [rsp+84h] [rbp-7Ch]
  char v41; // [rsp+8Ch] [rbp-74h]
  __m128 v42; // [rsp+90h] [rbp-70h] BYREF
  __m256i v43; // [rsp+A0h] [rbp-60h]
  __int128 v44; // [rsp+C0h] [rbp-40h]
  __int32 v45; // [rsp+D0h] [rbp-30h]
  _BYTE v46[64]; // [rsp+E0h] [rbp-20h] BYREF
  int v47; // [rsp+120h] [rbp+20h]
  struct D2D_RECT_F v48; // [rsp+130h] [rbp+30h] BYREF
  struct D2D_RECT_F v49; // [rsp+140h] [rbp+40h] BYREF
  __int64 v50; // [rsp+150h] [rbp+50h]

  v3 = a1[94];
  if ( v3 == a1[93] || !*(_QWORD *)(v3 - 176) )
  {
    return 0;
  }
  v47 = 0;
  if ( !IsPure2DRect((__int64)a2) && !CMILMatrix::ProducesUniformZ<1>(a1[94] - 84LL) )
  {
    return 0;
  }
  v9 = a1[94];
  v10 = *(__m128 *)(v9 - 84);
  v11 = *(_OWORD *)(v9 - 68);
  v45 = *(_DWORD *)(v9 - 20);
  v42 = v10;
  v12 = *(_OWORD *)(v9 - 52);
  *(_OWORD *)v43.m256i_i8 = v11;
  v13 = *(_OWORD *)(v9 - 36);
  *(_OWORD *)&v43.m256i_u64[2] = v12;
  v44 = v13;
  v14 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)&v42, &v42, v8);
  LOWORD(v45) = v45 & 0xC003;
  if ( !v14 )
  {
    if ( COERCE_FLOAT(*(_DWORD *)(v16 - 44) & _xmm) >= 0.000081380211 )
    {
      return 0;
    }
    if ( !CMILMatrix::IsPure2DUniformZ<1>(v16 - 84) )
    {
      return 0;
    }
    v22 = *(float *)(v21 - 84);
    v23 = *(float *)(v21 - 68);
    v24 = *(float *)(v21 - 64);
    v25 = *(float *)(v21 - 80);
    v26 = *(float *)(v21 - 36);
    *(_OWORD *)&v36.m256i_u64[1] = 0LL;
    *(__int64 *)((char *)&v37.m256i_i64[1] + 4) = 1065353216LL;
    v35.m128_u64[1] = 0LL;
    v27 = (__m128)v35.m128_u64[0];
    v37.m256i_i32[2] = 0;
    v28 = *(float *)(v21 - 32);
    v27.m128_f32[0] = v22;
    v29 = *(__m128 *)v36.m256i_i8;
    v30 = _mm_shuffle_ps(v27, v27, 225);
    v29.m128_f32[0] = v23;
    v36.m256i_i64[3] = 1065353216LL;
    v31 = _mm_shuffle_ps(v29, v29, 225);
    v30.m128_f32[0] = v25;
    v31.m128_f32[0] = v24;
    *(__m128 *)v36.m256i_i8 = _mm_shuffle_ps(v31, v31, 225);
    v37.m256i_i16[8] = 10248;
    v43 = v36;
    v32 = *(__m128 *)v37.m256i_i8;
    v45 = v37.m256i_i32[4];
    v35 = _mm_shuffle_ps(v30, v30, 225);
    v32.m128_f32[0] = v26;
    v42 = v35;
    v33 = _mm_shuffle_ps(v32, v32, 225);
    v33.m128_f32[0] = v28;
    *(__m128 *)v37.m256i_i8 = _mm_shuffle_ps(v33, v33, 225);
    v44 = *(_OWORD *)v37.m256i_i8;
    v34 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)&v42, &v42, v20);
    LOWORD(v45) = v45 & 0xC003;
    if ( !v34 )
    {
      return 0;
    }
  }
  CMILMatrix::Multiply(v15, &v42, (struct CMILMatrix *)v46);
  v48 = 0LL;
  if ( IsPure2DRect((__int64)a2) )
  {
    CMILMatrix::Transform2DBoundsHelper<0>((__int64)v46, a2, &v48.left);
  }
  else
  {
    v50 = 0LL;
    v49 = 0LL;
    CMILMatrix::Transform3DBoundsHelper<0>((__int64)v46, &a2->left, &v49.left);
    v48 = v49;
  }
  v36.m256i_i64[0] = 0LL;
  v36.m256i_i8[8] = 0;
  v39 = 0;
  CShapePtr::~CShapePtr((CRectanglesShape **)&v36);
  BYTE1(v39) = BYTE1(v39) & 0xC0 | 0x29;
  v17 = a1[94];
  *(_OWORD *)&v36.m256i_u64[2] = _xmm;
  *(_OWORD *)v37.m256i_i8 = _xmm;
  v41 = 0;
  v35 = 0uLL;
  v40 = 1LL;
  *(_OWORD *)&v37.m256i_u64[2] = _xmm;
  v38 = *(__int128 *)&_xmm.r;
  LOBYTE(v39) = -86;
  if ( v17 == a1[93] || !*(_QWORD *)(v17 - 176) )
  {
    v18 = 0LL;
  }
  else
  {
    v18 = *(_QWORD *)(a1[337] - 40LL);
  }
  CShapePtr::~CShapePtr((CRectanglesShape **)&v36);
  *(_OWORD *)&v36.m256i_u64[2] = _xmm;
  *(_OWORD *)v37.m256i_i8 = _xmm;
  BYTE1(v39) = BYTE1(v39) & 0xC0 | 0x29;
  v41 = 0;
  v35 = (__m128)v18;
  v40 = 1LL;
  *(_OWORD *)&v37.m256i_u64[2] = _xmm;
  v38 = *(__int128 *)&_xmm.r;
  LOBYTE(v39) = -86;
  v19 = CCpuClip::FullyContains(&v35, &v48, 0LL);
  CShapePtr::~CShapePtr((CRectanglesShape **)&v36);
  return v19;
}
