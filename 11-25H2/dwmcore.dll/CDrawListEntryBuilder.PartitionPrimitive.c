/*
 * XREFs of ?PartitionPrimitive@CDrawListEntryBuilder@@AEAAJIAEBUD2D_RECT_F@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callers:
 *     ?InsertWorker@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 * Callees:
 *     ??$Is90Or270RotationWithTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ?ConvertContextDependentClipToLocal@CCpuClip@@AEAAJXZ
 *     ?GetRectangleCount@CRegion@FastRegion@@QEBAIXZ
 *     ?HasAnyRoundedCorners@CRoundedRectangleGeometryData@@QEBA_NXZ
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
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
  int ***v12; // r15
  int **v13; // rcx
  int *v15; // rax
  bool (__fastcall *v16)(CRectanglesShape *__hidden, unsigned int *); // rax
  __int64 v17; // rax
  __int64 v18; // r15
  DWORD v19; // r13d
  unsigned int v20; // xmm1_4
  _QWORD *v21; // r12
  __m128 v22; // xmm0
  __m128 v23; // xmm1
  char v24; // r15
  __m128 v25; // xmm0
  __m128 v26; // xmm1
  char v27; // al
  __m128 v28; // xmm1
  __int128 v29; // xmm0
  __m128 v30; // xmm1
  __m128 v31; // xmm1
  bool v32; // zf
  __int32 v33; // xmm1_4
  __int32 v34; // xmm0_4
  __int32 v35; // xmm1_4
  int v36; // xmm0_4
  int v37; // xmm1_4
  int v38; // xmm1_4
  __int32 v39; // xmm2_4
  __int64 v40; // rcx
  signed __int32 v41; // eax
  char v42; // [rsp+30h] [rbp-D0h]
  int v43; // [rsp+34h] [rbp-CCh] BYREF
  __int128 v44; // [rsp+38h] [rbp-C8h] BYREF
  __m256i v45; // [rsp+48h] [rbp-B8h]
  _BYTE v46[20]; // [rsp+68h] [rbp-98h]
  __int128 v47; // [rsp+80h] [rbp-80h] BYREF
  __int128 v48; // [rsp+90h] [rbp-70h]
  __int128 v49; // [rsp+A0h] [rbp-60h]
  __m128 v50; // [rsp+B0h] [rbp-50h]
  int v51; // [rsp+C0h] [rbp-40h]
  _DWORD v52[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v53; // [rsp+D8h] [rbp-28h]
  int v54; // [rsp+E0h] [rbp-20h]
  int v55; // [rsp+E4h] [rbp-1Ch]
  __int128 v56; // [rsp+E8h] [rbp-18h]
  __int64 v57; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v58; // [rsp+100h] [rbp+0h]
  int v59; // [rsp+108h] [rbp+8h]
  __int64 v60; // [rsp+10Ch] [rbp+Ch]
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
  v12 = *(int ****)(a1 + 16);
  v13 = *v12;
  if ( *v12 )
  {
    if ( v12[2] )
    {
LABEL_33:
      if ( CShapePtr::IsAxisAlignedRectangle(v12 + 2) )
      {
        return 0LL;
      }
      goto LABEL_23;
    }
    if ( v13 )
    {
      v15 = *v13;
      v43 = 0;
      v16 = (bool (__fastcall *)(CRectanglesShape *__hidden, unsigned int *))*((_QWORD *)v15 + 8);
      if ( v16 == CRoundedRectangleShape::IsRectangles )
      {
        if ( CRoundedRectangleGeometryData::HasAnyRoundedCorners((CRoundedRectangleGeometryData *)(v13[2] + 4)) )
        {
          goto LABEL_23;
        }
      }
      else
      {
        if ( v16 == CRectanglesShape::IsRectangles )
        {
          v17 = ((char *)v13[3] - (char *)v13[2]) >> 4;
        }
        else if ( v16 == CRegionShape::IsRectangles )
        {
          LODWORD(v17) = FastRegion::CRegion::GetRectangleCount(v13 + 2);
        }
        else
        {
          if ( !v16((CRectanglesShape *)v13, (unsigned int *)&v43) )
          {
            goto LABEL_23;
          }
          LODWORD(v17) = v43;
        }
        if ( (_DWORD)v17 != 1 )
        {
LABEL_23:
          v18 = *(_QWORD *)(a1 + 16);
          v19 = 0;
          v51 = 0;
          if ( *(_BYTE *)(v18 + 108) )
          {
            if ( !*(_QWORD *)(v18 + 16) )
            {
              v41 = CCpuClip::ConvertContextDependentClipToLocal((CCpuClip *)v18);
              v19 = v41;
              if ( v41 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v41, 0x85u, 0LL);
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x81Du, 0LL);
                return v19;
              }
            }
            v27 = BYTE1(v51) & 0xC0 | 0x29;
            v21 = *(_QWORD **)(v18 + 16);
            v24 = -86;
            v47 = _xmm;
            v29 = _xmm;
            v48 = _xmm;
            v31 = *(__m128 *)&_xmm.r;
            BYTE1(v51) = v27;
            LOBYTE(v51) = -86;
          }
          else
          {
            v20 = *(_DWORD *)(v18 + 36);
            v21 = *(_QWORD **)v18;
            matrix.m11 = *(FLOAT *)(v18 + 32);
            *(_QWORD *)&matrix.m[0][1] = __PAIR64__(*(_DWORD *)(v18 + 48), v20);
            *(_QWORD *)&matrix.m[1][1] = __PAIR64__(*(_DWORD *)(v18 + 80), *(_DWORD *)(v18 + 52));
            matrix.dy = *(FLOAT *)(v18 + 84);
            D2D1InvertMatrix(&matrix);
            *(_OWORD *)&v45.m256i_u64[1] = 0LL;
            *(_QWORD *)&v46[12] = 0x28083F800000LL;
            v22 = (__m128)(unsigned __int64)v44;
            *(_DWORD *)&v46[8] = 0;
            v22.m128_f32[0] = matrix.m11;
            v23 = *(__m128 *)v45.m256i_i8;
            v24 = 8;
            v25 = _mm_shuffle_ps(v22, v22, 225);
            v23.m128_f32[0] = matrix.m21;
            v45.m256i_i64[3] = 1065353216LL;
            v26 = _mm_shuffle_ps(v23, v23, 225);
            v25.m128_f32[0] = matrix.m12;
            v26.m128_f32[0] = matrix.m22;
            *(__m128 *)v45.m256i_i8 = _mm_shuffle_ps(v26, v26, 225);
            v51 = 10248;
            v27 = 40;
            v48 = *(_OWORD *)v45.m256i_i8;
            v28 = *(__m128 *)v46;
            v44 = (__int128)_mm_shuffle_ps(v25, v25, 225);
            v28.m128_f32[0] = matrix.dx;
            v47 = v44;
            v29 = *(_OWORD *)&v45.m256i_u64[2];
            v30 = _mm_shuffle_ps(v28, v28, 225);
            v30.m128_f32[0] = matrix.dy;
            v31 = _mm_shuffle_ps(v30, v30, 225);
            *(__m128 *)v46 = v31;
          }
          v32 = *(_BYTE *)(a1 + 4489) == 0;
          v42 = v27;
          v50 = v31;
          v49 = v29;
          if ( !v32 )
          {
            v33 = *(_DWORD *)(a1 + 36);
            LODWORD(v44) = *(_DWORD *)(a1 + 32);
            v34 = *(_DWORD *)(a1 + 40);
            *(_QWORD *)&v46[12] = 1065353216LL;
            v45.m256i_i32[0] = v34;
            DWORD1(v44) = v33;
            v35 = *(_DWORD *)(a1 + 44);
            *(_OWORD *)&v45.m256i_u64[1] = 0LL;
            *((_QWORD *)&v44 + 1) = 0LL;
            v36 = *(_DWORD *)(a1 + 48);
            v45.m256i_i32[1] = v35;
            v37 = *(_DWORD *)(a1 + 52);
            *(_DWORD *)v46 = v36;
            *(_DWORD *)&v46[4] = v37;
            v45.m256i_i64[3] = 1065353216LL;
            *(_DWORD *)&v46[8] = 0;
            *(_WORD *)&v46[16] = 10248;
            CMILMatrix::Multiply((__m128 *)&v47, (__m128 *)&v44);
            v24 = v51;
            v42 = BYTE1(v51);
          }
          if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v21 + 8LL))(v21) )
          {
            return v19;
          }
          if ( v24 >> 6 == 1 )
          {
LABEL_39:
            if ( !CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>((__int64)&v47) )
            {
              return v19;
            }
            goto LABEL_30;
          }
          if ( v24 >> 6 < 0 )
          {
LABEL_30:
            v38 = v48;
            v39 = DWORD1(v47);
LABEL_31:
            v40 = v21[2];
            v60 = 0x28083F800000LL;
            v52[0] = v47;
            v54 = v38;
            v55 = DWORD1(v48);
            v56 = 0LL;
            *(_DWORD *)v46 = 0;
            v58 = v50.m128_u64[0];
            v52[1] = v39;
            v53 = 0LL;
            v57 = 1065353216LL;
            v59 = 0;
            CRoundedRectangleGeometryData::Transform_AxisAlignedPreserving(
              (const struct CRoundedRectangleGeometryData *)(v40 + 16),
              (const struct CMILMatrix *)v52,
              (struct CRoundedRectangleGeometryData *)&v44);
            CDrawListEntryBuilder::PartitionPrimitiveWithRoundedRectangleClip(v8, a3, 0x3030303u, (__int64)&v44, a4);
            return v19;
          }
          if ( (char)(4 * v42) >> 6 != 1 )
          {
            if ( (char)(4 * v42) >> 6 < 0 )
            {
LABEL_37:
              v39 = DWORD1(v47);
              if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v47 + 1) - 0.0) & _xmm) < 0.000081380211 )
              {
                v38 = v48;
                if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v48 - 0.0) & _xmm) < 0.000081380211 )
                {
                  goto LABEL_31;
                }
              }
              goto LABEL_38;
            }
            if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                (float)((float)((float)(COERCE_FLOAT(HIDWORD(v48) & _xmm) * 61440.0)
                                              + (float)(COERCE_FLOAT(HIDWORD(v47) & _xmm) * 61440.0))
                                      + COERCE_FLOAT(v50.m128_i32[3] & _xmm))
                              - 1.0) & _xmm) < 0.000081380211 )
            {
              BYTE1(v51) = v42 | 0x30;
              goto LABEL_37;
            }
            BYTE1(v51) = v42 & 0xCF | 0x10;
          }
LABEL_38:
          LOBYTE(v51) = v24 & 0x3F | 0x40;
          goto LABEL_39;
        }
      }
    }
    if ( CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)(v12 + 4)) )
    {
      return 0LL;
    }
    goto LABEL_23;
  }
  if ( v12[2] )
  {
    goto LABEL_33;
  }
  return 0LL;
}
