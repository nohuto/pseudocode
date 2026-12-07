/*
 * XREFs of ?Transform_AxisAlignedPreserving@CRoundedRectangleGeometryData@@SAXAEBU1@AEBVCMILMatrix@@PEAU1@@Z
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?InsertHW@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@_N@Z
 *     ?PartitionPrimitive@CDrawListEntryBuilder@@AEAAJIAEBUD2D_RECT_F@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?TryGetMeshAAOffsets@CMeshCacheManager@@QEAAPEAVVertexAAOffsetsResource@Mesh@@AEBUMeshDesc@3@PEBVCShape@@AEBVMatrix3x2F@D2D1@@_N@Z
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 * Callees:
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     __security_check_cookie
 */

void __fastcall CRoundedRectangleGeometryData::Transform_AxisAlignedPreserving(
        const struct CRoundedRectangleGeometryData *a1,
        const struct CMILMatrix *a2,
        struct CRoundedRectangleGeometryData *a3)
{
  bool v3; // zf
  float v5; // xmm8_4
  const struct CRoundedRectangleGeometryData *v6; // r10
  struct CRoundedRectangleGeometryData *v7; // r11
  float v8; // xmm10_4
  float v9; // xmm5_4
  float v10; // xmm7_4
  char v11; // cl
  unsigned int v12; // edi
  float y; // xmm8_4
  float v14; // xmm7_4
  float v15; // xmm11_4
  float v16; // xmm5_4
  float x; // xmm11_4
  char v18; // dl
  char v19; // dl
  char v20; // cl
  int v21; // xmm3_4
  int v22; // xmm4_4
  float v23; // xmm3_4
  float v24; // xmm4_4
  bool v25; // dl
  bool v26; // al
  __m128i si128; // xmm2
  unsigned int v28; // edx
  unsigned int v29; // r8d
  unsigned int v30; // r9d
  const struct CRoundedRectangleGeometryData *v31; // rax
  __m128 v32; // xmm1
  __m128 v33; // xmm0
  const struct CRoundedRectangleGeometryData *v34; // rax
  __m128 v35; // xmm1
  __m128 v36; // xmm0
  const struct CRoundedRectangleGeometryData *v37; // rax
  __m128 v38; // xmm1
  __m128 v39; // xmm0
  const struct CRoundedRectangleGeometryData *v40; // rax
  __m128 v41; // xmm1
  __m128 v42; // xmm0
  float v43; // xmm3_4
  float v44; // xmm0_4
  __m128 v45; // xmm1
  __m128 v46; // xmm0
  char v47; // dl
  unsigned __int64 v48; // rcx
  float v49; // xmm1_4
  float v50; // xmm0_4
  struct D2D_RECT_F v51; // [rsp+20h] [rbp-C8h] BYREF
  struct D2D_POINT_2F v52[4]; // [rsp+38h] [rbp-B0h] BYREF

  v3 = *((_BYTE *)a1 + 52) == 0;
  v5 = *((float *)a1 + 1);
  v6 = a1;
  v7 = a3;
  v8 = *(float *)a1;
  v51.left = *(FLOAT *)a1;
  v51.top = v5;
  if ( v3 )
  {
    v9 = *((float *)a1 + 2);
    v10 = *((float *)a1 + 3);
  }
  else
  {
    v9 = v8 + *((float *)a1 + 2);
    v10 = v5 + *((float *)a1 + 3);
  }
  v11 = *((_BYTE *)a2 + 64);
  v12 = 1;
  v51.bottom = v10;
  v51.right = v9;
  if ( (char)(4 * v11) >> 6 != 1 )
  {
    if ( (char)(4 * v11) >> 6 < 0 )
    {
LABEL_5:
      y = v5 + *((float *)a2 + 13);
      v14 = v10 + *((float *)a2 + 13);
      v15 = *((float *)a2 + 12);
      v16 = v9 + v15;
      x = v15 + v8;
      goto LABEL_6;
    }
    if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)a2)
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)a2 - 1.0) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a2 + 5) - 1.0) & _xmm) < 0.000081380211 )
    {
      *((_BYTE *)a2 + 64) |= 0x30u;
      goto LABEL_5;
    }
    v11 = *((_BYTE *)a2 + 64) & 0xCF | 0x10;
    *((_BYTE *)a2 + 64) = v11;
  }
  if ( v11 >> 6 == 1 )
  {
    goto LABEL_75;
  }
  if ( v11 >> 6 >= 0 )
  {
    v47 = *((_BYTE *)a2 + 65);
    if ( (char)(4 * v47) >> 6 != 1 )
    {
      if ( (char)(4 * v47) >> 6 < 0 )
      {
LABEL_73:
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a2 + 1) - 0.0) & _xmm) < 0.000081380211
          && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a2 + 4) - 0.0) & _xmm) < 0.000081380211 )
        {
          *((_BYTE *)a2 + 64) = v11 | 0xC0;
          goto LABEL_56;
        }
        goto LABEL_74;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                          (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)a2 + 7) & _xmm) * 61440.0)
                                        + (float)(COERCE_FLOAT(*((_DWORD *)a2 + 3) & _xmm) * 61440.0))
                                + COERCE_FLOAT(*((_DWORD *)a2 + 15) & _xmm))
                        - 1.0) & _xmm) < 0.000081380211 )
      {
        *((_BYTE *)a2 + 65) = v47 | 0x30;
        goto LABEL_73;
      }
      *((_BYTE *)a2 + 65) = v47 & 0xCF | 0x10;
    }
