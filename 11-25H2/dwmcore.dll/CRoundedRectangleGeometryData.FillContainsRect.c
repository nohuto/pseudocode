/*
 * XREFs of ?FillContainsRect@CRoundedRectangleGeometryData@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?FillContainsRect@CRoundedRectangleGeometryData@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?FullyContains@CCpuClip@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 * Callees:
 *     ??$Is90Or270RotationWithTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$SetToBoundsOfUnorderedPointSet@UD2D_POINT_2F@@@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXV?$span@$$CBUD2D_POINT_2F@@$0?0@gsl@@@Z
 *     ?FillContainsRect@CRoundedRectangleGeometryData@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     ?Transform@CMILMatrix@@QEBAXPEBUD2D_POINT_2F@@PEAU2@I@Z
 *     __security_check_cookie
 */

char __fastcall CRoundedRectangleGeometryData::FillContainsRect(__int64 a1, struct D2D_RECT_F *a2, __int64 a3)
{
  float v6; // xmm14_4
  float v7; // xmm15_4
  float v8; // xmm13_4
  float v9; // xmm12_4
  struct D2D_RECT_F v10; // xmm0
  float v11; // xmm0_4
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm3_4
  __m128 v15; // xmm6
  float bottom; // xmm8_4
  float right; // xmm10_4
  float top; // xmm7_4
  float v19; // xmm10_4
  float v20; // xmm6_4
  float v21; // xmm7_4
  float v22; // xmm8_4
  __m128 v23; // xmm3
  __m128 v24; // xmm4
  float v25; // xmm9_4
  float v26; // xmm2_4
  __m128 v27; // xmm0
  float v28; // xmm1_4
  float v29; // xmm5_4
  float v30; // xmm11_4
  FLOAT v31; // xmm0_4
  float v32; // xmm3_4
  float v33; // xmm13_4
  int v34; // xmm3_4
  FLOAT v35; // xmm0_4
  bool v36; // cf
  float v37; // xmm14_4
  float v38; // xmm9_4
  float v39; // xmm12_4
  FLOAT v40; // xmm1_4
  FLOAT v41; // xmm0_4
  FLOAT left; // xmm2_4
  FLOAT v43; // xmm1_4
  __int64 i; // rcx
  float *v45; // rax
  __int64 j; // rax
  float v47; // xmm1_4
  float v48; // xmm0_4
  char v50; // cl
  FLOAT v51; // xmm3_4
  float v52; // xmm1_4
  FLOAT v53; // xmm2_4
  float v54; // xmm1_4
  float v55; // xmm0_4
  float v56; // xmm1_4
  __int64 v57; // rcx
  char v58; // dl
  CMILMatrix *v59; // rcx
  float v60; // xmm2_4
  float v61; // xmm6_4
  float v62; // xmm4_4
  float v63; // xmm3_4
  float v64; // xmm5_4
  float v65; // xmm5_4
  CMILMatrix *v66; // rcx
  char v67; // r10
  float v68; // xmm2_4
  float v69; // xmm3_4
  float v70; // xmm8_4
  float v71; // xmm0_4
  float v72; // xmm1_4
  char v73; // r10
  float v74; // xmm0_4
  float v75; // xmm0_4
  float x; // xmm0_4
  float y; // xmm1_4
  float v78; // xmm2_4
  float v79; // xmm3_4
  unsigned __int64 v80; // rcx
  float v81; // [rsp+20h] [rbp-E0h]
  float v82; // [rsp+20h] [rbp-E0h]
  float v83; // [rsp+24h] [rbp-DCh]
  float v84; // [rsp+24h] [rbp-DCh]
  float v85; // [rsp+2Ch] [rbp-D4h]
  struct D2D_RECT_F v86; // [rsp+30h] [rbp-D0h] BYREF
  FLOAT v87; // [rsp+40h] [rbp-C0h]
  FLOAT v88; // [rsp+44h] [rbp-BCh]
  FLOAT v89; // [rsp+48h] [rbp-B8h]
  FLOAT v90; // [rsp+4Ch] [rbp-B4h]
  unsigned __int64 v91; // [rsp+50h] [rbp-B0h] BYREF
  struct D2D_POINT_2F *v92; // [rsp+58h] [rbp-A8h]
  float v93; // [rsp+60h] [rbp-A0h]
  float v94; // [rsp+64h] [rbp-9Ch]
  int v95; // [rsp+68h] [rbp-98h]
  float v96; // [rsp+6Ch] [rbp-94h]
  struct D2D_POINT_2F v97; // [rsp+70h] [rbp-90h] BYREF
  float v98; // [rsp+78h] [rbp-88h]
  float v99; // [rsp+7Ch] [rbp-84h]
  float v100; // [rsp+80h] [rbp-80h]
  float v101; // [rsp+84h] [rbp-7Ch]
  float v102; // [rsp+88h] [rbp-78h]
  float v103; // [rsp+8Ch] [rbp-74h]
  struct D2D_POINT_2F v104; // [rsp+90h] [rbp-70h] BYREF

  if ( !a3 )
  {
    goto LABEL_2;
  }
  v50 = *(_BYTE *)(a3 + 64);
  if ( v50 >> 6 != 1 )
  {
    if ( v50 >> 6 < 0 )
    {
      goto LABEL_50;
    }
    v58 = *(_BYTE *)(a3 + 65);
    if ( (char)(4 * v58) >> 6 != 1 )
    {
      if ( (char)(4 * v58) >> 6 < 0 )
      {
LABEL_73:
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a3 + 4) - 0.0) & _xmm) < 0.000081380211
          && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a3 + 16) - 0.0) & _xmm) < 0.000081380211 )
        {
          *(_BYTE *)(a3 + 64) = v50 | 0xC0;
          goto LABEL_50;
        }
        goto LABEL_74;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                          (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a3 + 28) & _xmm) * 61440.0)
                                        + (float)(COERCE_FLOAT(*(_DWORD *)(a3 + 12) & _xmm) * 61440.0))
                                + COERCE_FLOAT(*(_DWORD *)(a3 + 60) & _xmm))
                        - 1.0) & _xmm) < 0.000081380211 )
      {
        *(_BYTE *)(a3 + 65) = v58 | 0x30;
        goto LABEL_73;
      }
      *(_BYTE *)(a3 + 65) = v58 & 0xCF | 0x10;
    }
