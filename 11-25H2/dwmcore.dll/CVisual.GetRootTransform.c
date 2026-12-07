/*
 * XREFs of ?GetRootTransform@CVisual@@QEBA_NPEAVCMILMatrix@@_N1@Z
 * Callers:
 *     ?DrawBspPolygonList@CDrawingContext@@QEAAJPEAVCVisual@@0@Z
 *     ?DrawVisual@CDrawingContext@@UEAAJPEAVCVisual@@@Z
 *     ?GetContentBounds@CCursorVisual@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?RailMultimonRenderAndPresent@CRemoteAppRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 *     ?UpdateTransformAndTreeBounds@CVisualCapture@@MEAAXXZ
 * Callees:
 *     ??$IsPure2DUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslate@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScale@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ?GetCount@?$CPtrArray@VCVisual@@@@QEBA_KXZ
 *     ?GetEffectInternal@CVisual@@QEBAPEAVCEffect@@XZ
 *     ?GetRealization@CComponentTransform3D@@UEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?GetRealization@CMatrixTransform3D@@MEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?GetRealization@CMatrixTransform@@MEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?IsOfType@?$CEffectGeneratedT@VCEffect@@VCPropertyChangeResource@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CVisual::GetRootTransform(CVisual *this, struct CMILMatrix *a2, char a3, __int64 a4)
{
  char v5; // r14
  char v8; // cl
  float v9; // xmm2_4
  __m128 *v10; // rdi
  const struct D2D_SIZE_F *v11; // rdx
  char v12; // cl
  struct CMILMatrix *v13; // r8
  void (__fastcall *v14)(CComponentTransform3D *, const struct D2D_SIZE_F *, struct CMILMatrix *, __int64); // rax
  __m128 v15; // xmm10
  __m128 v16; // xmm2
  __m128 v17; // xmm3
  char v18; // cl
  char v19; // dl
  int v20; // xmm7_4
  float v21; // xmm15_4
  float v22; // xmm8_4
  float v23; // xmm9_4
  float v24; // xmm5_4
  float v25; // xmm12_4
  float v26; // xmm11_4
  float v27; // xmm13_4
  float v28; // xmm14_4
  float v29; // xmm4_4
  int v30; // xmm0_4
  int v31; // xmm1_4
  char v32; // r8
  char v33; // cl
  float v34; // xmm11_4
  float v35; // xmm12_4
  float v36; // xmm13_4
  __m128 v37; // xmm3
  __m128 v38; // xmm4
  float v39; // xmm2_4
  float v40; // xmm1_4
  float v41; // xmm4_4
  float v42; // xmm0_4
  float v43; // xmm2_4
  float v44; // xmm3_4
  float v45; // xmm0_4
  float v46; // xmm2_4
  float v48; // xmm2_4
  float v49; // xmm3_4
  float v50; // xmm1_4
  _DWORD *v51; // r8
  _QWORD *v52; // rdi
  unsigned int v53; // edx
  _BYTE *v54; // rcx
  unsigned int i; // eax
  __int64 v56; // rcx
  _QWORD **v57; // r15
  _QWORD *v58; // r15
  __int64 (__fastcall *v59)(); // rax
  __int64 v60; // r9
  __int64 (__fastcall *v61)(); // rax
  __int64 v62; // rax
  int v63; // r12d
  int Count; // r15d
  bool v65; // r13
  struct CTreeEffect *(__fastcall *v66)(CLayerVisual *); // rax
  struct CTreeEffect *v67; // rax
  const struct D2D_SIZE_F *v68; // rdx
  char v69; // cl
  struct CMILMatrix *v70; // r8
  void (__fastcall *v71)(CComponentTransform3D *, const struct D2D_SIZE_F *, struct CMILMatrix *, __int64); // rax
  __m128 v72; // xmm0
  __int128 v73; // xmm1
  __int128 v74; // xmm0
  __int128 v75; // xmm1
  __int128 v76; // xmm1
  int v77; // eax
  __int128 v78; // xmm0
  __int128 v79; // xmm1
  __m128 v80; // xmm9
  __m128 v81; // xmm7
  __m128 v82; // xmm8
  __m128 v83; // xmm5
  float v84; // xmm2_4
  float v85; // xmm5_4
  float v86; // xmm1_4
  float v87; // xmm13_4
  float v88; // xmm11_4
  float v89; // xmm4_4
  float v90; // xmm2_4
  float v91; // xmm14_4
  float v92; // xmm12_4
  float v93; // xmm10_4
  float v94; // xmm3_4
  char v95; // dl
  char v96; // cl
  float v97; // xmm0_4
  float v98; // xmm11_4
  float v99; // xmm9_4
  float v100; // xmm8_4
  float v101; // xmm10_4
  float v102; // xmm12_4
  float v103; // xmm3_4
  float v104; // xmm5_4
  float v105; // xmm7_4
  float v106; // xmm0_4
  float v107; // xmm0_4
  float v108; // xmm0_4
  float v109; // xmm1_4
  __m128 v110; // xmm10
  __m128 v111; // xmm10
  __m128 v112; // xmm10
  float v113; // xmm0_4
  float v114; // xmm3_4
  float v115; // xmm4_4
  float v116; // xmm2_4
  struct CEffect *EffectInternal; // rax
  __m128 v118; // [rsp+20h] [rbp-E0h] BYREF
  __m128 v119; // [rsp+30h] [rbp-D0h]
  __m128 v120; // [rsp+40h] [rbp-C0h]
  _BYTE v121[20]; // [rsp+50h] [rbp-B0h]
  float v122; // [rsp+70h] [rbp-90h]
  float v123; // [rsp+74h] [rbp-8Ch]
  float v124; // [rsp+78h] [rbp-88h]
  __m128 v125; // [rsp+80h] [rbp-80h] BYREF
  __int128 v126; // [rsp+90h] [rbp-70h]
  __int128 v127; // [rsp+A0h] [rbp-60h]
  __int128 v128; // [rsp+B0h] [rbp-50h]
  int v129; // [rsp+C0h] [rbp-40h]

  *(_QWORD *)a2 = 1065353216LL;
  *((_QWORD *)a2 + 1) = 0LL;
  *((_DWORD *)a2 + 4) = 0;
  *(_QWORD *)((char *)a2 + 20) = 1065353216LL;
  v5 = 0;
  *(_QWORD *)((char *)a2 + 28) = 0LL;
  *((_DWORD *)a2 + 9) = 0;
  *((_QWORD *)a2 + 5) = 1065353216LL;
  *((_QWORD *)a2 + 6) = 0LL;
  *((_DWORD *)a2 + 14) = 0;
  *((_DWORD *)a2 + 15) = 1065353216;
  *((_BYTE *)a2 + 64) = -86;
  v8 = *((_BYTE *)a2 + 65) & 0xC0 | 0x29;
  *((_BYTE *)a2 + 65) = v8;
  if ( !(_BYTE)a4 )
  {
    v9 = *((float *)this + 32);
    if ( v9 != 0.0 || *((float *)this + 33) != 0.0 || *((float *)this + 31) != 0.0 )
    {
      v30 = *((_DWORD *)this + 33);
      v31 = *((_DWORD *)this + 31);
      *((float *)a2 + 12) = v9;
      v5 = 1;
      *((_DWORD *)a2 + 13) = v30;
      *((_DWORD *)a2 + 14) = v31;
      *((_BYTE *)a2 + 64) = -88;
      *((_BYTE *)a2 + 65) = v8;
    }
    v10 = (__m128 *)*((_QWORD *)this + 30);
    if ( v10 )
    {
      v11 = (const struct D2D_SIZE_F *)((char *)this + 144);
      v12 = v10[2].m128_i8[8] & 1;
      if ( this != (CVisual *)-144LL )
      {
        if ( (v10[2].m128_i8[8] & 1) == 0
          && v10[9].m128_i8[12]
          && (v10[9].m128_f32[1] != v11->width || v10[9].m128_f32[2] != *((float *)this + 37)) )
        {
          v12 = 1;
        }
        *(struct D2D_SIZE_F *)&v10[9].m128_i16[2] = *v11;
      }
      if ( v12 )
      {
        v13 = (struct CMILMatrix *)&v10[5];
        v14 = *(void (__fastcall **)(CComponentTransform3D *, const struct D2D_SIZE_F *, struct CMILMatrix *, __int64))(v10->m128_u64[0] + 200);
        if ( v14 == CComponentTransform3D::GetRealization )
        {
          CComponentTransform3D::GetRealization((CComponentTransform3D *)v10, v11, v13, a4);
        }
        else if ( (char *)v14 == (char *)CMatrixTransform::GetRealization )
        {
          CMatrixTransform::GetRealization((CMatrixTransform *)v10, v11, v13);
        }
        else if ( (char *)v14 == (char *)CMatrixTransform3D::GetRealization )
        {
          CMatrixTransform3D::GetRealization((CMatrixTransform3D *)v10, v11, v13);
        }
        else
        {
          ((void (__fastcall *)(__m128 *, const struct D2D_SIZE_F *, struct CMILMatrix *))v14)(v10, v11, v13);
        }
        v10[2].m128_i32[2] &= ~1u;
      }
      v15 = v10[5];
      v118 = v15;
      v119 = v10[6];
      v16 = v10[7];
      v120 = v16;
      v17 = v10[8];
      *(__m128 *)v121 = v17;
      *(_DWORD *)&v121[16] = v10[9].m128_i32[0];
      v18 = v121[16];
      if ( (char)(v121[16] << 6) >> 6 == 1 )
      {
        v19 = v121[17];
        v25 = *(float *)&v121[12];
        v26 = v120.m128_f32[3];
        v20 = _xmm;
        v28 = v15.m128_f32[0];
        v21 = FLOAT_61440_0;
        v22 = FLOAT_0_000081380211;
        v23 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
        LODWORD(v24) = _mm_shuffle_ps(v15, v15, 255).m128_u32[0];
        LODWORD(v27) = _mm_shuffle_ps(v15, v15, 170).m128_u32[0];
        LODWORD(v29) = _mm_shuffle_ps(v15, v15, 85).m128_u32[0];
        goto LABEL_29;
      }
      if ( (char)(v121[16] << 6) >> 6 < 0 )
      {
LABEL_53:
        v15 = *(__m128 *)a2;
        v118 = *(__m128 *)a2;
        v119 = *((__m128 *)a2 + 1);
        v120 = *((__m128 *)a2 + 2);
        *(_OWORD *)v121 = *((_OWORD *)a2 + 3);
        *(_DWORD *)&v121[16] = *((_DWORD *)a2 + 16);
        goto LABEL_54;
      }
      v19 = v121[17];
      v20 = _xmm;
      v21 = FLOAT_61440_0;
      v22 = FLOAT_0_000081380211;
      v23 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      LODWORD(v24) = _mm_shuffle_ps(v15, v15, 255).m128_u32[0];
      if ( (char)(16 * v121[17]) >> 6 == 1 )
      {
        v25 = *(float *)&v121[12];
        v26 = v120.m128_f32[3];
LABEL_106:
        LODWORD(v27) = _mm_shuffle_ps(v15, v15, 170).m128_u32[0];
        goto LABEL_107;
      }
      v120.m128_i32[0] = v16.m128_i32[0];
      v120.m128_i32[1] = _mm_shuffle_ps(v16, v16, 85).m128_u32[0];
      LODWORD(v25) = _mm_shuffle_ps(v17, v17, 255).m128_u32[0];
      LODWORD(v26) = _mm_shuffle_ps(v16, v16, 255).m128_u32[0];
      if ( (char)(16 * v121[17]) >> 6 < 0 )
      {
        goto LABEL_20;
      }
      if ( (char)(4 * v121[17]) >> 6 != 1 )
      {
        if ( (char)(4 * v121[17]) >> 6 < 0 )
        {
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(LODWORD(v26) & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
          {
            goto LABEL_167;
          }
LABEL_196:
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v120.m128_f32[0] - 0.0) & _xmm) < 0.000081380211
            && COERCE_FLOAT(COERCE_UNSIGNED_INT(v120.m128_f32[1] - 0.0) & _xmm) < 0.000081380211 )
          {
            v19 |= 0xCu;
            v121[17] = v19;
LABEL_20:
            LODWORD(v27) = _mm_shuffle_ps(v15, v15, 170).m128_u32[0];
            if ( (char)(16 * v121[16]) >> 6 != 1 )
            {
              if ( (char)(16 * v121[16]) >> 6 < 0 )
              {
                goto LABEL_22;
              }
              if ( (char)(4 * v19) >> 6 != 1 )
              {
                if ( (char)(4 * v19) >> 6 >= 0 )
                {
                  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                      (float)((float)((float)(COERCE_FLOAT(v119.m128_i32[3] & _xmm) * 61440.0)
                                                    + (float)(COERCE_FLOAT(LODWORD(v24) & _xmm) * 61440.0))
                                            + COERCE_FLOAT(LODWORD(v25) & _xmm))
                                    - 1.0) & _xmm) >= 0.000081380211 )
                  {
                    v19 = v19 & 0xCF | 0x10;
                    v121[17] = v19;
                    goto LABEL_177;
                  }
                  v19 |= 0x30u;
                  v121[17] = v19;
                }
                if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v27 - 0.0) & _xmm) < 0.000081380211
                  && COERCE_FLOAT(COERCE_UNSIGNED_INT(v119.m128_f32[2] - 0.0) & _xmm) < 0.000081380211 )
                {
                  v18 = v121[16] | 0xC;
LABEL_22:
                  v28 = v15.m128_f32[0];
                  LODWORD(v29) = _mm_shuffle_ps(v15, v15, 85).m128_u32[0];
                  if ( (char)(4 * v18) >> 6 != 1 )
                  {
                    if ( (char)(4 * v18) >> 6 < 0 )
                    {
LABEL_24:
                      v120.m128_f32[2] = _mm_shuffle_ps(v16, v16, 170).m128_f32[0];
                      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v120.m128_f32[2] - 1.0) & _xmm) < 0.000081380211 )
                      {
                        *(_DWORD *)v121 = v17.m128_i32[0];
                        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v17.m128_f32[0] - 0.0) & _xmm) < 0.000081380211 )
                        {
                          *(float *)&v121[4] = _mm_shuffle_ps(v17, v17, 85).m128_f32[0];
                          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v121[4] - 0.0) & _xmm) < 0.000081380211 )
                          {
                            *(float *)&v121[8] = _mm_shuffle_ps(v17, v17, 170).m128_f32[0];
                            if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v121[8] - 0.0) & _xmm) < 0.000081380211 )
                            {
                              v121[16] = v18 | 3;
                              goto LABEL_53;
                            }
                          }
                        }
                      }
                      goto LABEL_26;
                    }
                    if ( v18 >> 6 == 1 )
                    {
                      goto LABEL_135;
                    }
                    if ( v18 >> 6 < 0 )
                    {
                      goto LABEL_134;
                    }
                    if ( (char)(4 * v19) >> 6 != 1 )
                    {
                      if ( (char)(4 * v19) >> 6 >= 0 )
                      {
                        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                            (float)((float)((float)(COERCE_FLOAT(v119.m128_i32[3] & _xmm) * 61440.0)
                                                          + (float)(COERCE_FLOAT(LODWORD(v24) & _xmm) * 61440.0))
                                                  + COERCE_FLOAT(LODWORD(v25) & _xmm))
                                          - 1.0) & _xmm) >= 0.000081380211 )
                        {
                          v19 = v19 & 0xCF | 0x10;
                          v121[17] = v19;
                          v18 = v18 & 0x3F | 0x40;
                          goto LABEL_135;
                        }
                        v19 |= 0x30u;
                        v121[17] = v19;
                      }
                      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v29 - 0.0) & _xmm) < 0.000081380211
                        && COERCE_FLOAT(COERCE_UNSIGNED_INT(v119.m128_f32[0] - 0.0) & _xmm) < 0.000081380211 )
                      {
                        v18 |= 0xC0u;
LABEL_134:
                        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v15.m128_f32[0] - 1.0) & _xmm) < 0.000081380211
                          && COERCE_FLOAT(COERCE_UNSIGNED_INT(v119.m128_f32[1] - 1.0) & _xmm) < 0.000081380211 )
                        {
                          v18 |= 0x30u;
                          goto LABEL_24;
                        }
                        goto LABEL_135;
                      }
                    }
                    v18 = v18 & 0x3F | 0x40;
LABEL_135:
                    v18 = v18 & 0xCC | 0x11;
                    v121[16] = v18;
LABEL_29:
                    if ( (char)(*((_BYTE *)a2 + 64) << 6) >> 6 != 1 )
                    {
                      if ( (char)(*((_BYTE *)a2 + 64) << 6) >> 6 < 0 )
                      {
LABEL_54:
                        v5 = 1;
                        *(__m128 *)a2 = v15;
                        *((__m128 *)a2 + 1) = v119;
                        *((__m128 *)a2 + 2) = v120;
                        *((_OWORD *)a2 + 3) = *(_OWORD *)v121;
                        *((_DWORD *)a2 + 16) = *(_DWORD *)&v121[16];
                        goto LABEL_55;
                      }
                      if ( CMILMatrix::IsTranslate<1>((__int64)a2)
                        && v22 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a2 + 12) - 0.0) & v20)
                        && v22 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a2 + 13) - 0.0) & v20)
                        && v22 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a2 + 14) - 0.0) & v20) )
                      {
LABEL_104:
                        v15 = v118;
                        goto LABEL_54;
                      }
                      *((_BYTE *)a2 + 64) = *((_BYTE *)a2 + 64) & 0xFC | 1;
                      v19 = v121[17];
                      v18 = v121[16];
                      v25 = *(float *)&v121[12];
                      v26 = v120.m128_f32[3];
                      v24 = v118.m128_f32[3];
                      v27 = v118.m128_f32[2];
                      v29 = v118.m128_f32[1];
                      v28 = v118.m128_f32[0];
                      v15 = v118;
                    }
                    v32 = *((_BYTE *)a2 + 65);
                    if ( (v32 & 8) == 0 && 16 * (v32 & 0xFC) != 0 )
                    {
LABEL_41:
                      if ( (char)(16 * v19) >> 6 == 1 )
                      {
                        goto LABEL_99;
                      }
                      if ( (char)(16 * v19) >> 6 < 0 )
                      {
LABEL_43:
                        if ( (char)(16 * v18) >> 6 == 1 )
                        {
                          goto LABEL_99;
                        }
                        if ( (char)(16 * v18) >> 6 >= 0 )
                        {
                          if ( (char)(4 * v19) >> 6 == 1 )
                          {
                            goto LABEL_193;
                          }
                          if ( (char)(4 * v19) >> 6 >= 0 )
                          {
                            if ( v22 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                                       (float)((float)((float)(COERCE_FLOAT(v119.m128_i32[3] & v20) * v21)
                                                                     + (float)(COERCE_FLOAT(LODWORD(v24) & v20) * v21))
                                                             + COERCE_FLOAT(LODWORD(v25) & v20))
                                                     - v23) & v20) )
                            {
                              v121[17] = v19 & 0xCF | 0x10;
                              v121[16] = v18 & 0xF3 | 4;
                              goto LABEL_99;
                            }
                            v121[17] = v19 | 0x30;
                          }
                          if ( v22 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v27 - 0.0) & v20)
                            || v22 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v119.m128_f32[2] - 0.0) & v20) )
                          {
LABEL_193:
                            v121[16] = v18 & 0xF3 | 4;
                            goto LABEL_99;
                          }
                          v18 |= 0xCu;
                          v121[16] = v18;
                        }
                        v33 = (char)(4 * v18) >> 6;
                        if ( v33 > 0 )
                        {
                          goto LABEL_99;
                        }
                        if ( v33 >= 0 )
                        {
                          if ( !CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)&v118)
                            || v22 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v118.m128_f32[0] - v23) & v20)
                            || v22 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v119.m128_f32[1] - v23) & v20) )
                          {
                            v121[16] = v121[16] & 0xCF | 0x10;
                            goto LABEL_99;
                          }
                          v121[16] |= 0x30u;
                        }
                        if ( v22 > COERCE_FLOAT(COERCE_UNSIGNED_INT(v120.m128_f32[2] - v23) & v20) )
                        {
                          v15 = *(__m128 *)a2;
                          v34 = *(float *)v121;
                          v35 = *(float *)&v121[4];
                          v36 = *(float *)&v121[8];
                          v118 = *(__m128 *)a2;
                          v37 = *((__m128 *)a2 + 1);
                          v119 = v37;
                          v38 = *((__m128 *)a2 + 2);
                          v120 = v38;
                          *(_OWORD *)v121 = *((_OWORD *)a2 + 3);
                          *(_DWORD *)&v121[16] = *((_DWORD *)a2 + 16);
                          if ( v22 > COERCE_FLOAT(LODWORD(v34) & v20)
                            && v22 > COERCE_FLOAT(LODWORD(v35) & v20)
                            && v22 > COERCE_FLOAT(LODWORD(v36) & v20) )
                          {
                            goto LABEL_54;
                          }
                          *(float *)v121 = *(float *)v121
                                         + (float)((float)((float)(v37.m128_f32[0] * v35)
                                                         + (float)(v15.m128_f32[0] * v34))
                                                 + (float)(v38.m128_f32[0] * v36));
                          v39 = (float)((float)(_mm_shuffle_ps(v37, v37, 85).m128_f32[0] * v35)
                                      + (float)(_mm_shuffle_ps(v15, v15, 85).m128_f32[0] * v34))
                              + (float)(_mm_shuffle_ps(v38, v38, 85).m128_f32[0] * v36);
                          v40 = _mm_shuffle_ps(v38, v38, 170).m128_f32[0] * v36;
                          LODWORD(v41) = _mm_shuffle_ps(v38, v38, 255).m128_u32[0];
                          v42 = *(float *)&v121[4] + v39;
                          v43 = _mm_shuffle_ps(v37, v37, 170).m128_f32[0];
                          LODWORD(v44) = _mm_shuffle_ps(v37, v37, 255).m128_u32[0];
                          *(float *)&v121[4] = v42;
                          v45 = *(float *)&v121[8]
                              + (float)((float)((float)(v43 * v35)
                                              + (float)(_mm_shuffle_ps(v15, v15, 170).m128_f32[0] * v34))
                                      + v40);
                          LODWORD(v46) = _mm_shuffle_ps(v15, v15, 255).m128_u32[0];
                          *(float *)&v121[8] = v45;
                          if ( (char)(4 * v121[17]) >> 6 == 1 )
                          {
                            goto LABEL_52;
                          }
                          if ( (char)(4 * v121[17]) >> 6 >= 0 )
                          {
                            if ( v22 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                                       (float)((float)((float)(COERCE_FLOAT(LODWORD(v44) & v20) * v21)
                                                                     + (float)(COERCE_FLOAT(LODWORD(v46) & v20) * v21))
                                                             + COERCE_FLOAT(*(_DWORD *)&v121[12] & v20))
                                                     - v23) & v20) )
                            {
                              goto LABEL_52;
                            }
                            v121[17] |= 0x30u;
                            if ( v22 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(LODWORD(v41) & v20) * v21) - 0.0) & v20) )
                            {
                              goto LABEL_52;
                            }
                          }
                          else if ( v22 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(LODWORD(v41) & v20)
                                                                                  * v21) - 0.0) & v20) )
                          {
LABEL_52:
                            *(_DWORD *)&v121[16] = 0;
                            *(float *)&v121[12] = *(float *)&v121[12]
                                                + (float)((float)((float)(v44 * v35) + (float)(v46 * v34))
                                                        + (float)(v41 * v36));
                            goto LABEL_54;
                          }
                          v121[16] &= 0xFCu;
                          goto LABEL_54;
                        }
LABEL_99:
                        if ( !CMILMatrix::IsTranslateAndScale<1>((__int64)a2) )
                        {
                          if ( CMILMatrix::IsPure2DUniformZ<1>((__int64)&v118)
                            && CMILMatrix::IsPure2DUniformZ<1>((__int64)a2) )
                          {
                            v97 = *((float *)a2 + 1);
                            v98 = *((float *)a2 + 5);
                            v99 = *(float *)a2;
                            v100 = *((float *)a2 + 4);
                            v101 = *((float *)a2 + 12);
                            v102 = *((float *)a2 + 13);
                            v103 = v118.m128_f32[0] * v97;
                            *(_QWORD *)&v121[12] = 0x28083F800000LL;
                            v104 = v119.m128_f32[0] * v97;
                            v118.m128_u64[1] = 0LL;
                            v105 = *(float *)v121 * v97;
                            v119.m128_u64[1] = 0LL;
                            v120.m128_u64[0] = 0LL;
                            v120.m128_i32[3] = 0;
                            v106 = (float)(v118.m128_f32[1] * v100) + (float)(v118.m128_f32[0] * v99);
                            v118.m128_f32[1] = (float)(v118.m128_f32[1] * v98) + v103;
                            v118.m128_f32[0] = v106;
                            v107 = (float)(v119.m128_f32[1] * v100) + (float)(v119.m128_f32[0] * v99);
                            v119.m128_f32[1] = (float)(v119.m128_f32[1] * v98) + v104;
                            v119.m128_f32[0] = v107;
                            v108 = (float)((float)(*(float *)&v121[4] * v100) + (float)(*(float *)v121 * v99)) + v101;
                            v15 = (__m128)v118.m128_u64[0];
                            *(float *)&v121[4] = (float)((float)(*(float *)&v121[4] * v98) + v105) + v102;
                            *(float *)v121 = v108;
                            v109 = *((float *)a2 + 10);
                            v120.m128_f32[2] = v109 * v120.m128_f32[2];
                            *(float *)&v121[8] = (float)(v109 * *(float *)&v121[8]) + *((float *)a2 + 14);
                          }
                          else
                          {
                            v80 = *(__m128 *)a2;
                            v81 = *((__m128 *)a2 + 1);
                            v82 = *((__m128 *)a2 + 2);
                            v83 = *((__m128 *)a2 + 3);
                            *(_DWORD *)&v121[16] = 0;
                            v15 = _mm_add_ps(
                                    _mm_add_ps(
                                      _mm_mul_ps(_mm_shuffle_ps(v118, v118, 255), v83),
                                      _mm_mul_ps(_mm_shuffle_ps(v118, v118, 85), v81)),
                                    _mm_add_ps(
                                      _mm_mul_ps(_mm_shuffle_ps(v118, v118, 170), v82),
                                      _mm_mul_ps(_mm_shuffle_ps(v118, v118, 0), v80)));
                            v118 = v15;
                            v119 = _mm_add_ps(
                                     _mm_add_ps(
                                       _mm_mul_ps(_mm_shuffle_ps(v119, v119, 255), v83),
                                       _mm_mul_ps(_mm_shuffle_ps(v119, v119, 85), v81)),
                                     _mm_add_ps(
                                       _mm_mul_ps(_mm_shuffle_ps(v119, v119, 170), v82),
                                       _mm_mul_ps(_mm_shuffle_ps(v119, v119, 0), v80)));
                            v120 = _mm_add_ps(
                                     _mm_add_ps(
                                       _mm_mul_ps(_mm_shuffle_ps(v120, v120, 255), v83),
                                       _mm_mul_ps(_mm_shuffle_ps(v120, v120, 85), v81)),
                                     _mm_add_ps(
                                       _mm_mul_ps(_mm_shuffle_ps(v120, v120, 170), v82),
                                       _mm_mul_ps(_mm_shuffle_ps(v120, v120, 0), v80)));
                            *(__m128 *)v121 = _mm_add_ps(
                                                _mm_add_ps(
                                                  _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v121, *(__m128 *)v121, 255), v83),
                                                  _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v121, *(__m128 *)v121, 85), v81)),
                                                _mm_add_ps(
                                                  _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v121, *(__m128 *)v121, 170), v82),
                                                  _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v121, *(__m128 *)v121, 0), v80)));
                          }
                          goto LABEL_54;
                        }
                        v84 = *(float *)a2;
                        v85 = *((float *)a2 + 10);
                        v86 = *((float *)a2 + 5);
                        v123 = *((float *)a2 + 12);
                        v124 = *((float *)a2 + 13);
                        v122 = *((float *)a2 + 14);
                        if ( v22 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v84 - v23) & v20)
                          || v22 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v86 - v23) & v20)
                          || v22 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v85 - v23) & v20) )
                        {
                          v87 = v119.m128_f32[0] * v84;
                          v118.m128_f32[0] = v118.m128_f32[0] * v84;
                          v88 = v120.m128_f32[0] * v84;
                          v89 = *(float *)v121 * v84;
                          v90 = *(float *)&v121[8];
                          v91 = v118.m128_f32[1] * v86;
                          v92 = v119.m128_f32[1] * v86;
                          v93 = v120.m128_f32[1] * v86;
                          v94 = *(float *)&v121[4] * v86;
                          v119.m128_f32[0] = v87;
                          v120.m128_f32[0] = v88;
                          *(float *)v121 = v89;
                          v118.m128_f32[1] = v118.m128_f32[1] * v86;
                          v119.m128_f32[1] = v119.m128_f32[1] * v86;
                          v120.m128_f32[1] = v120.m128_f32[1] * v86;
                          *(float *)&v121[4] = *(float *)&v121[4] * v86;
                          if ( v22 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v85 - v23) & v20) )
                          {
                            v118.m128_f32[2] = v118.m128_f32[2] * v85;
                            v90 = *(float *)&v121[8] * v85;
                            v120.m128_f32[2] = v120.m128_f32[2] * v85;
                            v119.m128_f32[2] = v119.m128_f32[2] * v85;
                            *(float *)&v121[8] = *(float *)&v121[8] * v85;
                          }
                          v95 = v121[16] & 0xCC;
                          v121[16] &= 0xCCu;
                        }
                        else
                        {
                          v95 = v121[16];
                          v90 = *(float *)&v121[8];
                          v94 = *(float *)&v121[4];
                          v89 = *(float *)v121;
                          v93 = v120.m128_f32[1];
                          v88 = v120.m128_f32[0];
                          v92 = v119.m128_f32[1];
                          v87 = v119.m128_f32[0];
                          v91 = v118.m128_f32[1];
                        }
                        if ( v22 > COERCE_FLOAT(LODWORD(v123) & v20)
                          && v22 > COERCE_FLOAT(LODWORD(v124) & v20)
                          && v22 > COERCE_FLOAT(LODWORD(v122) & v20) )
                        {
                          goto LABEL_104;
                        }
                        v96 = v121[17];
                        if ( (char)(4 * v121[17]) >> 6 == 1 )
                        {
                          goto LABEL_150;
                        }
                        if ( (char)(4 * v121[17]) >> 6 < 0 )
                        {
                          if ( v22 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v120.m128_i32[3] & v20) * v21) - 0.0) & v20) )
                          {
                            goto LABEL_150;
                          }
LABEL_152:
                          v115 = v89 + v123;
                          v114 = v94 + v124;
                          v116 = v90 + v122;
                          goto LABEL_153;
                        }
                        if ( v22 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                                   (float)((float)((float)(COERCE_FLOAT(v119.m128_i32[3] & v20) * v21)
                                                                 + (float)(COERCE_FLOAT(v118.m128_i32[3] & v20) * v21))
                                                         + COERCE_FLOAT(*(_DWORD *)&v121[12] & v20))
                                                 - v23) & v20) )
                        {
                          v96 = v121[17] & 0xCF | 0x10;
                        }
                        else
                        {
                          v96 = v121[17] | 0x30;
                          v121[17] |= 0x30u;
                          if ( v22 > COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v120.m128_i32[3] & v20) * v21) - 0.0) & v20) )
                          {
                            goto LABEL_152;
                          }
                        }
LABEL_150:
                        v121[17] = v96 & 0xF3;
                        v118.m128_f32[0] = v118.m128_f32[0] + (float)(v118.m128_f32[3] * v123);
                        v118.m128_f32[1] = v91 + (float)(v118.m128_f32[3] * v124);
                        v118.m128_f32[2] = v118.m128_f32[2] + (float)(v118.m128_f32[3] * v122);
                        v119.m128_f32[1] = v92 + (float)(v119.m128_f32[3] * v124);
                        v119.m128_f32[0] = v87 + (float)(v119.m128_f32[3] * v123);
                        v119.m128_f32[2] = v119.m128_f32[2] + (float)(v119.m128_f32[3] * v122);
                        v120.m128_f32[1] = v93 + (float)(v120.m128_f32[3] * v124);
                        v120.m128_f32[0] = v88 + (float)(v120.m128_f32[3] * v123);
                        v120.m128_f32[2] = v120.m128_f32[2] + (float)(v120.m128_f32[3] * v122);
                        v114 = v94 + (float)(*(float *)&v121[12] * v124);
                        v115 = v89 + (float)(*(float *)&v121[12] * v123);
                        v116 = v90 + (float)(*(float *)&v121[12] * v122);
LABEL_153:
                        v15 = v118;
                        v121[16] = v95 & 0xFC;
                        *(float *)&v121[8] = v116;
                        *(float *)&v121[4] = v114;
                        *(float *)v121 = v115;
                        goto LABEL_54;
                      }
                      if ( (char)(4 * v19) >> 6 != 1 )
                      {
                        if ( (char)(4 * v19) >> 6 < 0 )
                        {
                          if ( v22 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(LODWORD(v26) & v20) * v21) - 0.0) & v20) )
                          {
                            goto LABEL_181;
                          }
                          goto LABEL_215;
                        }
                        if ( v22 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                                   (float)((float)((float)(COERCE_FLOAT(v119.m128_i32[3] & v20) * v21)
                                                                 + (float)(COERCE_FLOAT(LODWORD(v24) & v20) * v21))
                                                         + COERCE_FLOAT(LODWORD(v25) & v20))
                                                 - v23) & v20) )
                        {
                          v19 = v19 & 0xCF | 0x10;
                          goto LABEL_181;
                        }
                        v19 |= 0x30u;
                        if ( v22 > COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(LODWORD(v26) & v20) * v21) - 0.0) & v20) )
                        {
LABEL_215:
                          if ( v22 > COERCE_FLOAT(COERCE_UNSIGNED_INT(v120.m128_f32[0] - 0.0) & v20)
                            && v22 > COERCE_FLOAT(COERCE_UNSIGNED_INT(v120.m128_f32[1] - 0.0) & v20) )
                          {
                            v19 |= 0xCu;
                            v121[17] = v19;
                            goto LABEL_43;
                          }
                        }
                      }
LABEL_181:
                      v121[17] = v19 & 0xF3 | 4;
                      goto LABEL_99;
                    }
                    if ( (v32 & 8) != 0 )
                    {
                      goto LABEL_36;
                    }
                    if ( (char)(4 * v32) >> 6 != 1 )
                    {
                      if ( (char)(4 * v32) >> 6 < 0 )
                      {
                        v32 = *((_BYTE *)a2 + 65);
                        if ( v22 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*((_DWORD *)a2 + 11) & v20)
                                                                           * v21) - 0.0) & v20) )
                        {
                          goto LABEL_173;
                        }
                        goto LABEL_203;
                      }
                      if ( v22 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                                 (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)a2 + 7) & v20) * v21)
                                                               + (float)(COERCE_FLOAT(*((_DWORD *)a2 + 3) & v20) * v21))
                                                       + COERCE_FLOAT(*((_DWORD *)a2 + 15) & v20))
                                               - v23) & v20) )
                      {
                        v32 = v32 & 0xCF | 0x10;
                        goto LABEL_173;
                      }
                      v32 |= 0x30u;
                      if ( v22 > COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*((_DWORD *)a2 + 11) & v20) * v21) - 0.0) & v20) )
                      {
LABEL_203:
                        if ( v22 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a2 + 8) - 0.0) & v20)
                          && v22 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a2 + 9) - 0.0) & v20) )
                        {
                          v32 |= 0xCu;
                          *((_BYTE *)a2 + 65) = v32;
                          v19 = v121[17];
                          v18 = v121[16];
                          v25 = *(float *)&v121[12];
                          v26 = v120.m128_f32[3];
                          v24 = v118.m128_f32[3];
                          v27 = v118.m128_f32[2];
                          v29 = v118.m128_f32[1];
                          v28 = v118.m128_f32[0];
                          v15 = v118;
LABEL_36:
                          if ( (char)(16 * *((_BYTE *)a2 + 64)) >> 6 == 1 )
                          {
                            goto LABEL_41;
                          }
                          if ( (char)(16 * *((_BYTE *)a2 + 64)) >> 6 < 0 )
                          {
                            goto LABEL_38;
                          }
                          if ( (char)(4 * v32) >> 6 != 1 )
                          {
                            if ( (char)(4 * v32) >> 6 >= 0 )
                            {
                              if ( v22 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                                         (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)a2 + 7) & v20)
                                                                               * v21)
                                                                       + (float)(COERCE_FLOAT(*((_DWORD *)a2 + 3) & v20)
                                                                               * v21))
                                                               + COERCE_FLOAT(*((_DWORD *)a2 + 15) & v20))
                                                       - v23) & v20) )
                              {
                                *((_BYTE *)a2 + 65) = v32 & 0xCF | 0x10;
                                *((_BYTE *)a2 + 64) = *((_BYTE *)a2 + 64) & 0xF3 | 4;
                                goto LABEL_145;
                              }
                              *((_BYTE *)a2 + 65) = v32 | 0x30;
                            }
                            if ( v22 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a2 + 2) - 0.0) & v20)
                              && v22 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a2 + 6) - 0.0) & v20) )
                            {
                              *((_BYTE *)a2 + 64) |= 0xCu;
                              v19 = v121[17];
                              v18 = v121[16];
                              v25 = *(float *)&v121[12];
                              v26 = v120.m128_f32[3];
                              v24 = v118.m128_f32[3];
                              v27 = v118.m128_f32[2];
                              v29 = v118.m128_f32[1];
                              v28 = v118.m128_f32[0];
                              v15 = v118;
LABEL_38:
                              if ( (char)(4 * *((_BYTE *)a2 + 64)) >> 6 == 1 )
                              {
                                goto LABEL_41;
                              }
                              if ( (char)(4 * *((_BYTE *)a2 + 64)) >> 6 < 0 )
                              {
LABEL_40:
                                if ( v22 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a2 + 10) - v23) & v20) )
                                {
                                  goto LABEL_41;
                                }
                                v48 = *((float *)a2 + 12);
                                v49 = *((float *)a2 + 14);
                                v50 = *((float *)a2 + 13);
                                v124 = v49;
                                v122 = v50;
                                v123 = v48;
                                if ( v22 > COERCE_FLOAT(LODWORD(v48) & v20)
                                  && v22 > COERCE_FLOAT(LODWORD(v50) & v20)
                                  && v22 > COERCE_FLOAT(LODWORD(v49) & v20) )
                                {
                                  goto LABEL_54;
                                }
                                if ( (char)(4 * v19) >> 6 == 1 )
                                {
                                  goto LABEL_123;
                                }
                                if ( (char)(4 * v19) >> 6 < 0 )
                                {
                                  if ( v22 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(LODWORD(v26) & v20)
                                                                                     * v21) - 0.0) & v20) )
                                  {
                                    goto LABEL_123;
                                  }
LABEL_125:
                                  *(float *)v121 = *(float *)v121 + v48;
                                  v113 = *(float *)&v121[8] + v49;
                                  *(float *)&v121[4] = *(float *)&v121[4] + v122;
                                  goto LABEL_126;
                                }
                                if ( v22 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                                           (float)((float)((float)(COERCE_FLOAT(v119.m128_i32[3] & v20)
                                                                                 * v21)
                                                                         + (float)(COERCE_FLOAT(LODWORD(v24) & v20) * v21))
                                                                 + COERCE_FLOAT(LODWORD(v25) & v20))
                                                         - v23) & v20) )
                                {
                                  v19 = v19 & 0xCF | 0x10;
                                }
                                else
                                {
                                  v19 |= 0x30u;
                                  v121[17] = v19;
                                  if ( v22 > COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(LODWORD(v26) & v20)
                                                                                    * v21) - 0.0) & v20) )
                                  {
                                    goto LABEL_125;
                                  }
                                }
LABEL_123:
                                v110 = v118;
                                v121[17] = v19 & 0xF3;
                                v110.m128_f32[0] = v28 + (float)(v24 * v48);
                                v111 = _mm_shuffle_ps(v110, v110, 225);
                                v111.m128_f32[0] = v29 + (float)(v24 * v122);
                                v112 = _mm_shuffle_ps(v111, v111, 198);
                                v112.m128_f32[0] = v27 + (float)(v24 * v124);
                                v119.m128_f32[0] = v119.m128_f32[0] + (float)(v119.m128_f32[3] * v123);
                                v15 = _mm_shuffle_ps(v112, v112, 201);
                                v118 = v15;
                                v119.m128_f32[1] = v119.m128_f32[1] + (float)(v119.m128_f32[3] * v122);
                                v119.m128_f32[2] = v119.m128_f32[2] + (float)(v119.m128_f32[3] * v124);
                                v120.m128_f32[0] = v120.m128_f32[0] + (float)(v26 * v123);
                                v120.m128_f32[1] = v120.m128_f32[1] + (float)(v26 * v122);
                                v120.m128_f32[2] = v120.m128_f32[2] + (float)(v26 * v124);
                                *(float *)v121 = *(float *)v121 + (float)(v25 * v123);
                                *(float *)&v121[4] = *(float *)&v121[4] + (float)(v25 * v122);
                                v113 = *(float *)&v121[8] + (float)(v25 * v124);
LABEL_126:
                                *(float *)&v121[8] = v113;
                                v121[16] = v18 & 0xFC;
                                goto LABEL_54;
                              }
                              if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)a2)
                                && v22 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)a2 - v23) & v20)
                                && v22 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a2 + 5) - v23) & v20) )
                              {
                                *((_BYTE *)a2 + 64) |= 0x30u;
                                v19 = v121[17];
                                v18 = v121[16];
                                v25 = *(float *)&v121[12];
                                v26 = v120.m128_f32[3];
                                v24 = v118.m128_f32[3];
                                v27 = v118.m128_f32[2];
                                v29 = v118.m128_f32[1];
                                v28 = v118.m128_f32[0];
                                v15 = v118;
                                goto LABEL_40;
                              }
                              *((_BYTE *)a2 + 64) = *((_BYTE *)a2 + 64) & 0xCF | 0x10;
                              goto LABEL_145;
                            }
                          }
                          *((_BYTE *)a2 + 64) = *((_BYTE *)a2 + 64) & 0xF3 | 4;
LABEL_145:
                          v19 = v121[17];
                          v18 = v121[16];
                          v25 = *(float *)&v121[12];
                          v26 = v120.m128_f32[3];
                          v24 = v118.m128_f32[3];
                          v27 = v118.m128_f32[2];
                          goto LABEL_41;
                        }
                      }
                    }
LABEL_173:
                    *((_BYTE *)a2 + 65) = v32 & 0xF3 | 4;
                    goto LABEL_145;
                  }
LABEL_26:
                  v18 = v18 & 0xFC | 1;
                  v121[16] = v18;
                  goto LABEL_29;
                }
              }
LABEL_177:
              v18 = v121[16] & 0xF3 | 4;
              LODWORD(v29) = _mm_shuffle_ps(v15, v15, 85).m128_u32[0];
              v28 = v15.m128_f32[0];
              goto LABEL_26;
            }
LABEL_107:
            v28 = v15.m128_f32[0];
            LODWORD(v29) = _mm_shuffle_ps(v15, v15, 85).m128_u32[0];
            goto LABEL_26;
          }
          goto LABEL_167;
        }
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                            (float)((float)((float)(COERCE_FLOAT(v119.m128_i32[3] & _xmm) * 61440.0)
                                          + (float)(COERCE_FLOAT(LODWORD(v24) & _xmm) * 61440.0))
                                  + COERCE_FLOAT(LODWORD(v25) & _xmm))
                          - 1.0) & _xmm) >= 0.000081380211 )
        {
          v19 = v121[17] & 0xCF | 0x10;
          goto LABEL_167;
        }
        v19 = v121[17] | 0x30;
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(LODWORD(v26) & _xmm) * 61440.0) - 0.0) & _xmm) < 0.000081380211 )
        {
          goto LABEL_196;
        }
      }
LABEL_167:
      v19 = v19 & 0xF3 | 4;
      v121[17] = v19;
      goto LABEL_106;
    }
  }
LABEL_55:
  if ( a3 )
  {
    return v5;
  }
  v51 = (_DWORD *)*((_QWORD *)this + 29);
  v52 = 0LL;
  if ( (*v51 & 0x800000) != 0 )
  {
    v53 = v51[1];
    v54 = v51 + 2;
    for ( i = 0; i < v53; ++v54 )
    {
      if ( *v54 == 9 )
      {
        break;
      }
      ++i;
    }
    v56 = (unsigned int)v51[1];
    if ( i >= (unsigned int)v56 )
    {
      v57 = 0LL;
    }
    else
    {
      v57 = (_QWORD **)((char *)v51 + v56 + 8LL * i - (((_BYTE)v56 + 15) & 7) + 15);
    }
    v58 = *v57;
    v59 = *(__int64 (__fastcall **)())(*v58 + 64LL);
    if ( v59 == CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType )
    {
      if ( CEffectGeneratedT<CEffect,CPropertyChangeResource>::IsOfType((__int64)v58, 171) )
      {
LABEL_69:
        v52 = v58;
        goto LABEL_73;
      }
    }
    else if ( ((unsigned __int8 (__fastcall *)(_QWORD *, __int64))v59)(v58, 171LL) )
    {
      goto LABEL_69;
    }
    v61 = *(__int64 (__fastcall **)())(*v58 + 64LL);
    if ( v61 == CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType
      || ((unsigned __int8 (__fastcall *)(_QWORD *, __int64))v61)(v58, 56LL) )
    {
      v52 = (_QWORD *)v58[11];
LABEL_73:
      if ( v52 )
      {
        goto LABEL_82;
      }
    }
  }
  v62 = *((_QWORD *)this + 11);
  if ( !v62 || *(_DWORD *)(v62 + 112) != 1 )
  {
    return v5;
  }
  v63 = *((_DWORD *)this + 28);
  Count = CPtrArray<CVisual>::GetCount((_QWORD *)this + 10);
  v65 = 0;
  if ( (**((_DWORD **)this + 29) & 0x800000) != 0 )
  {
    EffectInternal = CVisual::GetEffectInternal(this);
    if ( (*(unsigned __int8 (__fastcall **)(struct CEffect *, __int64))(*(_QWORD *)EffectInternal + 64LL))(
           EffectInternal,
           59LL) )
    {
      v65 = 1;
    }
  }
  v66 = *(struct CTreeEffect *(__fastcall **)(CLayerVisual *))(*(_QWORD *)this + 224LL);
  v67 = v66 == CLayerVisual::GetTreeEffect ? (struct CTreeEffect *)*((_QWORD *)this + 86) : v66(this);
  if ( (v63 == 1 || !Count) && !v65 && !v67 )
  {
    return v5;
  }
LABEL_82:
  *((_QWORD *)a2 + 4) = 0LL;
  *((_QWORD *)a2 + 5) = 0LL;
  *((_BYTE *)a2 + 64) = *((_BYTE *)a2 + 64) & 0xF0 | 1;
  if ( v52 )
  {
    v68 = (const struct D2D_SIZE_F *)((char *)this + 144);
    v69 = v52[5] & 1;
    if ( this != (CVisual *)-144LL )
    {
      if ( (v52[5] & 1) == 0
        && *((_BYTE *)v52 + 156)
        && (*((float *)v52 + 37) != v68->width || *((float *)v52 + 38) != *((float *)this + 37)) )
      {
        v69 = 1;
      }
      *(struct D2D_SIZE_F *)((char *)v52 + 148) = *v68;
    }
    if ( v69 )
    {
      v70 = (struct CMILMatrix *)(v52 + 10);
      v71 = *(void (__fastcall **)(CComponentTransform3D *, const struct D2D_SIZE_F *, struct CMILMatrix *, __int64))(*v52 + 200LL);
      if ( v71 == CComponentTransform3D::GetRealization )
      {
        CComponentTransform3D::GetRealization((CComponentTransform3D *)v52, v68, v70, v60);
      }
      else if ( (char *)v71 == (char *)CMatrixTransform::GetRealization )
      {
        CMatrixTransform::GetRealization((CMatrixTransform *)v52, v68, v70);
      }
      else if ( (char *)v71 == (char *)CMatrixTransform3D::GetRealization )
      {
        CMatrixTransform3D::GetRealization((CMatrixTransform3D *)v52, v68, v70);
      }
      else
      {
        ((void (__fastcall *)(_QWORD *, const struct D2D_SIZE_F *, struct CMILMatrix *))v71)(v52, v68, v70);
      }
      *((_DWORD *)v52 + 10) &= ~1u;
    }
    v72 = *((__m128 *)v52 + 5);
    v73 = *((_OWORD *)v52 + 6);
    v129 = *((_DWORD *)v52 + 36);
    v125 = v72;
    v74 = *((_OWORD *)v52 + 7);
    v126 = v73;
    v75 = *((_OWORD *)v52 + 8);
    v127 = v74;
    v128 = v75;
    CMILMatrix::Multiply(&v125, (__m128 *)a2);
    v76 = v126;
    v77 = v129;
    *(__m128 *)a2 = v125;
    v78 = v127;
    *((_OWORD *)a2 + 1) = v76;
    v79 = v128;
    *((_OWORD *)a2 + 2) = v78;
    *((_OWORD *)a2 + 3) = v79;
    *((_DWORD *)a2 + 16) = v77;
  }
  return 1;
}