LABEL_74:
    *((_BYTE *)a2 + 64) = v11 & 0x3F | 0x40;
LABEL_75:
    CMILMatrix::Transform2DRectToPerspective(a2, &v51, v52);
    x = v52[0].x;
    v48 = 1LL;
    y = v52[0].y;
    v16 = v52[0].x;
    v14 = v52[0].y;
    do
    {
      v49 = v52[v48].x;
      v50 = v52[v48].y;
      x = fminf(x, v49);
      ++v48;
      y = fminf(y, v50);
      v16 = fmaxf(v16, v49);
      v14 = fmaxf(v14, v50);
    }
    while ( v48 < 4 );
    goto LABEL_6;
  }
LABEL_56:
  v43 = *((float *)a2 + 5);
  x = (float)(*(float *)a2 * v8) + *((float *)a2 + 12);
  y = (float)(v5 * v43) + *((float *)a2 + 13);
  v16 = (float)(v9 * *(float *)a2) + *((float *)a2 + 12);
  v14 = (float)(v10 * v43) + *((float *)a2 + 13);
  if ( *(float *)a2 <= 0.0 || v43 <= 0.0 )
  {
    if ( x > v16 )
    {
      x = v16;
      v16 = (float)(*(float *)a2 * v8) + *((float *)a2 + 12);
    }
    if ( y > v14 )
    {
      v44 = y;
      y = v14;
      v14 = v44;
    }
  }
LABEL_6:
  v18 = *((_BYTE *)a2 + 65);
  if ( (char)(v18 << 6) >> 6 == 1 )
  {
    v20 = 0;
    goto LABEL_16;
  }
  if ( (char)(v18 << 6) >> 6 < 0 )
  {
    v20 = 1;
    goto LABEL_70;
  }
  if ( (char)(4 * v18) >> 6 == 1 )
  {
    goto LABEL_14;
  }
  if ( (char)(4 * v18) >> 6 >= 0 )
  {
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                        (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)a2 + 7) & _xmm) * 61440.0)
                                      + (float)(COERCE_FLOAT(*((_DWORD *)a2 + 3) & _xmm) * 61440.0))
                              + COERCE_FLOAT(*((_DWORD *)a2 + 15) & _xmm))
                      - 1.0) & _xmm) >= 0.000081380211 )
    {
      v18 = v18 & 0xCF | 0x10;
      goto LABEL_14;
    }
    v18 |= 0x30u;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)a2 - 0.0) & _xmm) < 0.000081380211
    && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a2 + 5) - 0.0) & _xmm) < 0.000081380211 )
  {
    *((_BYTE *)a2 + 64) &= 0xCu;
    v19 = v18 | 3;
    *((_BYTE *)a2 + 64) |= 0x51u;
    v20 = 1;
    goto LABEL_15;
  }
LABEL_14:
  v20 = 0;
  v19 = v18 & 0xFC | 1;
LABEL_15:
  *((_BYTE *)a2 + 65) = v19;
  if ( !v20 )
  {
LABEL_16:
    v21 = *(_DWORD *)a2;
    v22 = *((_DWORD *)a2 + 5);
    goto LABEL_17;
  }
LABEL_70:
  v21 = *((_DWORD *)a2 + 1);
  v22 = *((_DWORD *)a2 + 4);