LABEL_74:
    *(_BYTE *)(a3 + 64) = v50 & 0x3F | 0x40;
  }
  if ( CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>(a3) )
  {
LABEL_50:
    if ( (char)(4 * *(_BYTE *)(a3 + 64)) >> 6 != 1 )
    {
      if ( (char)(4 * *(_BYTE *)(a3 + 64)) >> 6 < 0 )
      {
LABEL_52:
        v51 = *(float *)(a3 + 48) + a2->right;
        v52 = *(float *)(a3 + 52);
        v53 = v52 + a2->bottom;
        v54 = v52 + a2->top;
        v86.left = *(float *)(a3 + 48) + a2->left;
        v86.right = v51;
        v86.bottom = v53;
        goto LABEL_53;
      }
      if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(a3)
        && v65 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)a3 - 1.0) & _xmm)
        && v65 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a3 + 20) - 1.0) & _xmm) )
      {
        *(_BYTE *)(a3 + 64) |= 0x30u;
        goto LABEL_52;
      }
      *(_BYTE *)(a3 + 64) &= ~0x20u;
      *(_BYTE *)(a3 + 64) |= 0x10u;
    }
    if ( !CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(a3) )
    {
      CMILMatrix::Transform2DRectToPerspective(v59, a2, &v97);
      x = v97.x;
      v80 = 1LL;
      y = v97.y;
      v78 = v97.x;
      v79 = v97.y;
      do
      {
        x = fminf(x, *(&v97.x + 2 * v80));
        v86.left = x;
        y = fminf(y, *(&v97.y + 2 * v80));
        v86.top = y;
        v78 = fmaxf(v78, *(&v97.x + 2 * v80));
        v86.right = v78;
        v79 = fmaxf(v79, *(&v97.y + 2 * v80++));
        v86.bottom = v79;
      }
      while ( v80 < 4 );
      return CRoundedRectangleGeometryData::FillContainsRect(a1, &v86, 0LL);
    }
    v60 = *(float *)a3;
    v61 = *(float *)(a3 + 20);
    v62 = (float)(*(float *)a3 * a2->left) + *(float *)(a3 + 48);
    v63 = (float)(v61 * a2->top) + *(float *)(a3 + 52);
    v64 = (float)(*(float *)a3 * a2->right) + *(float *)(a3 + 48);
    v54 = (float)(v61 * a2->bottom) + *(float *)(a3 + 52);
    v86.left = v62;
    v86.top = v63;
    v86.right = v64;
    v86.bottom = v54;
    if ( v60 > 0.0 && v61 > 0.0 )
    {
      return CRoundedRectangleGeometryData::FillContainsRect(a1, &v86, 0LL);
    }
    if ( v62 > v64 )
    {
      v86.left = v64;
      v86.right = v62;
    }
    if ( v63 <= v54 )
    {
      return CRoundedRectangleGeometryData::FillContainsRect(a1, &v86, 0LL);
    }
    v86.bottom = v63;
