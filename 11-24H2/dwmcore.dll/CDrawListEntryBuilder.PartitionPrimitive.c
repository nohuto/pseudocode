/*
 * XREFs of ?PartitionPrimitive@CDrawListEntryBuilder@@AEAAJIAEBUD2D_RECT_F@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callers:
 *     ?InsertWorker@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 * Callees:
 *     ??$Is90Or270RotationWithTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ?ConvertContextDependentClipToLocal@CCpuClip@@AEAAJXZ
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsAxisAlignedRectangle@CShape@@QEBA_NXZ
 *     ?IsAxisAlignedRectangle@CShapePtr@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?PartitionPrimitiveWithRoundedRectangleClip@CDrawListEntryBuilder@@CA_NIAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@AEBUCRoundedRectangleGeometryData@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?Transform_AxisAlignedPreserving@CRoundedRectangleGeometryData@@SAXAEBU1@AEBVCMILMatrix@@PEAU1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawListEntryBuilder::PartitionPrimitive(
        __int64 a1,
        int a2,
        float *a3,
        detail::liberal_expansion_policy *a4)
{
  float v7; // xmm3_4
  int v8; // edi
  float v9; // xmm2_4
  float v10; // xmm0_4
  float v11; // xmm1_4
  __int64 v12; // r15
  CShape *v13; // rcx
  __int64 v15; // r15
  DWORD v16; // r13d
  unsigned int v17; // xmm1_4
  _QWORD *v18; // r12
  __m128 v19; // xmm0
  __m128 v20; // xmm1
  char v21; // r15
  __m128 v22; // xmm0
  __m128 v23; // xmm1
  char v24; // al
  __m128 v25; // xmm1
  __int128 v26; // xmm0
  __m128 v27; // xmm1
  __m128 v28; // xmm1
  bool v29; // zf
  __int32 v30; // xmm1_4
  __int32 v31; // xmm0_4
  __int32 v32; // xmm1_4
  int v33; // xmm0_4
  int v34; // xmm1_4
  int v35; // xmm1_4
  __int32 v36; // xmm2_4
  __int64 v37; // rcx
  signed __int32 v38; // eax
  char v39; // [rsp+30h] [rbp-D0h]
  __int128 v40; // [rsp+38h] [rbp-C8h] BYREF
  __m256i v41; // [rsp+48h] [rbp-B8h]
  _BYTE v42[20]; // [rsp+68h] [rbp-98h]
  __int128 v43; // [rsp+80h] [rbp-80h] BYREF
  __int128 v44; // [rsp+90h] [rbp-70h]
  __int128 v45; // [rsp+A0h] [rbp-60h]
  __m128 v46; // [rsp+B0h] [rbp-50h]
  int v47; // [rsp+C0h] [rbp-40h]
  _DWORD v48[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v49; // [rsp+D8h] [rbp-28h]
  int v50; // [rsp+E0h] [rbp-20h]
  int v51; // [rsp+E4h] [rbp-1Ch]
  __int128 v52; // [rsp+E8h] [rbp-18h]
  __int64 v53; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v54; // [rsp+100h] [rbp+0h]
  int v55; // [rsp+108h] [rbp+8h]
  __int64 v56; // [rsp+10Ch] [rbp+Ch]
  D2D1_MATRIX_3X2_F matrix; // [rsp+118h] [rbp+18h] BYREF

  if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)a4 + 1) - *(_QWORD *)a4) >> 3) )
  {
    *((_QWORD *)a4 + 1) -= 8 * ((__int64)(*((_QWORD *)a4 + 1) - *(_QWORD *)a4) >> 3);
  }
  v7 = *a3;
  v8 = 1;
  v9 = a3[2];
  if ( a2 )
  {
    v8 = a2;
  }
  if ( v9 < v7 || (v10 = a3[3], v10 < a3[1]) )
  {
    v11 = 0.0;
  }
  else
  {
    v11 = (float)(v10 - a3[1]) * (float)(v9 - v7);
  }
  if ( v11 < (float)v8 )
  {
    return 0LL;
  }
  v12 = *(_QWORD *)(a1 + 16);
  v13 = *(CShape **)v12;
  if ( *(_QWORD *)v12 )
  {
    if ( !*(_QWORD *)(v12 + 16) )
    {
      if ( (!v13 || CShape::IsAxisAlignedRectangle(v13))
        && CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)(v12 + 32)) )
      {
        return 0LL;
      }
      goto LABEL_17;
    }
LABEL_27:
    if ( CShapePtr::IsAxisAlignedRectangle((int ***)(v12 + 16)) )
    {
      return 0LL;
    }
LABEL_17:
    v15 = *(_QWORD *)(a1 + 16);
    v16 = 0;
    v47 = 0;
    if ( *(_BYTE *)(v15 + 108) )
    {
      if ( !*(_QWORD *)(v15 + 16) )
      {
        v38 = CCpuClip::ConvertContextDependentClipToLocal((CCpuClip *)v15);
        v16 = v38;
        if ( v38 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v38, 0x85u, 0LL);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x81Du, 0LL);
          return v16;
        }
      }
      v24 = BYTE1(v47) & 0xC0 | 0x29;
      v18 = *(_QWORD **)(v15 + 16);
      v21 = -86;
      v43 = _xmm;
      v26 = _xmm;
      v44 = _xmm;
      v28 = *(__m128 *)&_xmm.r;
      BYTE1(v47) = v24;
      LOBYTE(v47) = -86;
    }
    else
    {
      v17 = *(_DWORD *)(v15 + 36);
      v18 = *(_QWORD **)v15;
      matrix.m11 = *(FLOAT *)(v15 + 32);
      *(_QWORD *)&matrix.m[0][1] = __PAIR64__(*(_DWORD *)(v15 + 48), v17);
      *(_QWORD *)&matrix.m[1][1] = __PAIR64__(*(_DWORD *)(v15 + 80), *(_DWORD *)(v15 + 52));
      matrix.dy = *(FLOAT *)(v15 + 84);
      D2D1InvertMatrix(&matrix);
      *(_OWORD *)&v41.m256i_u64[1] = 0LL;
      *(_QWORD *)&v42[12] = 0x28083F800000LL;
      v19 = (__m128)(unsigned __int64)v40;
      *(_DWORD *)&v42[8] = 0;
      v19.m128_f32[0] = matrix.m11;
      v20 = *(__m128 *)v41.m256i_i8;
      v21 = 8;
      v22 = _mm_shuffle_ps(v19, v19, 225);
      v20.m128_f32[0] = matrix.m21;
      v41.m256i_i64[3] = 1065353216LL;
      v23 = _mm_shuffle_ps(v20, v20, 225);
      v22.m128_f32[0] = matrix.m12;
      v23.m128_f32[0] = matrix.m22;
      *(__m128 *)v41.m256i_i8 = _mm_shuffle_ps(v23, v23, 225);
      v47 = 10248;
      v24 = 40;
      v44 = *(_OWORD *)v41.m256i_i8;
      v25 = *(__m128 *)v42;
      v40 = (__int128)_mm_shuffle_ps(v22, v22, 225);
      v25.m128_f32[0] = matrix.dx;
      v43 = v40;
      v26 = *(_OWORD *)&v41.m256i_u64[2];
      v27 = _mm_shuffle_ps(v25, v25, 225);
      v27.m128_f32[0] = matrix.dy;
      v28 = _mm_shuffle_ps(v27, v27, 225);
      *(__m128 *)v42 = v28;
    }
    v29 = *(_BYTE *)(a1 + 4489) == 0;
    v39 = v24;
    v46 = v28;
    v45 = v26;
    if ( !v29 )
    {
      v30 = *(_DWORD *)(a1 + 36);
      LODWORD(v40) = *(_DWORD *)(a1 + 32);
      v31 = *(_DWORD *)(a1 + 40);
      *(_QWORD *)&v42[12] = 1065353216LL;
      v41.m256i_i32[0] = v31;
      DWORD1(v40) = v30;
      v32 = *(_DWORD *)(a1 + 44);
      *(_OWORD *)&v41.m256i_u64[1] = 0LL;
      *((_QWORD *)&v40 + 1) = 0LL;
      v33 = *(_DWORD *)(a1 + 48);
      v41.m256i_i32[1] = v32;
      v34 = *(_DWORD *)(a1 + 52);
      *(_DWORD *)v42 = v33;
      *(_DWORD *)&v42[4] = v34;
      v41.m256i_i64[3] = 1065353216LL;
      *(_DWORD *)&v42[8] = 0;
      *(_WORD *)&v42[16] = 10248;
      CMILMatrix::Multiply((__m128 *)&v43, (__m128 *)&v40);
      v21 = v47;
      v39 = BYTE1(v47);
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v18 + 8LL))(v18) )
    {
      return v16;
    }
    if ( v21 >> 6 == 1 )
    {
LABEL_33:
      if ( !CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>((__int64)&v43) )
      {
        return v16;
      }
      goto LABEL_24;
    }
    if ( v21 >> 6 < 0 )
    {
LABEL_24:
      v35 = v44;
      v36 = DWORD1(v43);
LABEL_25:
      v37 = v18[2];
      v56 = 0x28083F800000LL;
      v48[0] = v43;
      v50 = v35;
      v51 = DWORD1(v44);
      v52 = 0LL;
      *(_DWORD *)v42 = 0;
      v54 = v46.m128_u64[0];
      v48[1] = v36;
      v49 = 0LL;
      v53 = 1065353216LL;
      v55 = 0;
      CRoundedRectangleGeometryData::Transform_AxisAlignedPreserving(
        (const struct CRoundedRectangleGeometryData *)(v37 + 16),
        (const struct CMILMatrix *)v48,
        (struct CRoundedRectangleGeometryData *)&v40);
      CDrawListEntryBuilder::PartitionPrimitiveWithRoundedRectangleClip(v8, a3, 0x3030303u, (__int64)&v40, a4);
      return v16;
    }
    if ( (char)(4 * v39) >> 6 != 1 )
    {
      if ( (char)(4 * v39) >> 6 < 0 )
      {
LABEL_31:
        v36 = DWORD1(v43);
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v43 + 1) - 0.0) & _xmm) < 0.000081380211 )
        {
          v35 = v44;
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v44 - 0.0) & _xmm) < 0.000081380211 )
          {
            goto LABEL_25;
          }
        }
        goto LABEL_32;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                          (float)((float)((float)(COERCE_FLOAT(HIDWORD(v44) & _xmm) * 61440.0)
                                        + (float)(COERCE_FLOAT(HIDWORD(v43) & _xmm) * 61440.0))
                                + COERCE_FLOAT(v46.m128_i32[3] & _xmm))
                        - 1.0) & _xmm) < 0.000081380211 )
      {
        BYTE1(v47) = v39 | 0x30;
        goto LABEL_31;
      }
      BYTE1(v47) = v39 & 0xCF | 0x10;
    }
LABEL_32:
    LOBYTE(v47) = v21 & 0x3F | 0x40;
    goto LABEL_33;
  }
  if ( *(_QWORD *)(v12 + 16) )
  {
    goto LABEL_27;
  }
  return 0LL;
}