LABEL_17:
  LODWORD(v23) = v21 & _xmm;
  LODWORD(v24) = v22 & _xmm;
  if ( *((_BYTE *)v6 + 52) )
  {
    v45 = (__m128)*((unsigned int *)v6 + 4);
    v46 = (__m128)*((unsigned int *)v6 + 5);
    *(float *)v7 = x;
    *((float *)v7 + 1) = y;
    v45.m128_f32[0] = v45.m128_f32[0] * v23;
    *((_BYTE *)v7 + 52) = 1;
    *((float *)v7 + 2) = v16 - x;
    *((float *)v7 + 3) = v14 - y;
    v46.m128_f32[0] = v46.m128_f32[0] * v24;
    if ( v20 )
    {
      v46 = _mm_unpacklo_ps(v46, v45);
      v45.m128_u64[0] = v46.m128_u64[0];
      v46.m128_i32[0] = _mm_shuffle_ps(v46, v46, 85).m128_u32[0];
      *(_QWORD *)&v51.left = v45.m128_u64[0];
    }
    *((_DWORD *)v7 + 4) = v45.m128_i32[0];
    *((_DWORD *)v7 + 5) = v46.m128_i32[0];
  }
  else
  {
    *(float *)v7 = x;
    *((float *)v7 + 1) = y;
    *((float *)v7 + 2) = v16;
    *((float *)v7 + 3) = v14;
    *((_BYTE *)v7 + 52) = 0;
    v25 = *(float *)a2 < 0.0 || *((float *)a2 + 1) < 0.0;
    v26 = *((float *)a2 + 4) < 0.0 || *((float *)a2 + 5) < 0.0;
    if ( v25 )
    {
      if ( v26 )
      {
        v28 = 2;
        v30 = 0;
        v29 = 3;
      }
      else
      {
        v29 = 0;
        v28 = 1;
        v12 = 2;
        v30 = 3;
      }
    }
    else if ( v26 )
    {
      v28 = 3;
      v30 = 1;
      v12 = 0;
      v29 = 2;
    }
    else
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v28 = _mm_cvtsi128_si32(si128);
      v12 = _mm_cvtsi128_si32(_mm_srli_si128(si128, 12));
      v29 = _mm_cvtsi128_si32(_mm_srli_si128(si128, 4));
      v30 = _mm_cvtsi128_si32(_mm_srli_si128(si128, 8));
    }
    if ( v20 )
    {
      v12 = v29;
      v29 = 3;
    }
    if ( *((_BYTE *)v6 + 52) )
    {
      v31 = v6;
    }
    else
    {
      v31 = (const struct CRoundedRectangleGeometryData *)((char *)v6 + 8 * v28);
    }
    v32 = (__m128)*((unsigned int *)v31 + 4);
    v33 = (__m128)*((unsigned int *)v31 + 5);
    v32.m128_f32[0] = v32.m128_f32[0] * v23;
    v33.m128_f32[0] = v33.m128_f32[0] * v24;
    if ( v20 )
    {
      v33 = _mm_unpacklo_ps(v33, v32);
      v32.m128_u64[0] = v33.m128_u64[0];
      v33.m128_i32[0] = _mm_shuffle_ps(v33, v33, 85).m128_u32[0];
      *(_QWORD *)&v51.left = v32.m128_u64[0];
    }
    *((_DWORD *)v7 + 4) = v32.m128_i32[0];
    *((_DWORD *)v7 + 5) = v33.m128_i32[0];
    if ( *((_BYTE *)v6 + 52) )
    {
      v34 = v6;
    }
    else
    {
      v34 = (const struct CRoundedRectangleGeometryData *)((char *)v6 + 8 * v29);
    }
    v35 = (__m128)*((unsigned int *)v34 + 4);
    v36 = (__m128)*((unsigned int *)v34 + 5);
    v35.m128_f32[0] = v35.m128_f32[0] * v23;
    v36.m128_f32[0] = v36.m128_f32[0] * v24;
    if ( v20 )
    {
      v36 = _mm_unpacklo_ps(v36, v35);
      v35.m128_u64[0] = v36.m128_u64[0];
      v36.m128_i32[0] = _mm_shuffle_ps(v36, v36, 85).m128_u32[0];
      *(_QWORD *)&v51.left = v35.m128_u64[0];
    }
    *((_DWORD *)v7 + 6) = v35.m128_i32[0];
    *((_DWORD *)v7 + 7) = v36.m128_i32[0];
    if ( *((_BYTE *)v6 + 52) )
    {
      v37 = v6;
    }
    else
    {
      v37 = (const struct CRoundedRectangleGeometryData *)((char *)v6 + 8 * v30);
    }
    v38 = (__m128)*((unsigned int *)v37 + 4);
    v39 = (__m128)*((unsigned int *)v37 + 5);
    v38.m128_f32[0] = v38.m128_f32[0] * v23;
    v39.m128_f32[0] = v39.m128_f32[0] * v24;
    if ( v20 )
    {
      v39 = _mm_unpacklo_ps(v39, v38);
      v38.m128_u64[0] = v39.m128_u64[0];
      v39.m128_i32[0] = _mm_shuffle_ps(v39, v39, 85).m128_u32[0];
      *(_QWORD *)&v51.left = v38.m128_u64[0];
    }
    *((_DWORD *)v7 + 8) = v38.m128_i32[0];
    *((_DWORD *)v7 + 9) = v39.m128_i32[0];
    if ( *((_BYTE *)v6 + 52) )
    {
      v40 = v6;
    }
    else
    {
      v40 = (const struct CRoundedRectangleGeometryData *)((char *)v6 + 8 * v12);
    }
    v41 = (__m128)*((unsigned int *)v40 + 4);
    v42 = (__m128)*((unsigned int *)v40 + 5);
    v41.m128_f32[0] = v41.m128_f32[0] * v23;
    v42.m128_f32[0] = v42.m128_f32[0] * v24;
    if ( v20 )
    {
      v42 = _mm_unpacklo_ps(v42, v41);
      v41.m128_u64[0] = v42.m128_u64[0];
      v42.m128_i32[0] = _mm_shuffle_ps(v42, v42, 85).m128_u32[0];
      *(_QWORD *)&v51.left = v41.m128_u64[0];
    }
    *((_DWORD *)v7 + 10) = v41.m128_i32[0];
    *((_DWORD *)v7 + 11) = v42.m128_i32[0];
  }
  *((float *)v7 + 12) = fminf(v23, v24) * *((float *)v6 + 12);
}