LABEL_53:
    v86.top = v54;
    return CRoundedRectangleGeometryData::FillContainsRect(a1, &v86, 0LL);
  }
LABEL_2:
  v6 = *(float *)(a1 + 4);
  v7 = *(float *)a1;
  if ( *(_BYTE *)(a1 + 52) )
  {
    v8 = v7 + *(float *)(a1 + 8);
    v9 = v6 + *(float *)(a1 + 12);
  }
  else
  {
    v8 = *(float *)(a1 + 8);
    v9 = *(float *)(a1 + 12);
  }
  v86 = 0LL;
  if ( a3 )
  {
    if ( CMILMatrix::IsTranslateIgnoreZ<1>(a3) )
    {
      v15.m128_f32[0] = *(float *)(a3 + 48) + a2->left;
      right = *(float *)(a3 + 48) + a2->right;
      top = *(float *)(a3 + 52) + a2->top;
      bottom = *(float *)(a3 + 52) + a2->bottom;
      goto LABEL_20;
    }
    v84 = 0.0;
    v82 = 0.0;
    if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v57) )
    {
      v68 = *(float *)a3;
      v67 = 1;
      v69 = *(float *)(a3 + 20);
      v15.m128_f32[0] = (float)(*(float *)a3 * a2->left) + *(float *)(a3 + 48);
      right = (float)(*(float *)a3 * a2->right) + *(float *)(a3 + 48);
      v70 = v69 * a2->bottom;
      top = (float)(v69 * a2->top) + *(float *)(a3 + 52);
      LODWORD(v86.left) = v15.m128_i32[0];
      v71 = v15.m128_f32[0];
      bottom = v70 + *(float *)(a3 + 52);
      v72 = right;
      v86.right = right;
      v82 = right;
      v86.top = top;
      v84 = v15.m128_f32[0];
      v86.bottom = bottom;
      if ( v68 > 0.0 )
      {
        v84 = v15.m128_f32[0];
        v82 = right;
        if ( v69 > 0.0 )
        {
          goto LABEL_20;
        }
      }
    }
    else
    {
      bottom = v86.bottom;
      v71 = 0.0;
      right = v86.right;
      v72 = 0.0;
      top = v86.top;
      v15.m128_i32[0] = LODWORD(v86.left);
    }
    if ( v67 || (CMILMatrix::Transform2DRectToPerspective(v66, a2, &v104), v71 = v84, v72 = v82, v73) )
    {
      if ( v71 > v72 )
      {
        v74 = v15.m128_f32[0];
        v15.m128_f32[0] = right;
        right = v74;
      }
      if ( top > bottom )
      {
        v75 = top;
        top = bottom;
        bottom = v75;
      }
    }
    else
    {
      v91 = 4LL;
      v92 = &v104;
      TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::SetToBoundsOfUnorderedPointSet<D2D_POINT_2F>(
        &v86.left,
        &v91);
      bottom = v86.bottom;
      right = v86.right;
      top = v86.top;
      v15.m128_i32[0] = LODWORD(v86.left);
    }
  }
  else
  {
    v10 = *a2;
    v86 = *a2;
    if ( v86.left <= -3.4028235e38 )
    {
      v11 = FLOAT_N3_4028235e38;
    }
    else
    {
      v11 = v10.left + -0.015625;
    }
    if ( v86.top <= -3.4028235e38 )
    {
      v12 = FLOAT_N3_4028235e38;
    }
    else
    {
      v12 = v86.top + -0.015625;
    }
    if ( v86.right >= 3.4028235e38 )
    {
      v13 = FLOAT_3_4028235e38;
    }
    else
    {
      v13 = v86.right + 0.015625;
    }
    if ( v86.bottom >= 3.4028235e38 )
    {
      v14 = FLOAT_3_4028235e38;
    }
    else
    {
      v14 = v86.bottom + 0.015625;
    }
    if ( v8 <= v7 || v9 <= v6 || v7 >= v11 && v6 >= v12 && v13 >= v8 && v14 >= v9 )
    {
      return 0;
    }
    v15 = *(__m128 *)a2;
    LODWORD(bottom) = _mm_shuffle_ps(v15, v15, 255).m128_u32[0];
    LODWORD(right) = _mm_shuffle_ps(*(__m128 *)a2, *(__m128 *)a2, 170).m128_u32[0];
    LODWORD(top) = _mm_shuffle_ps(*(__m128 *)a2, *(__m128 *)a2, 85).m128_u32[0];
  }
