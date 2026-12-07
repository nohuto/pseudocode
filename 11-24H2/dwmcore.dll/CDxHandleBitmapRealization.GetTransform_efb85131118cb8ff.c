/*
 * XREFs of ?GetTransform@CDxHandleBitmapRealization@@UEBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?GetLayoutParameters@CSwapchainRenderStrategy@@UEBAJPEBVCSurfaceBrush@@AEBUD2D_SIZE_F@@PEAU3@PEAUD2D_RECT_F@@PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?GetTransform@CDxHandleBitmapRealization@@WBAA@EBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?UpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAA_NPEAVISwapChainRealization@@PEBUCSM_BUFFER_ATTRIBUTES@@PEBUCSM_RGNDATA_@@PEBUScrollOptimization@@@Z
 * Callees:
 *     ??$IsPure2DUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslate@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScale@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ?GetSize@CDxHandleBitmapRealization@@UEBA?AUD2D_SIZE_U@@XZ
 *     ?GetTransform@CBitmapRealization@@UEBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     ?IsWellOrdered@?$TMilRect@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?Scale@CMILMatrix@@QEAAXMMM@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     ?Translate@CMILMatrix@@QEAAXMM@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CDxHandleBitmapRealization::GetTransform(__int64 a1, __int64 a2, float *a3)
{
  int *v5; // r15
  int *v6; // r14
  int *v7; // rdi
  int v8; // eax
  int v9; // ecx
  int v10; // r15d
  int v11; // r13d
  int v12; // eax
  char v13; // cl
  float v14; // xmm2_4
  float v15; // xmm1_4
  float v16; // xmm4_4
  float v17; // xmm2_4
  char v18; // r9
  float v19; // xmm3_4
  float v20; // xmm13_4
  float v21; // xmm7_4
  float v22; // xmm9_4
  float v23; // xmm5_4
  float v24; // xmm8_4
  __m128 v25; // xmm11
  char v26; // r10
  int *v27; // r13
  struct D2D_SIZE_U (__fastcall *v28)(CBitmapRealization *__hidden); // rax
  bool v29; // dl
  int *v30; // rax
  int *v31; // r11
  int *v32; // rcx
  int *v33; // r15
  int v34; // r8d
  int v35; // edx
  int v36; // r9d
  int v37; // r10d
  char v38; // al
  char v39; // cl
  char v40; // cl
  int v41; // xmm2_4
  float v42; // xmm3_4
  char v43; // cl
  char v45; // cl
  char v46; // dl
  float v47; // xmm7_4
  char v48; // cl
  bool v49; // al
  __int32 v50; // xmm10_4
  __int32 v51; // xmm3_4
  __int32 v52; // xmm4_4
  float v53; // xmm2_4
  char v54; // r9
  char v55; // cl
  __m128 v56; // xmm1
  int v57; // eax
  __m128 v58; // xmm0
  __m128 v59; // xmm2
  __m128 v60; // xmm3
  __m128 v61; // xmm4
  __m128 v62; // xmm10
  __m128 v63; // xmm8
  __m128 v64; // xmm7
  __m128 v65; // xmm6
  __m128 v66; // xmm5
  __m128 v67; // xmm1
  __m128 v68; // xmm11
  __m128 v69; // xmm2
  __m128 v70; // xmm11
  __m128 v71; // xmm9
  __m128 v72; // xmm0
  __m128 v73; // xmm1
  float v74; // xmm4_4
  float v75; // xmm5_4
  float v76; // xmm8_4
  __m128 v77; // xmm1
  int v78; // eax
  __m128 v79; // xmm0
  char v80; // cl
  float v81; // xmm0_4
  float v82; // xmm3_4
  float v83; // xmm1_4
  float v84; // xmm2_4
  float v85; // xmm4_4
  float v86; // xmm4_4
  float v87; // xmm2_4
  float v88; // xmm3_4
  float v89; // xmm3_4
  float v90; // xmm4_4
  float v91; // xmm5_4
  char v92; // cl
  float v93; // xmm3_4
  float v94; // xmm8_4
  float v95; // xmm0_4
  float v96; // xmm6_4
  float v97; // xmm1_4
  float v98; // xmm9_4
  float v99; // xmm5_4
  float v100; // xmm2_4
  float v101; // xmm4_4
  float v102; // xmm10_4
  float v103; // xmm11_4
  char v104; // al
  float v105; // xmm12_4
  float v106; // xmm13_4
  float v107; // xmm12_4
  float v108; // xmm13_4
  float v109; // xmm1_4
  float v110; // xmm0_4
  float v111; // xmm1_4
  float v112; // xmm11_4
  char v113; // cl
  float v114; // xmm2_4
  float v115; // xmm1_4
  float v116; // xmm0_4
  float v117; // xmm2_4
  float v118; // xmm1_4
  float v119; // xmm0_4
  float v120; // xmm1_4
  float v121; // xmm2_4
  float v122; // xmm1_4
  float v123; // xmm1_4
  float v124; // xmm1_4
  float v125; // xmm0_4
  float v126; // xmm9_4
  float v127; // xmm8_4
  float v128; // xmm5_4
  char v129; // al
  float v130; // xmm0_4
  float v131; // xmm2_4
  float v132; // xmm1_4
  float v133; // xmm0_4
  float v134; // xmm2_4
  float v135; // xmm1_4
  float v136; // xmm0_4
  float v137; // xmm1_4
  float v138; // xmm2_4
  float v139; // xmm1_4
  float v140; // xmm1_4
  float v141; // xmm1_4
  float v142; // xmm0_4
  float v143; // xmm4_4
  float v144; // xmm5_4
  float v145; // xmm3_4
  char v146; // cl
  char v147; // cl
  char v148; // al
  char v149; // cl
  char v150; // cl
  bool IsWellOrdered; // al
  _DWORD *v152; // rcx
  __m128 v153; // [rsp+28h] [rbp-E0h] BYREF
  __m128 v154; // [rsp+38h] [rbp-D0h]
  __m128 v155; // [rsp+48h] [rbp-C0h]
  __m128 v156; // [rsp+58h] [rbp-B0h]
  int v157; // [rsp+68h] [rbp-A0h]
  __int64 v158; // [rsp+78h] [rbp-90h] BYREF

  v5 = (int *)a1;
  if ( *(_QWORD *)(a1 + 296) )
  {
    if ( *(_BYTE *)(a1 + 313) )
    {
      v6 = (int *)(a1 - 80);
      if ( *(_BYTE *)(a1 - 80 + 320) )
      {
        v7 = v6 + 76;
        goto LABEL_5;
      }
      v27 = v6 + 39;
      v28 = *(struct D2D_SIZE_U (__fastcall **)(CBitmapRealization *__hidden))(*(_QWORD *)v6 + 48LL);
      if ( v28 == CBitmapRealization::GetTextureSize )
      {
        v28 = *(struct D2D_SIZE_U (__fastcall **)(CBitmapRealization *__hidden))(*(_QWORD *)a1 + 32LL);
      }
      else
      {
        a1 -= 80LL;
        if ( (char *)v28 == (char *)CDxHandleBitmapRealization::GetSize )
        {
          CDxHandleBitmapRealization::GetSize((CDxHandleBitmapRealization *)v6, &v158);
LABEL_17:
          v29 = 0;
          if ( v6[75] == 2 )
          {
            if ( v6[41] - v6[39] > 0 )
            {
              v29 = v6[42] - v6[40] > 0;
            }
            v7 = v5 + 56;
            v30 = v5 + 57;
            v31 = v5 + 56;
            v32 = v5 + 58;
            v33 = v5 + 59;
            if ( !v29 )
            {
              v35 = v158;
              v36 = 0;
              v34 = HIDWORD(v158);
              v37 = 0;
              goto LABEL_22;
            }
          }
          else
          {
            IsWellOrdered = TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::IsWellOrdered(v6 + 39);
            v35 = v158;
            v34 = HIDWORD(v158);
            if ( !IsWellOrdered
              || !TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::IsEmpty(v152)
              && (*v27 < 0 || v6[40] < 0 || v6[41] > v35 || v6[42] > v34) )
            {
              v7 = v5 + 56;
              v36 = 0;
              v30 = v5 + 57;
              v31 = v5 + 56;
              v32 = v5 + 58;
              v37 = 0;
              v33 = v5 + 59;
              goto LABEL_22;
            }
            v7 = v5 + 56;
            v30 = v5 + 57;
            v31 = v5 + 56;
            v32 = v5 + 58;
            v33 = v5 + 59;
          }
          v34 = v6[42];
          v35 = v6[41];
          v36 = v6[40];
          v37 = *v27;
LABEL_22:
          *v31 = v37;
          *v30 = v36;
          *v32 = v35;
          *v33 = v34;
          *((_BYTE *)v6 + 320) = 1;
LABEL_5:
          v8 = *v7;
          v9 = v7[1];
          *(_QWORD *)a2 = 1065353216LL;
          *(_QWORD *)(a2 + 8) = 0LL;
          *(_DWORD *)(a2 + 16) = 0;
          *(_QWORD *)(a2 + 20) = 1065353216LL;
          *(_QWORD *)(a2 + 28) = 0LL;
          *(_DWORD *)(a2 + 36) = 0;
          *(_QWORD *)(a2 + 40) = 1065353216LL;
          *(_DWORD *)(a2 + 48) = COERCE_UNSIGNED_INT((float)v8) ^ _xmm;
          *(_QWORD *)(a2 + 52) = COERCE_UNSIGNED_INT((float)v9) ^ (unsigned int)_xmm;
          *(_DWORD *)(a2 + 60) = 1065353216;
          LOBYTE(v8) = *(_BYTE *)(a2 + 64) & 0xF8;
          v157 = 0;
          *(_BYTE *)(a2 + 64) = v8 & 7 | 0xA8;
          *(_BYTE *)(a2 + 65) = *(_BYTE *)(a2 + 65) & 0xC0 | 0x29;
          v10 = v7[2] - *v7;
          v11 = v7[3] - v7[1];
          v12 = (*(__int64 (__fastcall **)(int *))(*(_QWORD *)v6 + 56LL))(v6);
          if ( v12 == 1 )
          {
LABEL_11:
            LODWORD(v16) = v6[44];
            LODWORD(v17) = v6[45];
            v18 = 8;
            LODWORD(v19) = v6[46];
            v20 = 0.0;
            LODWORD(v21) = v6[47];
            v22 = 0.0;
            LODWORD(v23) = v6[48];
            LODWORD(v24) = v6[49];
            v25 = (__m128)_xmm;
            v26 = 40;
            v153 = (__m128)__PAIR64__(LODWORD(v17), LODWORD(v16));
            v154 = (__m128)__PAIR64__(LODWORD(v21), LODWORD(v19));
            v156.m128_u64[0] = __PAIR64__(LODWORD(v24), LODWORD(v23));
            v156.m128_i32[2] = 0;
            v156.m128_i32[3] = (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
            v155 = (__m128)_xmm;
            v157 = 10248;
            if ( v17 == 0.0 && v19 == 0.0 )
            {
              v18 = -120;
              LOBYTE(v157) = -120;
              if ( v16 == 1.0 && v21 == 1.0 )
              {
                v18 = -88;
                LOBYTE(v157) = -88;
                if ( v23 == 0.0 && v24 == 0.0 )
                {
                  goto LABEL_31;
                }
              }
            }
            v45 = *(_BYTE *)(a2 + 64);
            if ( (char)(v45 << 6) >> 6 == 1 )
            {
              v47 = FLOAT_0_000081380211;
              goto LABEL_54;
            }
            if ( (char)(v45 << 6) >> 6 < 0 )
            {
LABEL_74:
              v56 = v154;
              v57 = v157;
              *(__m128 *)a2 = v153;
              v58 = v156;
              *(__m128 *)(a2 + 16) = v56;
              *(_OWORD *)(a2 + 32) = _xmm;
              *(__m128 *)(a2 + 48) = v58;
              *(_DWORD *)(a2 + 64) = v57;
              goto LABEL_31;
            }
            v46 = *(_BYTE *)(a2 + 65);
            v47 = FLOAT_0_000081380211;
            if ( (v46 & 8) == 0 && 16 * (v46 & 0xFC) != 0 )
            {
              goto LABEL_52;
            }
            if ( (v46 & 8) != 0 )
            {
LABEL_47:
              if ( (char)(16 * v45) >> 6 == 1 )
              {
                goto LABEL_52;
              }
              if ( (char)(16 * v45) >> 6 < 0 )
              {
LABEL_49:
                v48 = (char)(4 * v45) >> 6;
                if ( v48 <= 0 )
                {
                  if ( v48 < 0 )
                  {
LABEL_51:
                    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a2 + 40) - 1.0) & _xmm) < 0.000081380211
                      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a2 + 48) - 0.0) & _xmm) < 0.000081380211
                      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a2 + 52) - 0.0) & _xmm) < 0.000081380211
                      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a2 + 56) - 0.0) & _xmm) < 0.000081380211 )
                    {
                      goto LABEL_74;
                    }
                    goto LABEL_52;
                  }
                  if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(a2)
                    && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)a2 - 1.0) & _xmm) < 0.000081380211
                    && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a2 + 20) - 1.0) & _xmm) < 0.000081380211 )
                  {
                    *(_BYTE *)(a2 + 64) |= 0x30u;
                    goto LABEL_51;
                  }
                  v129 = *(_BYTE *)(a2 + 64) & 0xCF | 0x10;
                  *(_BYTE *)(a2 + 64) = v129;
                  *(_BYTE *)(a2 + 64) = v129 & 0xFC | 1;
LABEL_54:
                  if ( (char)(v18 << 6) >> 6 == 1 )
                  {
                    v53 = 0.0;
                    v51 = 0;
                    v52 = 0;
                    v50 = (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
                  }
                  else
                  {
                    if ( (char)(v18 << 6) >> 6 < 0 )
                    {
                      goto LABEL_31;
                    }
                    v49 = CMILMatrix::IsTranslate<1>((__int64)&v153);
                    v22 = v156.m128_f32[2];
                    v24 = v156.m128_f32[1];
                    v23 = v156.m128_f32[0];
                    if ( v49
                      && v47 > COERCE_FLOAT(COERCE_UNSIGNED_INT(v156.m128_f32[0] - 0.0) & _xmm)
                      && v47 > COERCE_FLOAT(COERCE_UNSIGNED_INT(v156.m128_f32[1] - 0.0) & _xmm)
                      && v47 > COERCE_FLOAT(COERCE_UNSIGNED_INT(v156.m128_f32[2] - 0.0) & _xmm) )
                    {
                      goto LABEL_31;
                    }
                    v26 = BYTE1(v157);
                    v50 = v156.m128_i32[3];
                    v18 = v157 & 0xFC | 1;
                    v25 = v155;
                    v51 = v154.m128_i32[3];
                    v20 = v154.m128_f32[2];
                    v52 = v153.m128_i32[3];
                    v53 = v153.m128_f32[2];
                    LOBYTE(v157) = v18;
                  }
                  if ( (char)(16 * v26) >> 6 == 1 )
                  {
                    goto LABEL_76;
                  }
                  if ( (char)(16 * v26) >> 6 < 0 )
                  {
LABEL_61:
                    if ( (char)(16 * v18) >> 6 == 1 )
                    {
                      goto LABEL_76;
                    }
                    if ( (char)(16 * v18) >> 6 >= 0 )
                    {
                      if ( (char)(4 * v26) >> 6 == 1 )
                      {
                        goto LABEL_186;
                      }
                      if ( (char)(4 * v26) >> 6 >= 0 )
                      {
                        if ( v47 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                                   (float)((float)((float)(COERCE_FLOAT(v51 & _xmm) * 61440.0)
                                                                 + (float)(COERCE_FLOAT(v52 & _xmm) * 61440.0))
                                                         + COERCE_FLOAT(v50 & _xmm))
                                                 - 1.0) & _xmm) )
                        {
                          BYTE1(v157) = v26 & 0xCF | 0x10;
                          LOBYTE(v157) = v18 & 0xF3 | 4;
                          goto LABEL_76;
                        }
                        BYTE1(v157) = v26 | 0x30;
                      }
                      if ( v47 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v53 - 0.0) & _xmm)
                        || v47 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v20 - 0.0) & _xmm) )
                      {
LABEL_186:
                        LOBYTE(v157) = v18 & 0xF3 | 4;
                        goto LABEL_76;
                      }
                      v18 |= 0xCu;
                      LOBYTE(v157) = v18;
                    }
                    v54 = (char)(4 * v18) >> 6;
                    if ( v54 > 0 )
                    {
                      goto LABEL_76;
                    }
                    if ( v54 >= 0 )
                    {
                      if ( !CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)&v153)
                        || v47 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v153.m128_f32[0] - 1.0) & _xmm)
                        || v47 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v154.m128_f32[1] - 1.0) & _xmm) )
                      {
                        v25 = v155;
                        LOBYTE(v157) = v157 & 0xCF | 0x10;
                        goto LABEL_76;
                      }
                      LOBYTE(v157) = v157 | 0x30;
                      v22 = v156.m128_f32[2];
                      v24 = v156.m128_f32[1];
                      v23 = v156.m128_f32[0];
                      v25 = v155;
                    }
                    if ( v47 > COERCE_FLOAT(COERCE_UNSIGNED_INT(_mm_shuffle_ps(v25, v25, 170).m128_f32[0] - 1.0) & _xmm) )
                    {
                      if ( v47 > COERCE_FLOAT(LODWORD(v23) & _xmm)
                        && v47 > COERCE_FLOAT(LODWORD(v24) & _xmm)
                        && v47 > COERCE_FLOAT(LODWORD(v22) & _xmm) )
                      {
                        goto LABEL_31;
                      }
                      v55 = *(_BYTE *)(a2 + 65);
                      if ( (char)(4 * v55) >> 6 != 1 )
                      {
                        if ( (char)(4 * v55) >> 6 >= 0 )
                        {
                          if ( v47 > COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                                    (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a2 + 28) & _xmm)
                                                                          * 61440.0)
                                                                  + (float)(COERCE_FLOAT(*(_DWORD *)(a2 + 12) & _xmm)
                                                                          * 61440.0))
                                                          + COERCE_FLOAT(*(_DWORD *)(a2 + 60) & _xmm))
                                                  - 1.0) & _xmm) )
                          {
                            v55 |= 0x30u;
                            LODWORD(v125) = *(_DWORD *)(a2 + 44) & _xmm;
                            *(_BYTE *)(a2 + 65) = v55;
                            if ( v47 > COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(v125 * 61440.0) - 0.0) & _xmm) )
                            {
                              goto LABEL_116;
                            }
                          }
                          else
                          {
                            v55 = v55 & 0xCF | 0x10;
                          }
                        }
                        else if ( v47 > COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                                       (float)(COERCE_FLOAT(*(_DWORD *)(a2 + 44) & _xmm) * 61440.0)
                                                     - 0.0) & _xmm) )
                        {
                          goto LABEL_116;
                        }
                      }
                      v114 = *(float *)(a2 + 12);
                      *(_BYTE *)(a2 + 65) = v55 & 0xF3;
                      v115 = (float)(v24 * v114) + *(float *)(a2 + 4);
                      *(float *)a2 = (float)(v23 * v114) + *(float *)a2;
                      v116 = v22 * v114;
                      v117 = *(float *)(a2 + 28);
                      *(float *)(a2 + 4) = v115;
                      v118 = (float)(v23 * v117) + *(float *)(a2 + 16);
                      *(float *)(a2 + 8) = v116 + *(float *)(a2 + 8);
                      *(float *)(a2 + 16) = v118;
                      v119 = (float)(v24 * v117) + *(float *)(a2 + 20);
                      v120 = v22 * v117;
                      v121 = *(float *)(a2 + 44);
                      v122 = v120 + *(float *)(a2 + 24);
                      *(float *)(a2 + 20) = v119;
                      *(float *)(a2 + 24) = v122;
                      v123 = (float)(v24 * v121) + *(float *)(a2 + 36);
                      *(float *)(a2 + 32) = (float)(v23 * v121) + *(float *)(a2 + 32);
                      *(float *)(a2 + 36) = v123;
                      v124 = *(float *)(a2 + 60);
                      v23 = v23 * v124;
                      v24 = v24 * v124;
                      *(float *)(a2 + 40) = (float)(v22 * v121) + *(float *)(a2 + 40);
                      v22 = v22 * v124;
LABEL_116:
                      v126 = v22 + *(float *)(a2 + 56);
                      v127 = v24 + *(float *)(a2 + 52);
                      v128 = v23 + *(float *)(a2 + 48);
                      *(_BYTE *)(a2 + 64) &= 0xFCu;
                      *(float *)(a2 + 56) = v126;
                      *(float *)(a2 + 52) = v127;
                      *(float *)(a2 + 48) = v128;
                      goto LABEL_31;
                    }
LABEL_76:
                    if ( !CMILMatrix::IsTranslate<1>(a2) )
                    {
                      if ( !CMILMatrix::IsTranslateAndScale<1>((__int64)&v153) )
                      {
                        if ( CMILMatrix::IsPure2DUniformZ<1>(a2) && CMILMatrix::IsPure2DUniformZ<1>((__int64)&v153) )
                        {
                          v93 = *(float *)a2;
                          v94 = v154.m128_f32[0];
                          v95 = *(float *)a2;
                          v96 = v153.m128_f32[0];
                          v97 = v154.m128_f32[0] * *(float *)(a2 + 4);
                          *(_QWORD *)(a2 + 60) = 1065353216LL;
                          v98 = v154.m128_f32[1];
                          v99 = *(float *)(a2 + 20);
                          v100 = v153.m128_f32[1];
                          v101 = *(float *)(a2 + 16);
                          v102 = *(float *)(a2 + 48);
                          v103 = *(float *)(a2 + 52);
                          v104 = *(_BYTE *)(a2 + 65);
                          v105 = *(float *)(a2 + 40);
                          v106 = *(float *)(a2 + 56) * v155.m128_f32[2];
                          *(_QWORD *)(a2 + 8) = 0LL;
                          v107 = v105 * v155.m128_f32[2];
                          *(_QWORD *)(a2 + 24) = 0LL;
                          v108 = v106 + v156.m128_f32[2];
                          *(_QWORD *)(a2 + 32) = 0LL;
                          *(_DWORD *)(a2 + 44) = 0;
                          v109 = v97 + (float)(v95 * v96);
                          *(_BYTE *)(a2 + 64) = 8;
                          *(float *)(a2 + 40) = v107;
                          v110 = v98 * *(float *)(a2 + 4);
                          *(_BYTE *)(a2 + 65) = v104 & 0xC3 | 0x28;
                          *(float *)a2 = v109;
                          *(float *)(a2 + 56) = v108;
                          *(float *)(a2 + 4) = v110 + (float)(v93 * v100);
                          *(float *)(a2 + 16) = (float)(v96 * v101) + (float)(v99 * v94);
                          *(float *)(a2 + 20) = (float)(v100 * v101) + (float)(v99 * v98);
                          v111 = (float)((float)(v103 * v94) + (float)(v102 * v96)) + v156.m128_f32[0];
                          v112 = (float)((float)(v103 * v98) + (float)(v102 * v100)) + v156.m128_f32[1];
                          *(float *)(a2 + 48) = v111;
                          *(float *)(a2 + 52) = v112;
                        }
                        else
                        {
                          v59 = *(__m128 *)a2;
                          v60 = *(__m128 *)(a2 + 16);
                          v61 = *(__m128 *)(a2 + 32);
                          v62 = *(__m128 *)(a2 + 48);
                          v63 = v156;
                          v64 = v154;
                          v65 = v155;
                          v66 = v153;
                          v67 = _mm_add_ps(
                                  _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)a2, *(__m128 *)a2, 170), v155),
                                  _mm_mul_ps(_mm_shuffle_ps(v59, v59, 0), v153));
                          v68 = _mm_add_ps(
                                  _mm_mul_ps(_mm_shuffle_ps(v59, v59, 255), v156),
                                  _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)a2, *(__m128 *)a2, 85), v154));
                          v69 = _mm_mul_ps(_mm_shuffle_ps(v62, v62, 255), v156);
                          v70 = _mm_add_ps(v68, v67);
                          v71 = _mm_add_ps(
                                  _mm_mul_ps(_mm_shuffle_ps(v60, v60, 255), v156),
                                  _mm_mul_ps(_mm_shuffle_ps(v60, v60, 85), v154));
                          v72 = _mm_mul_ps(_mm_shuffle_ps(v61, v61, 85), v154);
                          v73 = _mm_add_ps(
                                  _mm_mul_ps(_mm_shuffle_ps(v60, v60, 170), v155),
                                  _mm_mul_ps(_mm_shuffle_ps(v60, v60, 0), v153));
                          *(__m128 *)a2 = v70;
                          *(__m128 *)(a2 + 16) = _mm_add_ps(v71, v73);
                          *(__m128 *)(a2 + 32) = _mm_add_ps(
                                                   _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v61, v61, 255), v63), v72),
                                                   _mm_add_ps(
                                                     _mm_mul_ps(_mm_shuffle_ps(v61, v61, 170), v65),
                                                     _mm_mul_ps(_mm_shuffle_ps(v61, v61, 0), v66)));
                          *(__m128 *)(a2 + 48) = _mm_add_ps(
                                                   _mm_add_ps(v69, _mm_mul_ps(_mm_shuffle_ps(v62, v62, 85), v64)),
                                                   _mm_add_ps(
                                                     _mm_mul_ps(_mm_shuffle_ps(v62, v62, 170), v65),
                                                     _mm_mul_ps(_mm_shuffle_ps(v62, v62, 0), v66)));
                          *(_DWORD *)(a2 + 64) = 0;
                        }
                        goto LABEL_31;
                      }
                      v86 = v153.m128_f32[0];
                      v87 = v155.m128_f32[2];
                      v88 = v154.m128_f32[1];
                      if ( v47 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v153.m128_f32[0] - 1.0) & _xmm)
                        || v47 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v154.m128_f32[1] - 1.0) & _xmm)
                        || v47 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v155.m128_f32[2] - 1.0) & _xmm) )
                      {
                        *(float *)a2 = v153.m128_f32[0] * *(float *)a2;
                        *(float *)(a2 + 16) = v86 * *(float *)(a2 + 16);
                        *(float *)(a2 + 32) = v86 * *(float *)(a2 + 32);
                        *(float *)(a2 + 48) = v86 * *(float *)(a2 + 48);
                        *(float *)(a2 + 4) = v88 * *(float *)(a2 + 4);
                        *(float *)(a2 + 20) = v88 * *(float *)(a2 + 20);
                        *(float *)(a2 + 36) = v88 * *(float *)(a2 + 36);
                        *(float *)(a2 + 52) = v88 * *(float *)(a2 + 52);
                        if ( v47 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v87 - 1.0) & _xmm) )
                        {
                          *(float *)(a2 + 8) = v87 * *(float *)(a2 + 8);
                          *(float *)(a2 + 24) = v87 * *(float *)(a2 + 24);
                          *(float *)(a2 + 40) = v87 * *(float *)(a2 + 40);
                          *(float *)(a2 + 56) = v87 * *(float *)(a2 + 56);
                        }
                        *(_BYTE *)(a2 + 64) &= 0xCCu;
                      }
                      v89 = v156.m128_f32[0];
                      v90 = v156.m128_f32[2];
                      v91 = v156.m128_f32[1];
                      if ( v47 > COERCE_FLOAT(v156.m128_i32[0] & _xmm)
                        && v47 > COERCE_FLOAT(v156.m128_i32[1] & _xmm)
                        && v47 > COERCE_FLOAT(v156.m128_i32[2] & _xmm) )
                      {
LABEL_31:
                        if ( a3 )
                        {
                          *a3 = (float)*v7;
                          a3[1] = (float)v7[1];
                          a3[2] = (float)v7[2];
                          a3[3] = (float)v7[3];
                        }
                        v38 = (char)(*(_BYTE *)(a2 + 64) << 6) >> 6;
                        if ( v38 == 1 )
                        {
                          return 1;
                        }
                        if ( v38 < 0 && v38 == -2 )
                        {
                          return 0;
                        }
                        v39 = *(_BYTE *)(a2 + 65);
                        if ( (char)(16 * v39) >> 6 != 1 )
                        {
                          if ( (char)(16 * v39) >> 6 == 0xFE )
                          {
                            v41 = _xmm;
                            v42 = FLOAT_61440_0;
                          }
                          else
                          {
                            v40 = (char)(4 * v39) >> 6;
                            if ( v40 > 0 )
                            {
                              return 1;
                            }
                            if ( v40 == -2 )
                            {
                              v41 = _xmm;
                              v42 = FLOAT_61440_0;
                              if ( (float)(COERCE_FLOAT(*(_DWORD *)(a2 + 44) & _xmm) * 61440.0) != 0.0 )
                              {
                                return 1;
                              }
                            }
                            else
                            {
                              v41 = _xmm;
                              v42 = FLOAT_61440_0;
                              if ( (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a2 + 28) & _xmm) * 61440.0)
                                                 + (float)(COERCE_FLOAT(*(_DWORD *)(a2 + 12) & _xmm) * 61440.0))
                                         + COERCE_FLOAT(*(_DWORD *)(a2 + 60) & _xmm)) == 1.0 )
                              {
                                v43 = 1;
                                *(_BYTE *)(a2 + 65) = *(_BYTE *)(a2 + 65) & 0xCF ^ 0x20;
                              }
                              else
                              {
                                v43 = 0;
                              }
                              if ( ((unsigned __int8)v43 & ((float)(COERCE_FLOAT(*(_DWORD *)(a2 + 44) & _xmm) * 61440.0) == 0.0)) == 0 )
                              {
                                return 1;
                              }
                            }
                            if ( *(float *)(a2 + 32) != 0.0 || *(float *)(a2 + 36) != 0.0 )
                            {
                              return 1;
                            }
                            *(_BYTE *)(a2 + 65) = *(_BYTE *)(a2 + 65) & 0xF3 ^ 8;
                          }
                          if ( (char)(16 * *(_BYTE *)(a2 + 64)) >> 6 != 1 )
                          {
                            if ( (char)(16 * *(_BYTE *)(a2 + 64)) >> 6 != 0xFE )
                            {
                              v113 = *(_BYTE *)(a2 + 65);
                              if ( (char)(4 * v113) >> 6 == 1 )
                              {
                                return 1;
                              }
                              if ( (char)(4 * v113) >> 6 != 0xFE )
                              {
                                if ( (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a2 + 28) & v41) * v42)
                                                   + (float)(COERCE_FLOAT(*(_DWORD *)(a2 + 12) & v41) * v42))
                                           + COERCE_FLOAT(*(_DWORD *)(a2 + 60) & v41)) != 1.0 )
                                {
                                  return 1;
                                }
                                *(_BYTE *)(a2 + 65) = v113 & 0xCF ^ 0x20;
                              }
                              if ( *(float *)(a2 + 8) != 0.0 || *(float *)(a2 + 24) != 0.0 )
                              {
                                return 1;
                              }
                              *(_BYTE *)(a2 + 64) = *(_BYTE *)(a2 + 64) & 0xF3 ^ 8;
                            }
                            v147 = *(_BYTE *)(a2 + 64);
                            v148 = (char)(4 * v147) >> 6;
                            if ( v148 != 1 )
                            {
                              if ( v148 >= 0 || v148 != -2 )
                              {
                                v149 = v147 >> 6;
                                if ( v149 > 0 )
                                {
                                  return 1;
                                }
                                if ( v149 >= 0 || v149 != -2 )
                                {
                                  v150 = *(_BYTE *)(a2 + 65);
                                  if ( (char)(4 * v150) >> 6 == 1 )
                                  {
                                    return 1;
                                  }
                                  if ( (char)(4 * v150) >> 6 != 0xFE )
                                  {
                                    if ( (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a2 + 28) & v41) * v42)
                                                       + (float)(COERCE_FLOAT(*(_DWORD *)(a2 + 12) & v41) * v42))
                                               + COERCE_FLOAT(*(_DWORD *)(a2 + 60) & v41)) != 1.0 )
                                    {
                                      return 1;
                                    }
                                    *(_BYTE *)(a2 + 65) = v150 & 0xCF ^ 0x20;
                                  }
                                  if ( *(float *)(a2 + 4) != 0.0 || *(float *)(a2 + 16) != 0.0 )
                                  {
                                    return 1;
                                  }
                                  *(_BYTE *)(a2 + 64) = *(_BYTE *)(a2 + 64) & 0x3F | 0x80;
                                }
                                if ( *(float *)a2 != 1.0 || *(float *)(a2 + 20) != 1.0 )
                                {
                                  return 1;
                                }
                                *(_BYTE *)(a2 + 64) = *(_BYTE *)(a2 + 64) & 0xCF ^ 0x20;
                              }
                              if ( *(float *)(a2 + 40) == 1.0
                                && *(float *)(a2 + 48) == 0.0
                                && *(float *)(a2 + 52) == 0.0
                                && *(float *)(a2 + 56) == 0.0 )
                              {
                                *(_BYTE *)(a2 + 64) = *(_BYTE *)(a2 + 64) & 0xFC ^ 2;
                                return 0;
                              }
                            }
                          }
                        }
                        return 1;
                      }
                      v92 = *(_BYTE *)(a2 + 65);
                      if ( (char)(4 * v92) >> 6 != 1 )
                      {
                        if ( (char)(4 * v92) >> 6 >= 0 )
                        {
                          if ( v47 > COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                                    (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a2 + 28) & _xmm)
                                                                          * 61440.0)
                                                                  + (float)(COERCE_FLOAT(*(_DWORD *)(a2 + 12) & _xmm)
                                                                          * 61440.0))
                                                          + COERCE_FLOAT(*(_DWORD *)(a2 + 60) & _xmm))
                                                  - 1.0) & _xmm) )
                          {
                            v92 |= 0x30u;
                            LODWORD(v142) = *(_DWORD *)(a2 + 44) & _xmm;
                            *(_BYTE *)(a2 + 65) = v92;
                            if ( v47 > COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(v142 * 61440.0) - 0.0) & _xmm) )
                            {
                              goto LABEL_140;
                            }
                          }
                          else
                          {
                            v92 = v92 & 0xCF | 0x10;
                          }
                        }
                        else if ( v47 > COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                                       (float)(COERCE_FLOAT(*(_DWORD *)(a2 + 44) & _xmm) * 61440.0)
                                                     - 0.0) & _xmm) )
                        {
                          goto LABEL_140;
                        }
                      }
                      v131 = *(float *)(a2 + 12);
                      *(_BYTE *)(a2 + 65) = v92 & 0xF3;
                      v132 = (float)(v91 * v131) + *(float *)(a2 + 4);
                      *(float *)a2 = (float)(v89 * v131) + *(float *)a2;
                      v133 = v90 * v131;
                      v134 = *(float *)(a2 + 28);
                      *(float *)(a2 + 4) = v132;
                      v135 = (float)(v89 * v134) + *(float *)(a2 + 16);
                      *(float *)(a2 + 8) = v133 + *(float *)(a2 + 8);
                      *(float *)(a2 + 16) = v135;
                      v136 = (float)(v91 * v134) + *(float *)(a2 + 20);
                      v137 = v90 * v134;
                      v138 = *(float *)(a2 + 44);
                      v139 = v137 + *(float *)(a2 + 24);
                      *(float *)(a2 + 20) = v136;
                      *(float *)(a2 + 24) = v139;
                      v140 = (float)(v91 * v138) + *(float *)(a2 + 36);
                      *(float *)(a2 + 32) = (float)(v89 * v138) + *(float *)(a2 + 32);
                      *(float *)(a2 + 36) = v140;
                      v141 = *(float *)(a2 + 60);
                      v89 = v89 * v141;
                      v91 = v91 * v141;
                      *(float *)(a2 + 40) = (float)(v90 * v138) + *(float *)(a2 + 40);
                      v90 = v90 * v141;
LABEL_140:
                      v143 = v90 + *(float *)(a2 + 56);
                      v144 = v91 + *(float *)(a2 + 52);
                      v145 = v89 + *(float *)(a2 + 48);
                      *(_BYTE *)(a2 + 64) &= 0xFCu;
                      *(float *)(a2 + 56) = v143;
                      *(float *)(a2 + 52) = v144;
                      *(float *)(a2 + 48) = v145;
                      goto LABEL_31;
                    }
                    v74 = *(float *)(a2 + 48);
                    v75 = *(float *)(a2 + 52);
                    v76 = *(float *)(a2 + 56);
                    v77 = v154;
                    v78 = v157;
                    *(__m128 *)a2 = v153;
                    v79 = v156;
                    *(__m128 *)(a2 + 16) = v77;
                    *(__m128 *)(a2 + 32) = v25;
                    *(__m128 *)(a2 + 48) = v79;
                    *(_DWORD *)(a2 + 64) = v78;
                    if ( v47 > COERCE_FLOAT(LODWORD(v74) & _xmm)
                      && v47 > COERCE_FLOAT(LODWORD(v75) & _xmm)
                      && v47 > COERCE_FLOAT(LODWORD(v76) & _xmm) )
                    {
                      goto LABEL_31;
                    }
                    v80 = *(_BYTE *)(a2 + 65);
                    v81 = v75 * *(float *)(a2 + 24);
                    v82 = (float)((float)(v74 * *(float *)(a2 + 4)) + (float)(v75 * *(float *)(a2 + 20)))
                        + (float)(v76 * *(float *)(a2 + 36));
                    v83 = v76 * *(float *)(a2 + 40);
                    *(float *)(a2 + 48) = (float)((float)((float)(v75 * *(float *)(a2 + 16))
                                                        + (float)(v74 * *(float *)a2))
                                                + (float)(v76 * *(float *)(a2 + 32)))
                                        + *(float *)(a2 + 48);
                    v84 = (float)(v74 * *(float *)(a2 + 8)) + v81;
                    *(float *)(a2 + 52) = v82 + *(float *)(a2 + 52);
                    *(float *)(a2 + 56) = (float)(v84 + v83) + *(float *)(a2 + 56);
                    if ( (char)(4 * v80) >> 6 != 1 )
                    {
                      if ( (char)(4 * v80) >> 6 >= 0 )
                      {
                        if ( v47 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                                   (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a2 + 28) & _xmm)
                                                                         * 61440.0)
                                                                 + (float)(COERCE_FLOAT(*(_DWORD *)(a2 + 12) & _xmm)
                                                                         * 61440.0))
                                                         + COERCE_FLOAT(*(_DWORD *)(a2 + 60) & _xmm))
                                                 - 1.0) & _xmm) )
                        {
                          goto LABEL_88;
                        }
                        LODWORD(v130) = *(_DWORD *)(a2 + 44) & _xmm;
                        *(_BYTE *)(a2 + 65) = v80 | 0x30;
                        if ( v47 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(v130 * 61440.0) - 0.0) & _xmm) )
                        {
                          goto LABEL_88;
                        }
                      }
                      else if ( v47 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*(_DWORD *)(a2 + 44) & _xmm)
                                                                              * 61440.0) - 0.0) & _xmm) )
                      {
                        goto LABEL_88;
                      }
                      *(_BYTE *)(a2 + 64) &= 0xFCu;
                      goto LABEL_31;
                    }
LABEL_88:
                    v85 = v74 * *(float *)(a2 + 12);
                    *(_DWORD *)(a2 + 64) = 0;
                    *(float *)(a2 + 60) = (float)((float)(v85 + (float)(v75 * *(float *)(a2 + 28)))
                                                + (float)(v76 * *(float *)(a2 + 44)))
                                        + *(float *)(a2 + 60);
                    goto LABEL_31;
                  }
                  if ( (char)(4 * v26) >> 6 != 1 )
                  {
                    if ( (char)(4 * v26) >> 6 >= 0 )
                    {
                      if ( v47 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                                 (float)((float)((float)(COERCE_FLOAT(v51 & _xmm) * 61440.0)
                                                               + (float)(COERCE_FLOAT(v52 & _xmm) * 61440.0))
                                                       + COERCE_FLOAT(v50 & _xmm))
                                               - 1.0) & _xmm) )
                      {
                        BYTE1(v157) = v26 & 0xC3 | 0x14;
                        goto LABEL_76;
                      }
                      v26 |= 0x30u;
                      if ( v47 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                                 (float)(COERCE_FLOAT(_mm_shuffle_ps(v25, v25, 255).m128_u32[0] & _xmm)
                                                       * 61440.0)
                                               - 0.0) & _xmm) )
                      {
                        goto LABEL_152;
                      }
                    }
                    else if ( v47 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                                    (float)(COERCE_FLOAT(_mm_shuffle_ps(v25, v25, 255).m128_u32[0] & _xmm)
                                                          * 61440.0)
                                                  - 0.0) & _xmm) )
                    {
                      goto LABEL_152;
                    }
                    if ( v47 > COERCE_FLOAT(COERCE_UNSIGNED_INT(v25.m128_f32[0] - 0.0) & _xmm)
                      && v47 > COERCE_FLOAT(COERCE_UNSIGNED_INT(_mm_shuffle_ps(v25, v25, 85).m128_f32[0] - 0.0) & _xmm) )
                    {
                      v26 |= 0xCu;
                      BYTE1(v157) = v26;
                      goto LABEL_61;
                    }
                  }
LABEL_152:
                  BYTE1(v157) = v26 & 0xF3 | 4;
                  goto LABEL_76;
                }
LABEL_52:
                *(_BYTE *)(a2 + 64) = *(_BYTE *)(a2 + 64) & 0xFC | 1;
                goto LABEL_54;
              }
              if ( (char)(4 * v46) >> 6 != 1 )
              {
                if ( (char)(4 * v46) >> 6 >= 0 )
                {
                  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                      (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a2 + 28) & _xmm) * 61440.0)
                                                    + (float)(COERCE_FLOAT(*(_DWORD *)(a2 + 12) & _xmm) * 61440.0))
                                            + COERCE_FLOAT(*(_DWORD *)(a2 + 60) & _xmm))
                                    - 1.0) & _xmm) >= 0.000081380211 )
                  {
                    *(_BYTE *)(a2 + 65) = v46 & 0xCF | 0x10;
                    goto LABEL_159;
                  }
                  *(_BYTE *)(a2 + 65) = v46 | 0x30;
                }
                if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a2 + 8) - 0.0) & _xmm) < 0.000081380211
                  && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a2 + 24) - 0.0) & _xmm) < 0.000081380211 )
                {
                  v45 |= 0xCu;
                  *(_BYTE *)(a2 + 64) = v45;
                  goto LABEL_49;
                }
              }
LABEL_159:
              v146 = v45 & 0xF3 | 4;
              *(_BYTE *)(a2 + 64) = v146;
              *(_BYTE *)(a2 + 64) = v146 & 0xFC | 1;
              goto LABEL_54;
            }
            if ( (char)(4 * v46) >> 6 != 1 )
            {
              if ( (char)(4 * v46) >> 6 >= 0 )
              {
                if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                    (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a2 + 28) & _xmm) * 61440.0)
                                                  + (float)(COERCE_FLOAT(*(_DWORD *)(a2 + 12) & _xmm) * 61440.0))
                                          + COERCE_FLOAT(*(_DWORD *)(a2 + 60) & _xmm))
                                  - 1.0) & _xmm) >= 0.000081380211 )
                {
                  *(_BYTE *)(a2 + 65) = v46 & 0xC3 | 0x14;
                  goto LABEL_52;
                }
                v46 |= 0x30u;
                if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*(_DWORD *)(a2 + 44) & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
                {
                  goto LABEL_148;
                }
              }
              else
              {
                v46 = *(_BYTE *)(a2 + 65);
                if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*(_DWORD *)(a2 + 44) & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
                {
                  goto LABEL_148;
                }
              }
              if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a2 + 32) - 0.0) & _xmm) < 0.000081380211
                && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a2 + 36) - 0.0) & _xmm) < 0.000081380211 )
              {
                v46 |= 0xCu;
                *(_BYTE *)(a2 + 65) = v46;
                goto LABEL_47;
              }
            }
LABEL_148:
            *(_BYTE *)(a2 + 65) = v46 & 0xF3 | 4;
            goto LABEL_52;
          }
          v153 = (__m128)_xmm;
          v154 = (__m128)_xmm;
          LOBYTE(v157) = -86;
          v13 = BYTE1(v157) & 0xC0 | 0x29;
          BYTE1(v157) = v13;
          v155 = (__m128)_xmm;
          v156 = *(__m128 *)&_xmm.r;
          switch ( v12 )
          {
            case 2:
              v153.m128_u64[0] = 0xBF80000000000000uLL;
              v14 = (float)v10;
              v15 = 0.0;
              v154.m128_u64[0] = 0x800000003F800000uLL;
              v155.m128_i32[1] = 0x80000000;
              v156.m128_i32[1] = 0x80000000;
              break;
            case 3:
              CMILMatrix::Scale((CMILMatrix *)&v153, -1.0, -1.0, 1.0);
              v14 = (float)v11;
              v15 = (float)v10;
              goto LABEL_9;
            case 4:
              v153.m128_u64[0] = 0x3F80000080000000LL;
              v14 = 0.0;
              v15 = (float)v11;
              v154.m128_u64[0] = 3212836864LL;
              v155.m128_i32[0] = 0x80000000;
              v156.m128_i32[0] = 0x80000000;
              break;
            default:
              goto LABEL_10;
          }
          LOBYTE(v157) = 8;
          BYTE1(v157) = v13 & 0xFC;
LABEL_9:
          CMILMatrix::Translate((CMILMatrix *)&v153, v15, v14);
LABEL_10:
          CMILMatrix::Multiply((__m128 *)a2, &v153);
          goto LABEL_11;
        }
      }
      ((void (__fastcall *)(__int64, __int64 *))v28)(a1, &v158);
      goto LABEL_17;
    }
    return CBitmapRealization::GetTransform(a1, a2, (__int64)a3);
  }
  else
  {
    if ( a3 )
    {
      *((_QWORD *)a3 + 1) = 0LL;
      *(_QWORD *)a3 = 0LL;
    }
    CMILMatrix::SetToIdentity((CMILMatrix *)a2);
    return 0;
  }
}
