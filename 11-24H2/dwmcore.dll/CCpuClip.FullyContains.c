/*
 * XREFs of ?FullyContains@CCpuClip@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBUD2D_MATRIX_3X2_F@@@Z
 * Callers:
 *     ?DoesCpuClipFullyContainRect@CDrawingContext@@QEBA_NAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 *     ?Draw@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@@Z
 *     ?InsertWorker@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?IsDrawListCacheDirty@CContent@@UEAA_NPEAVCDrawListCache@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ?FillContainsRect@CRoundedRectangleGeometryData@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetRectangleCount@CRegion@FastRegion@@QEBAIXZ
 *     ?GetTightBounds@CRectanglesShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetTightBounds@CRegionShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?HasAnyRoundedCorners@CRoundedRectangleGeometryData@@QEBA_NXZ
 *     ?IsAxisAlignedRectangle@CShapePtr@@QEBA_NXZ
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CCpuClip::FullyContains(_QWORD *a1, struct D2D_RECT_F *a2, __int32 *a3)
{
  float *v3; // rbx
  CRoundedRectangleShape *v7; // rcx
  bool (__fastcall *v8)(CRoundedRectangleShape *__hidden, unsigned int *); // rax
  __int64 v10; // rax
  CRoundedRectangleShape *v11; // r14
  __int32 v12; // xmm1_4
  __int32 v13; // xmm0_4
  __int32 v14; // xmm1_4
  __int32 v15; // xmm0_4
  unsigned __int32 v16; // xmm1_4
  char v17; // di
  void (__fastcall *v18)(CRoundedRectangleShape *, struct D2D_RECT_F *, _QWORD); // rax
  float v19; // xmm6_4
  float v20; // xmm7_4
  float v21; // xmm9_4
  float v22; // xmm8_4
  __m128 v23; // xmm3
  float x; // xmm5_4
  float y; // xmm10_4
  float v26; // xmm4_4
  CMILMatrix *v27; // rcx
  float v28; // xmm1_4
  float v29; // xmm3_4
  float v30; // xmm4_4
  float v31; // xmm2_4
  float v32; // xmm5_4
  float v33; // xmm6_4
  __m128 v34; // xmm0
  __m128 v35; // xmm1
  __m128 v36; // xmm0
  __m128 v37; // xmm1
  __m128 v38; // xmm1
  __m128 v39; // xmm1
  float v40; // xmm1_4
  float v41; // xmm0_4
  unsigned __int64 v42; // rcx
  int v43; // [rsp+20h] [rbp-E0h] BYREF
  __m128 v44; // [rsp+24h] [rbp-DCh] BYREF
  __m256i v45; // [rsp+34h] [rbp-CCh]
  _BYTE v46[20]; // [rsp+54h] [rbp-ACh]
  _OWORD v47[4]; // [rsp+70h] [rbp-90h] BYREF
  int v48; // [rsp+B0h] [rbp-50h]
  struct D2D_RECT_F v49; // [rsp+C0h] [rbp-40h] BYREF
  struct D2D_POINT_2F v50[4]; // [rsp+D0h] [rbp-30h] BYREF

  v3 = 0LL;
  v48 = 0;
  if ( !*((_BYTE *)a1 + 108) )
  {
    v7 = (CRoundedRectangleShape *)*a1;
    v43 = 0;
    v8 = *(bool (__fastcall **)(CRoundedRectangleShape *__hidden, unsigned int *))(*(_QWORD *)v7 + 64LL);
    if ( v8 == CRoundedRectangleShape::IsRectangles )
    {
      if ( CRoundedRectangleGeometryData::HasAnyRoundedCorners((CRoundedRectangleGeometryData *)(*((_QWORD *)v7 + 2)
                                                                                               + 16LL)) )
      {
        goto LABEL_4;
      }
LABEL_9:
      v11 = (CRoundedRectangleShape *)*a1;
      if ( a3 )
      {
        v12 = a3[1];
        v44.m128_i32[0] = *a3;
        v13 = a3[2];
        *(_QWORD *)&v46[12] = 1065353216LL;
        v45.m256i_i32[0] = v13;
        v44.m128_i32[1] = v12;
        v14 = a3[3];
        *(_OWORD *)&v45.m256i_u64[1] = 0LL;
        v44.m128_u64[1] = 0LL;
        v15 = a3[4];
        v45.m256i_i32[1] = v14;
        v16 = a3[5];
        *(_DWORD *)v46 = v15;
        *(_QWORD *)&v46[4] = v16;
        v45.m256i_i64[3] = 1065353216LL;
        v46[16] = 8;
        v46[17] = 40;
        CMILMatrix::Multiply(&v44, (__m128 *)a1 + 2, (struct CMILMatrix *)v47);
        v3 = (float *)v47;
      }
      else
      {
        v3 = (float *)(a1 + 4);
      }
      goto LABEL_11;
    }
    if ( v8 == CRectanglesShape::IsRectangles )
    {
      v10 = (__int64)(*((_QWORD *)v7 + 3) - *((_QWORD *)v7 + 2)) >> 4;
    }
    else if ( v8 == CRegionShape::IsRectangles )
    {
      LODWORD(v10) = FastRegion::CRegion::GetRectangleCount((int **)v7 + 2);
    }
    else
    {
      if ( !v8(v7, (unsigned int *)&v43) )
      {
        goto LABEL_4;
      }
      LODWORD(v10) = v43;
    }
    if ( (_DWORD)v10 == 1 )
    {
      goto LABEL_9;
    }
LABEL_4:
    if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1) )
    {
      return 0;
    }
    goto LABEL_9;
  }
  if ( !CShapePtr::IsAxisAlignedRectangle((int ***)a1 + 2)
    && (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)a1[2] + 8LL))(a1[2]) )
  {
    return 0;
  }
  v11 = (CRoundedRectangleShape *)a1[2];
  if ( a3 )
  {
    v28 = *(float *)a3;
    v29 = *((float *)a3 + 2);
    v30 = *((float *)a3 + 3);
    v31 = *((float *)a3 + 1);
    v32 = *((float *)a3 + 4);
    v33 = *((float *)a3 + 5);
    *(_OWORD *)&v45.m256i_u64[1] = 0LL;
    *(_QWORD *)&v46[12] = 0x28083F800000LL;
    v44.m128_u64[1] = 0LL;
    v34 = (__m128)v44.m128_u64[0];
    *(_DWORD *)&v46[8] = 0;
    v45.m256i_i64[3] = 1065353216LL;
    v3 = (float *)v47;
    v34.m128_f32[0] = v28;
    v35 = *(__m128 *)v45.m256i_i8;
    v35.m128_f32[0] = v29;
    v36 = _mm_shuffle_ps(v34, v34, 225);
    v37 = _mm_shuffle_ps(v35, v35, 225);
    v36.m128_f32[0] = v31;
    v37.m128_f32[0] = v30;
    v47[1] = _mm_shuffle_ps(v37, v37, 225);
    v38 = *(__m128 *)v46;
    v48 = 10248;
    v47[0] = _mm_shuffle_ps(v36, v36, 225);
    v38.m128_f32[0] = v32;
    v39 = _mm_shuffle_ps(v38, v38, 225);
    v39.m128_f32[0] = v33;
    v47[2] = *(_OWORD *)&v45.m256i_u64[2];
    v47[3] = _mm_shuffle_ps(v39, v39, 225);
  }
LABEL_11:
  if ( !v11 )
  {
    return 0;
  }
  if ( !(*(unsigned int (__fastcall **)(CRoundedRectangleShape *))(*(_QWORD *)v11 + 8LL))(v11) )
  {
    return CRoundedRectangleGeometryData::FillContainsRect(*((_QWORD *)v11 + 2) + 16LL, a2, (__int64)v3);
  }
  v17 = 0;
  v18 = *(void (__fastcall **)(CRoundedRectangleShape *, struct D2D_RECT_F *, _QWORD))(*(_QWORD *)v11 + 48LL);
  v49 = 0LL;
  if ( (char *)v18 == (char *)CRectanglesShape::GetTightBounds )
  {
    CRectanglesShape::GetTightBounds((__int64)v11, &v49, 0LL);
  }
  else if ( (char *)v18 == (char *)CRegionShape::GetTightBounds )
  {
    CRegionShape::GetTightBounds((__int64)v11, (__int64)&v49, 0LL);
  }
  else
  {
    v18(v11, &v49, 0LL);
  }
  if ( v49.right > v49.left && v49.bottom > v49.top )
  {
    if ( v49.left <= -3.4028235e38 )
    {
      v49.left = FLOAT_N3_4028235e38;
      v19 = FLOAT_N3_4028235e38;
    }
    else
    {
      v19 = v49.left + -0.015625;
      v49.left = v49.left + -0.015625;
    }
    if ( v49.top <= -3.4028235e38 )
    {
      v49.top = FLOAT_N3_4028235e38;
      v20 = FLOAT_N3_4028235e38;
    }
    else
    {
      v20 = v49.top + -0.015625;
      v49.top = v49.top + -0.015625;
    }
    if ( v49.right >= 3.4028235e38 )
    {
      v49.right = FLOAT_3_4028235e38;
      v21 = FLOAT_3_4028235e38;
    }
    else
    {
      v21 = v49.right + 0.015625;
      v49.right = v49.right + 0.015625;
    }
    if ( v49.bottom >= 3.4028235e38 )
    {
      v49.bottom = FLOAT_3_4028235e38;
      v22 = FLOAT_3_4028235e38;
    }
    else
    {
      v22 = v49.bottom + 0.015625;
      v49.bottom = v49.bottom + 0.015625;
    }
    if ( !v3 )
    {
      v23 = *(__m128 *)a2;
      LODWORD(v26) = _mm_shuffle_ps(v23, v23, 255).m128_u32[0];
      LODWORD(x) = _mm_shuffle_ps(*(__m128 *)a2, *(__m128 *)a2, 170).m128_u32[0];
      LODWORD(y) = _mm_shuffle_ps(*(__m128 *)a2, *(__m128 *)a2, 85).m128_u32[0];
      goto LABEL_31;
    }
    if ( (char)(4 * *((_BYTE *)v3 + 64)) >> 6 != 1 )
    {
      if ( (char)(4 * *((_BYTE *)v3 + 64)) >> 6 < 0 )
      {
LABEL_30:
        v23.m128_f32[0] = v3[12] + a2->left;
        x = v3[12] + a2->right;
        y = v3[13] + a2->top;
        v26 = v3[13] + a2->bottom;
LABEL_31:
        if ( x <= v23.m128_f32[0] || v26 <= y || v23.m128_f32[0] >= v19 && y >= v20 && v21 >= x && v22 >= v26 )
        {
          return 1;
        }
        return v17;
      }
      if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)v3)
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*v3 - 1.0) & _xmm) < 0.000081380211
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(v3[5] - 1.0) & _xmm) < 0.000081380211 )
      {
        *((_BYTE *)v3 + 64) |= 0x30u;
        goto LABEL_30;
      }
      *((_BYTE *)v3 + 64) &= ~0x20u;
      *((_BYTE *)v3 + 64) |= 0x10u;
    }
    if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)v3) )
    {
      v23.m128_f32[0] = (float)(*v3 * a2->left) + v3[12];
      y = (float)(v3[5] * a2->top) + v3[13];
      x = (float)(*v3 * a2->right) + v3[12];
      v26 = (float)(v3[5] * a2->bottom) + v3[13];
      if ( *v3 <= 0.0 || v3[5] <= 0.0 )
      {
        if ( v23.m128_f32[0] > x )
        {
          v23.m128_f32[0] = (float)(*v3 * a2->right) + v3[12];
          x = (float)(*v3 * a2->left) + v3[12];
        }
        if ( y > v26 )
        {
          y = (float)(v3[5] * a2->bottom) + v3[13];
          v26 = (float)(v3[5] * a2->top) + v3[13];
        }
      }
    }
    else
    {
      CMILMatrix::Transform2DRectToPerspective(v27, a2, v50);
      v23.m128_i32[0] = LODWORD(v50[0].x);
      v42 = 1LL;
      y = v50[0].y;
      x = v50[0].x;
      v26 = v50[0].y;
      do
      {
        v40 = v50[v42].x;
        v41 = v50[v42].y;
        v23.m128_f32[0] = fminf(v23.m128_f32[0], v40);
        ++v42;
        y = fminf(y, v41);
        x = fmaxf(x, v40);
        v26 = fmaxf(v26, v41);
      }
      while ( v42 < 4 );
    }
    goto LABEL_31;
  }
  return v17;
}