LABEL_20:
  v19 = right + -0.015625;
  v20 = v15.m128_f32[0] + 0.015625;
  v21 = top + 0.015625;
  v22 = bottom - 0.015625;
  if ( v19 <= v20 || v22 <= v21 )
  {
    v22 = 0.0;
    v19 = 0.0;
    v21 = 0.0;
    v20 = 0.0;
  }
  if ( v19 > v20 && v22 > v21 && (v20 < v7 || v21 < v6 || v8 < v19 || v9 < v22) )
  {
    return 0;
  }
  v23 = (__m128)*(unsigned int *)(a1 + 16);
  v24 = (__m128)*(unsigned int *)(a1 + 20);
  if ( *(_BYTE *)(a1 + 52) )
  {
    v27 = _mm_unpacklo_ps(v23, v24);
    v29 = v27.m128_f32[0];
    v91 = _mm_shuffle_ps(v27, v27, 85).m128_u64[0];
    *(_QWORD *)&v86.left = v27.m128_u64[0];
    v25 = v27.m128_f32[0];
    v28 = *(float *)&v91;
    LODWORD(v30) = _mm_shuffle_ps(v27, v27, 85).m128_u32[0];
    v26 = v30;
  }
  else
  {
    v25 = *(float *)(a1 + 24);
    v26 = *(float *)(a1 + 28);
    v27.m128_i32[0] = *(_DWORD *)(a1 + 32);
    v28 = *(float *)(a1 + 36);
    v29 = *(float *)(a1 + 40);
    v30 = *(float *)(a1 + 44);
  }
  v85 = v25;
  v81 = v27.m128_f32[0];
  v31 = v7 + v23.m128_f32[0];
  v32 = v8;
  v33 = v8 - v81;
  *(FLOAT *)&v91 = v31;
  v97.x = v31;
  v83 = v32 - v25;
  v34 = *(_DWORD *)(a1 + 16);
  v35 = v6 + v24.m128_f32[0];
  v98 = v83;
  v100 = v33;
  v36 = v21 < (float)(v6 + v24.m128_f32[0]);
  v37 = v26 + v6;
  v97.y = v35;
  v99 = v37;
  v38 = v9 - v28;
  v39 = v9 - v30;
  v101 = v38;
  v103 = v39;
  v86.left = v29 + v7;
  v102 = v29 + v7;
  if ( (v36 || v21 < v37 || v39 < v22 || v38 < v22)
    && (v20 < *(float *)&v91 || v20 < v86.left || v83 < v19 || v33 < v19) )
  {
    v94 = v28;
    v40 = a2->top;
    HIDWORD(v92) = LODWORD(v26) ^ _xmm;
    v41 = a2->right;
    v93 = v81;
    left = a2->left;
    LODWORD(v91) = v34 ^ _xmm;
    v86.top = v40;
    v86.bottom = v40;
    v43 = a2->bottom;
    v86.left = left;
    v89 = left;
    HIDWORD(v91) = v24.m128_i32[0] ^ _xmm;
    *(float *)&v92 = v85;
    v95 = LODWORD(v29) ^ _xmm;
    v96 = v30;
    v86.right = v41;
    v87 = v41;
    v88 = v43;
    v90 = v43;
    if ( a3 )
    {
      CMILMatrix::Transform((CMILMatrix *)a3, (const struct D2D_POINT_2F *)&v86, (struct D2D_POINT_2F *)&v86, 4);
    }
    for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
    {
      if ( *(_BYTE *)(a1 + 52) )
      {
        v45 = (float *)(a1 + 16);
      }
      else
      {
        v45 = (float *)(a1 + 8 * ((unsigned int)i + 2LL));
      }
      if ( *v45 > 0.0 && v45[1] > 0.0 )
      {
        if ( a3 )
        {
          for ( j = 0LL; (unsigned int)j < 4; j = (unsigned int)(j + 1) )
          {
            v47 = (float)(*(&v86.left + 2 * j) - *(&v97.x + 2 * i)) / *((float *)&v91 + 2 * i);
            if ( v47 > 0.0 )
            {
              v48 = (float)(*(&v86.top + 2 * j) - *(&v97.y + 2 * i)) / *((float *)&v91 + 2 * i + 1);
              if ( v48 > 0.0 && (float)((float)(v48 * v48) + (float)(v47 * v47)) > 1.0 )
              {
                return 0;
              }
            }
          }
        }
        else
        {
          v55 = (float)(*(&v86.left + 2 * i) - *(&v97.x + 2 * i)) / *((float *)&v91 + 2 * i);
          if ( v55 > 0.0 )
          {
            v56 = (float)(*(&v86.top + 2 * i) - *(&v97.y + 2 * i)) / *((float *)&v91 + 2 * i + 1);
            if ( v56 > 0.0 && (float)((float)(v56 * v56) + (float)(v55 * v55)) > 1.0 )
            {
              return 0;
            }
          }
        }
      }
    }
  }
  return 1;
}
