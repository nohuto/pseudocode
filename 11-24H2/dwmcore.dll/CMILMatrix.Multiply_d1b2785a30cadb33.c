/*
 * XREFs of ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 * Callers:
 *     ??$Walk@VCShapeDrawingContext@@@CShapeTreeIterator@@QEAAJPEAVCVectorShape@@PEAVCShapeDrawingContext@@@Z
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?ApplyTransformToDrawingContext@CShapeDrawingContext@@AEAAJPEBUD2D_MATRIX_3X2_F@@@Z
 *     ?CalcScopeTransformFromWorld@CCpuClippingData@@SA_NAEBVCMILMatrix@@0PEAV2@@Z
 *     ?CalcTransform@CVisual@@QEBAXPEBVCVisualTree@@PEBVCMILMatrix@@PEA_NPEAV3@3@Z
 *     ?CheckAndRecordOverlayCandidateForContext@COcclusionContext@@QEAAJPEAVCOverlayContext@@PEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 *     ?CheckVisibilityAndInsertIntoBspTree@CBspPreComputeHelper@@AEAAJPEAVCVisual@@_N@Z
 *     ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 *     ?CompareAndSplit@CPolygon@@QEAAJPEAV1@PEAW4Relation@D2DVectorHelper@@PEAPEAV1@2@Z
 *     ?ConvertInnerToOuterBounds@CVisual@@IEAAJPEBVCVisualTree@@PEAV1@_N@Z
 *     ?D2DGeometryFromPolygon@CPolygon@@QEBAJPEAUID2D1PathGeometry@@PEBVCMILMatrix@@@Z
 *     ?DoesCpuClipFullyContainRect@CDrawingContext@@QEBA_NAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 *     ?FillRectanglesWithDrawListBrush@CDrawingContext@@AEAAJ$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@@Z
 *     ?FullyContains@CCpuClip@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?GetCpuClip@CDrawingContext@@QEAAXPEAVCCpuClip@@@Z
 *     ?GetWindowBackgroundTreatmentEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?HitTestWithTransformation@CPolygon@@QEAAJAEBUD2D_POINT_2F@@AEBVCMILMatrix@@1AEBW4Enum@MilBackfaceVisibility@@PEA_N@Z
 *     ?PreComputePostSubgraph@CBspPreComputeHelper@@QEAAJPEAVCVisual@@PEBV2@@Z
 *     ?ProcessPostSubgraphWindowBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@@Z
 *     ?Push@CMatrixStack@@QEAAJPEBVCMILMatrix@@_N@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 *     ?RenderImage@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCWindowOcclusionInfo@@PEAVIBitmapResource@@PEBVCShape@@_NH@Z
 *     ?RenderWorker@CComposeTop@@AEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBVCShape@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?RestoreState@CExternalLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     ?TransformDirtyRegion@CSurfaceBrush@@QEBA_NPEBVCMILMatrix@@AEBUD2D_SIZE_F@@AEBVCRectanglesShape@@PEAV4@@Z
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 *     ?UpdateDeviceTransform@COcclusionContext@@QEBAJAEBVCMILMatrix@@@Z
 * Callees:
 *     ??$IsPure2DUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslate@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScale@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 */

void __fastcall CMILMatrix::Multiply(__m128 *a1, __m128 *a2, struct CMILMatrix *a3)
{
  struct CMILMatrix *v3; // r10
  const struct CMILMatrix *v4; // r11
  __m128 v5; // xmm7
  __int32 v6; // ebx
  __m128 v7; // xmm12
  __m128 v8; // xmm13
  __m128 v9; // xmm14
  char v10; // di
  __int32 v11; // xmm15_4
  int v12; // xmm6_4
  float v13; // xmm8_4
  float v14; // xmm9_4
  __m128 v15; // xmm2
  __m128 v16; // xmm3
  __m128 v17; // xmm4
  __m128 v18; // xmm1
  __m128 v19; // xmm11
  __m128 v20; // xmm5
  __m128 v21; // xmm1
  __m128 v22; // xmm11
  float v23; // xmm11_4
  __m128 v24; // xmm5
  __int32 v25; // eax
  char v26; // cl
  char v27; // al
  char v28; // dl
  int v29; // xmm6_4
  float v30; // xmm10_4
  float v31; // xmm7_4
  float v32; // xmm8_4
  char v33; // cl
  float v34; // xmm4_4
  float v35; // xmm11_4
  float v36; // xmm5_4
  char v37; // cl
  char v38; // cl
  float v39; // xmm3_4
  float v40; // xmm4_4
  float v41; // xmm1_4
  __int32 v42; // xmm2_4
  __int32 v43; // xmm3_4
  __int32 v44; // xmm4_4
  float v45; // xmm4_4
  float v46; // xmm15_4
  float v47; // xmm14_4
  float v48; // xmm1_4
  __int32 v49; // eax
  int v50; // eax
  float *v51; // r11
  __m128 v52; // xmm5
  __int64 v53; // r11
  __m128 v54; // xmm4
  __m128 v55; // xmm5
  __m128 v56; // xmm3
  __int64 v57; // r11
  float *v58; // r11
  __int64 v59; // r11
  __m128 v60; // xmm3
  __m128 v61; // xmm4
  __m128 v62; // xmm9
  __m128 v63; // xmm10
  __m128 v64; // xmm7
  __m128 v65; // xmm8
  __m128 v66; // xmm6
  __m128 v67; // xmm1
  __m128 v68; // xmm1
  float v69; // xmm2_4
  float v70; // xmm1_4
  float v71; // xmm4_4
  __m128 v72; // xmm0
  __m128 v73; // xmm0
  float v74; // xmm3_4
  __m128 v75; // xmm0
  __int128 v76; // xmm2
  __m128 v77; // xmm0
  __m128 v78; // xmm0
  __m128 v79; // xmm0
  __m128 v80; // xmm0
  __m128 v81; // xmm0
  float v82; // xmm0_4
  float v83; // xmm3_4
  float v84; // xmm5_4
  float v85; // xmm6_4
  float v86; // xmm7_4
  __m128 v87; // xmm14
  __m128 v88; // xmm12
  __m128 v89; // xmm13
  __m128 v90; // xmm12
  __m128 v91; // xmm7
  __m128 v92; // xmm14
  __m128 v93; // xmm7
  __m128 v94; // xmm14
  float v95; // xmm5_4
  float v96; // xmm4_4
  float v97; // xmm11_4
  char v98; // cl
  float v99; // xmm0_4
  float v100; // xmm3_4
  float v101; // xmm1_4
  float v102; // xmm2_4
  float v103; // xmm1_4
  float v104; // xmm9_4
  __m128 v105; // xmm13
  float v106; // xmm6_4
  float v107; // xmm12_4
  float v108; // xmm1_4
  __m128 v109; // xmm13
  __m128 v110; // xmm13
  float v111; // xmm0_4
  __m128 v112; // xmm12
  __m128 v113; // xmm12
  __m128 v114; // xmm12
  __m128 v115; // xmm7
  __m128 v116; // xmm7
  __m128 v117; // xmm7
  int v118; // xmm0_4
  float v119; // xmm5_4
  float v120; // xmm11_4
  float v121; // xmm5_4
  float v122; // xmm11_4
  float v123; // xmm12_4
  float v124; // xmm2_4
  float v125; // xmm3_4
  float v126; // xmm6_4
  float v127; // xmm7_4
  float v128; // xmm9_4
  float v129; // xmm10_4
  float v130; // xmm8_4
  float v131; // xmm11_4
  float v132; // xmm2_4
  float v133; // xmm3_4
  float v134; // xmm4_4
  float v135; // xmm0_4
  float v136; // xmm5_4
  float v137; // xmm13_4
  float v138; // xmm12_4
  float v139; // xmm15_4
  float v140; // xmm14_4
  char v141; // al
  float v142; // xmm3_4
  float v143; // xmm0_4
  float v144; // xmm2_4
  float v145; // xmm1_4
  float v146; // xmm0_4
  float v147; // xmm2_4
  float v148; // xmm3_4
  float v149; // xmm1_4
  float v150; // xmm3_4
  float v151; // xmm0_4
  float v152; // xmm2_4
  float v153; // xmm1_4
  float v154; // xmm0_4
  float v155; // xmm3_4
  float v156; // xmm1_4
  float v157; // xmm2_4
  float v158; // xmm3_4
  float v159; // xmm0_4
  float v160; // xmm4_4
  __m128 v161; // xmm14
  float v162; // xmm13_4
  float v163; // xmm14_4
  float v164; // xmm4_4
  float v165; // xmm8_4
  float v166; // xmm5_4
  float v167; // xmm2_4
  float v168; // xmm0_4
  __m128 v169; // xmm13
  float v170; // xmm12_4
  __m128 v171; // xmm13
  __m128 v172; // xmm13
  float v173; // xmm0_4
  __m128 v174; // xmm12
  __m128 v175; // xmm12
  __m128 v176; // xmm12
  __m128 v177; // xmm7
  __m128 v178; // xmm7
  __m128 v179; // xmm7
  float v180; // xmm2_4
  float v181; // xmm5_4
  char IsTranslateAndScaleIgnore; // al
  int v183; // xmm0_4
  float v184; // xmm3_4
  float v185; // xmm0_4
  float v186; // xmm2_4
  float v187; // xmm1_4
  float v188; // xmm0_4
  float v189; // xmm2_4
  float v190; // xmm3_4
  float v191; // xmm1_4
  float v192; // xmm3_4
  float v193; // xmm0_4
  int v194; // xmm0_4
  float v195; // xmm4_4
  float v196; // xmm11_4
  float v197; // xmm12_4
  char v198; // al
  char v199; // al
  __m128 v200; // [rsp+28h] [rbp-E0h] BYREF
  __m256i v201; // [rsp+38h] [rbp-D0h]
  _BYTE v202[20]; // [rsp+58h] [rbp-B0h]
  _QWORD v203[3]; // [rsp+70h] [rbp-98h]
  __m128 v204; // [rsp+88h] [rbp-80h]
  float v205; // [rsp+98h] [rbp-70h]
  float v206; // [rsp+9Ch] [rbp-6Ch]
  __m128 v207; // [rsp+A8h] [rbp-60h]
  __m128 v208; // [rsp+B8h] [rbp-50h]
  __m128 v209; // [rsp+C8h] [rbp-40h]
  __m128 v210; // [rsp+D8h] [rbp-30h]
  __m128 v211; // [rsp+E8h] [rbp-20h]
  __m128 v212; // [rsp+F8h] [rbp-10h]
  __m128 v213; // [rsp+108h] [rbp+0h]
  __m128 v214; // [rsp+118h] [rbp+10h]
  __m128 v215; // [rsp+128h] [rbp+20h]
  __m128 v216; // [rsp+138h] [rbp+30h]
  __m128 v217; // [rsp+148h] [rbp+40h]
  __m128 v218; // [rsp+158h] [rbp+50h]
  float v219; // [rsp+168h] [rbp+60h]

  v3 = a3;
  v4 = (const struct CMILMatrix *)a2;
  if ( a3 == (struct CMILMatrix *)a2 )
  {
    v5 = *a1;
    v6 = a1[4].m128_i32[0];
    v7 = a1[1];
    v8 = a1[2];
    v9 = a1[3];
    v200 = *a1;
    *(__m128 *)v201.m256i_i8 = v7;
    *(__m128 *)&v201.m256i_u64[2] = v8;
    *(__m128 *)v202 = v9;
    *(_DWORD *)&v202[16] = v6;
    if ( (char)((_BYTE)v6 << 6) >> 6 == 1 )
    {
      v10 = v202[17];
      v12 = _xmm;
      v13 = FLOAT_0_000081380211;
      v14 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      v23 = v9.m128_f32[0];
      v216.m128_i32[0] = _mm_shuffle_ps(v9, v9, 255).m128_u32[0];
      LODWORD(v203[1]) = _mm_shuffle_ps(v9, v9, 85).m128_u32[0];
      v217.m128_i32[0] = _mm_shuffle_ps(v8, v8, 85).m128_u32[0];
      v215.m128_i32[0] = _mm_shuffle_ps(v7, v7, 255).m128_u32[0];
      v210.m128_i32[0] = _mm_shuffle_ps(v7, v7, 85).m128_u32[0];
      v207.m128_i32[0] = _mm_shuffle_ps(v8, v8, 170).m128_u32[0];
      v212.m128_i32[0] = _mm_shuffle_ps(v5, v5, 255).m128_u32[0];
      v211.m128_i32[0] = _mm_shuffle_ps(v7, v7, 170).m128_u32[0];
      v24 = _mm_shuffle_ps(v9, v9, 170);
      v209.m128_i32[0] = _mm_shuffle_ps(v5, v5, 85).m128_u32[0];
      v218.m128_i32[0] = v8.m128_i32[0];
      v208.m128_i32[0] = v7.m128_i32[0];
      v214.m128_i32[0] = _mm_shuffle_ps(v5, v5, 170).m128_u32[0];
      v213.m128_i32[0] = v5.m128_i32[0];
      v204 = v24;
      v11 = _mm_shuffle_ps(v8, v8, 255).m128_u32[0];
      goto LABEL_42;
    }
    if ( (char)((_BYTE)v6 << 6) >> 6 < 0 )
    {
LABEL_73:
      v5 = *a2;
      v49 = a2[4].m128_i32[0];
      v7 = a2[1];
      v8 = a2[2];
      v9 = a2[3];
LABEL_74:
      *(_DWORD *)&v202[16] = v49;
      goto LABEL_75;
    }
    v10 = v202[17];
    v11 = _mm_shuffle_ps(v8, v8, 255).m128_u32[0];
    if ( (char)(16 * v202[17]) >> 6 == 1 )
    {
      v12 = _xmm;
      v13 = FLOAT_0_000081380211;
      v14 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      v216.m128_i32[0] = _mm_shuffle_ps(v9, v9, 255).m128_u32[0];
      *(__m128 *)&v203[1] = _mm_shuffle_ps(v9, v9, 85);
      v217.m128_i32[0] = _mm_shuffle_ps(v8, v8, 85).m128_u32[0];
      v207.m128_i32[0] = _mm_shuffle_ps(v8, v8, 170).m128_u32[0];
      v215.m128_i32[0] = _mm_shuffle_ps(v7, v7, 255).m128_u32[0];
      v211.m128_i32[0] = _mm_shuffle_ps(v7, v7, 170).m128_u32[0];
      v210 = _mm_shuffle_ps(v7, v7, 85);
      v208 = v7;
      v24 = _mm_shuffle_ps(v9, v9, 170);
      v212.m128_i32[0] = _mm_shuffle_ps(v5, v5, 255).m128_u32[0];
      v214.m128_i32[0] = _mm_shuffle_ps(v5, v5, 170).m128_u32[0];
      v204 = v24;
      v218 = v8;
LABEL_100:
      v68 = _mm_shuffle_ps(v5, v5, 85);
LABEL_101:
      v209 = v68;
      v213 = v5;
      v23 = v9.m128_f32[0];
LABEL_12:
      LOBYTE(v6) = v6 & 0xFC | 1;
      v202[16] = v6;
      goto LABEL_42;
    }
    v12 = _xmm;
    v13 = FLOAT_0_000081380211;
    v14 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    v15 = _mm_shuffle_ps(v9, v9, 255);
    v16 = _mm_shuffle_ps(v7, v7, 255);
    v17 = _mm_shuffle_ps(v5, v5, 255);
    v18 = _mm_shuffle_ps(v8, v8, 85);
    v216 = v15;
    v215 = v16;
    v212 = v17;
    v217 = v18;
    v218 = v8;
    if ( (char)(16 * v202[17]) >> 6 < 0 )
    {
LABEL_6:
      if ( (char)(16 * v6) >> 6 == 1 )
      {
        v24 = _mm_shuffle_ps(v9, v9, 170);
        v211.m128_i32[0] = _mm_shuffle_ps(v7, v7, 170).m128_u32[0];
        *(__m128 *)&v203[1] = _mm_shuffle_ps(v9, v9, 85);
        v207.m128_i32[0] = _mm_shuffle_ps(v8, v8, 170).m128_u32[0];
        v204 = v24;
        v210 = _mm_shuffle_ps(v7, v7, 85);
        v208 = v7;
        v68 = _mm_shuffle_ps(v5, v5, 85);
        v214.m128_i32[0] = _mm_shuffle_ps(v5, v5, 170).m128_u32[0];
        goto LABEL_101;
      }
      v19 = _mm_shuffle_ps(v5, v5, 170);
      v20 = _mm_shuffle_ps(v7, v7, 170);
      v214 = v19;
      v211 = v20;
      if ( (char)(16 * v6) >> 6 < 0 )
      {
        goto LABEL_8;
      }
      if ( (char)(4 * v10) >> 6 == 1 )
      {
        goto LABEL_228;
      }
      if ( (char)(4 * v10) >> 6 >= 0 )
      {
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                            (float)((float)((float)(COERCE_FLOAT(v16.m128_i32[0] & _xmm) * 61440.0)
                                          + (float)(COERCE_FLOAT(v17.m128_i32[0] & _xmm) * 61440.0))
                                  + COERCE_FLOAT(v15.m128_i32[0] & _xmm))
                          - 1.0) & _xmm) >= 0.000081380211 )
        {
          v10 = v10 & 0xCF | 0x10;
          v202[17] = v10;
LABEL_228:
          v208 = v7;
          v213 = v5;
          v24 = _mm_shuffle_ps(v9, v9, 170);
          v210 = _mm_shuffle_ps(v7, v7, 85);
          *(__m128 *)&v203[1] = _mm_shuffle_ps(v9, v9, 85);
          LOBYTE(v6) = v6 & 0xF0 | 5;
          v23 = v9.m128_f32[0];
          v207.m128_i32[0] = _mm_shuffle_ps(v8, v8, 170).m128_u32[0];
          v204 = v24;
          v209 = _mm_shuffle_ps(v5, v5, 85);
          v202[16] = v6;
LABEL_42:
          if ( (char)(a2[4].m128_i8[0] << 6) >> 6 != 1 )
          {
            if ( (char)(a2[4].m128_i8[0] << 6) >> 6 < 0 )
            {
LABEL_75:
              v50 = *(_DWORD *)&v202[16];
              *(__m128 *)v3 = v5;
              *((__m128 *)v3 + 1) = v7;
              *((__m128 *)v3 + 2) = v8;
              *((__m128 *)v3 + 3) = v9;
LABEL_76:
              *((_DWORD *)v3 + 16) = v50;
              return;
            }
            if ( CMILMatrix::IsTranslate<1>((__int64)a2)
              && v13 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v4 + 12) - 0.0) & v12)
              && v13 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v4 + 13) - 0.0) & v12)
              && v13 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v4 + 14) - 0.0) & v12) )
            {
              *((_BYTE *)v4 + 64) |= 3u;
              goto LABEL_75;
            }
            v24.m128_i32[0] = v204.m128_i32[0];
            *((_BYTE *)v4 + 64) = *((_BYTE *)v4 + 64) & 0xFC | 1;
          }
          v38 = *((_BYTE *)v4 + 65);
          if ( (v38 & 8) == 0 && 16 * (v38 & 0xFC) != 0 )
          {
            goto LABEL_60;
          }
          if ( (v38 & 8) != 0 )
          {
LABEL_49:
            if ( (char)(16 * *((_BYTE *)v4 + 64)) >> 6 == 1 )
            {
              goto LABEL_60;
            }
            if ( (char)(16 * *((_BYTE *)v4 + 64)) >> 6 >= 0 )
            {
              if ( (char)(4 * v38) >> 6 == 1 )
              {
                goto LABEL_240;
              }
              if ( (char)(4 * v38) >> 6 >= 0 )
              {
                if ( v13 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                           (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)v4 + 7) & v12) * 61440.0)
                                                         + (float)(COERCE_FLOAT(*((_DWORD *)v4 + 3) & v12) * 61440.0))
                                                 + COERCE_FLOAT(*((_DWORD *)v4 + 15) & v12))
                                         - v14) & v12) )
                {
                  v198 = *((_BYTE *)v4 + 64) & 0xF3 | 4;
                  *((_BYTE *)v4 + 65) = v38 & 0xCF | 0x10;
                  *((_BYTE *)v4 + 64) = v198;
                  goto LABEL_60;
                }
                *((_BYTE *)v4 + 65) = v38 | 0x30;
              }
              if ( v13 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v4 + 2) - 0.0) & v12)
                || v13 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v4 + 6) - 0.0) & v12) )
              {
LABEL_240:
                *((_BYTE *)v4 + 64) = *((_BYTE *)v4 + 64) & 0xF3 | 4;
                goto LABEL_60;
              }
              *((_BYTE *)v4 + 64) |= 0xCu;
            }
            if ( (char)(4 * *((_BYTE *)v4 + 64)) >> 6 == 1 )
            {
              goto LABEL_60;
            }
            if ( (char)(4 * *((_BYTE *)v4 + 64)) >> 6 >= 0 )
            {
              if ( !CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)v4)
                || v13 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v4 - v14) & v12)
                || v13 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v4 + 5) - v14) & v12) )
              {
                *((_BYTE *)v4 + 64) = *((_BYTE *)v4 + 64) & 0xCF | 0x10;
                goto LABEL_60;
              }
              *((_BYTE *)v4 + 64) |= 0x30u;
            }
            if ( v13 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v4 + 10) - v14) & v12) )
            {
              v39 = *((float *)v4 + 12);
              v40 = *((float *)v4 + 14);
              v41 = *((float *)v4 + 13);
              v206 = v40;
              v219 = v41;
              v205 = v39;
              if ( v13 > COERCE_FLOAT(LODWORD(v39) & v12)
                && v13 > COERCE_FLOAT(LODWORD(v41) & v12)
                && v13 > COERCE_FLOAT(LODWORD(v40) & v12) )
              {
                goto LABEL_75;
              }
              if ( (char)(4 * v10) >> 6 == 1 )
              {
                goto LABEL_125;
              }
              if ( (char)(4 * v10) >> 6 < 0 )
              {
                if ( v13 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v11 & v12) * 61440.0) - 0.0) & v12) )
                {
                  goto LABEL_125;
                }
LABEL_128:
                *(float *)v202 = v23 + v39;
                *(float *)&v202[4] = *(float *)&v203[1] + v41;
                *(float *)&v202[8] = v24.m128_f32[0] + v40;
                goto LABEL_129;
              }
              if ( v13 > COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                        (float)((float)((float)(COERCE_FLOAT(v215.m128_i32[0] & v12) * 61440.0)
                                                      + (float)(COERCE_FLOAT(v212.m128_i32[0] & v12) * 61440.0))
                                              + COERCE_FLOAT(v216.m128_i32[0] & v12))
                                      - v14) & v12) )
              {
                v10 |= 0x30u;
                v202[17] = v10;
                if ( v13 > COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v11 & v12) * 61440.0) - 0.0) & v12) )
                {
                  v39 = v205;
                  v40 = v206;
                  v41 = v219;
                  goto LABEL_128;
                }
              }
              else
              {
                v10 = v10 & 0xCF | 0x10;
              }
              v40 = v206;
              v39 = v205;
LABEL_125:
              v103 = v212.m128_f32[0] * *((float *)v4 + 13);
              v202[17] = v10 & 0xF3;
              v104 = v209.m128_f32[0] + v103;
              v105 = *(__m128 *)&v201.m256i_u64[2];
              v106 = v210.m128_f32[0] + (float)(v215.m128_f32[0] * *((float *)v4 + 13));
              v107 = v216.m128_f32[0] * *((float *)v4 + 14);
              v105.m128_f32[0] = v218.m128_f32[0] + (float)(*(float *)&v11 * v39);
              v108 = v216.m128_f32[0] * *((float *)v4 + 13);
              v109 = _mm_shuffle_ps(v105, v105, 225);
              v109.m128_f32[0] = v217.m128_f32[0] + (float)(*(float *)&v11 * *((float *)v4 + 13));
              v110 = _mm_shuffle_ps(v109, v109, 198);
              v110.m128_f32[0] = v207.m128_f32[0] + (float)(*(float *)&v11 * v40);
              v8 = _mm_shuffle_ps(v110, v110, 201);
              *(float *)v202 = v23 + (float)(v216.m128_f32[0] * *((float *)v4 + 12));
              *(float *)&v202[4] = *(float *)&v203[1] + v108;
              v111 = v204.m128_f32[0] + v107;
              v112 = *(__m128 *)v201.m256i_i8;
              v112.m128_f32[0] = v208.m128_f32[0] + (float)(v215.m128_f32[0] * v39);
              v113 = _mm_shuffle_ps(v112, v112, 225);
              v113.m128_f32[0] = v106;
              v114 = _mm_shuffle_ps(v113, v113, 198);
              v114.m128_f32[0] = v211.m128_f32[0] + (float)(v215.m128_f32[0] * v40);
              *(float *)&v202[8] = v111;
              v115 = v200;
              v115.m128_f32[0] = v213.m128_f32[0] + (float)(v212.m128_f32[0] * v39);
              v7 = _mm_shuffle_ps(v114, v114, 201);
              v116 = _mm_shuffle_ps(v115, v115, 225);
              v116.m128_f32[0] = v104;
              v117 = _mm_shuffle_ps(v116, v116, 198);
              v117.m128_f32[0] = v214.m128_f32[0] + (float)(v212.m128_f32[0] * v40);
              v5 = _mm_shuffle_ps(v117, v117, 201);
LABEL_129:
              v9 = *(__m128 *)v202;
              v202[16] = v6 & 0xFC;
              goto LABEL_75;
            }
LABEL_60:
            if ( (char)(16 * v10) >> 6 == 1 )
            {
              goto LABEL_83;
            }
            if ( (char)(16 * v10) >> 6 < 0 )
            {
              v42 = v216.m128_i32[0];
              v43 = v215.m128_i32[0];
              v44 = v212.m128_i32[0];
              goto LABEL_63;
            }
            if ( (char)(4 * v10) >> 6 != 1 )
            {
              if ( (char)(4 * v10) >> 6 >= 0 )
              {
                v43 = v215.m128_i32[0];
                v44 = v212.m128_i32[0];
                v42 = v216.m128_i32[0];
                if ( v13 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                           (float)((float)((float)(COERCE_FLOAT(v215.m128_i32[0] & v12) * 61440.0)
                                                         + (float)(COERCE_FLOAT(v212.m128_i32[0] & v12) * 61440.0))
                                                 + COERCE_FLOAT(v216.m128_i32[0] & v12))
                                         - v14) & v12) )
                {
                  v10 = v10 & 0xC3 | 0x14;
                  v202[17] = v10;
                  goto LABEL_83;
                }
                v10 |= 0x30u;
                if ( v13 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v11 & v12) * 61440.0) - 0.0) & v12) )
                {
                  goto LABEL_236;
                }
              }
              else
              {
                if ( v13 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v11 & v12) * 61440.0) - 0.0) & v12) )
                {
                  goto LABEL_236;
                }
                v42 = v216.m128_i32[0];
                v43 = v215.m128_i32[0];
                v44 = v212.m128_i32[0];
              }
              if ( v13 > COERCE_FLOAT(COERCE_UNSIGNED_INT(v218.m128_f32[0] - 0.0) & v12)
                && v13 > COERCE_FLOAT(COERCE_UNSIGNED_INT(v217.m128_f32[0] - 0.0) & v12) )
              {
                v10 |= 0xCu;
                v202[17] = v10;
LABEL_63:
                if ( (char)(16 * v6) >> 6 == 1 )
                {
                  goto LABEL_83;
                }
                if ( (char)(16 * v6) >> 6 >= 0 )
                {
                  if ( (char)(4 * v10) >> 6 == 1 )
                  {
                    goto LABEL_256;
                  }
                  if ( (char)(4 * v10) >> 6 >= 0 )
                  {
                    if ( v13 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                               (float)((float)((float)(COERCE_FLOAT(v43 & v12) * 61440.0)
                                                             + (float)(COERCE_FLOAT(v44 & v12) * 61440.0))
                                                     + COERCE_FLOAT(v42 & v12))
                                             - v14) & v12) )
                    {
                      v10 = v10 & 0xCF | 0x10;
                      LOBYTE(v6) = v6 & 0xF3 | 4;
                      v202[17] = v10;
                      v202[16] = v6;
                      goto LABEL_83;
                    }
                    v10 |= 0x30u;
                    v202[17] = v10;
                  }
                  if ( v13 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v214.m128_f32[0] - 0.0) & v12)
                    || v13 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v211.m128_f32[0] - 0.0) & v12) )
                  {
LABEL_256:
                    LOBYTE(v6) = v6 & 0xF3 | 4;
                    v202[16] = v6;
                    goto LABEL_83;
                  }
                  LOBYTE(v6) = v6 | 0xC;
                  v202[16] = v6;
                }
                if ( (char)(4 * v6) >> 6 == 1 )
                {
                  goto LABEL_83;
                }
                if ( (char)(4 * v6) >> 6 >= 0 )
                {
                  IsTranslateAndScaleIgnore = CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)&v200);
                  v210 = (__m128)v201.m256i_u32[1];
                  v213 = (__m128)v200.m128_u32[0];
                  if ( !IsTranslateAndScaleIgnore
                    || v13 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v200.m128_f32[0] - v14) & v12)
                    || v13 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v201.m256i_i32[1] - v14) & v12) )
                  {
                    v10 = v202[17];
                    LOBYTE(v6) = v202[16] & 0xCF | 0x10;
                    v23 = *(float *)v202;
                    v9 = *(__m128 *)v202;
                    v11 = v201.m256i_i32[7];
                    v8 = *(__m128 *)&v201.m256i_u64[2];
                    v7 = *(__m128 *)v201.m256i_i8;
                    v5 = v200;
                    v216 = (__m128)*(unsigned int *)&v202[12];
                    *(_OWORD *)&v203[1] = *(unsigned int *)&v202[4];
                    v207 = (__m128)v201.m256i_u32[6];
                    v217 = (__m128)v201.m256i_u32[5];
                    v218 = (__m128)v201.m256i_u32[4];
                    v215 = (__m128)v201.m256i_u32[3];
                    v211 = (__m128)v201.m256i_u32[2];
                    v208 = (__m128)v201.m256i_u32[0];
                    v212 = (__m128)v200.m128_u32[3];
                    v214 = (__m128)v200.m128_u32[2];
                    v202[16] = v6;
                    v204 = (__m128)*(unsigned int *)&v202[8];
                    v209 = (__m128)v200.m128_u32[1];
                    goto LABEL_83;
                  }
                  v24.m128_i32[0] = *(_DWORD *)&v202[8];
                  LOBYTE(v6) = v202[16] | 0x30;
                  v10 = v202[17];
                  v23 = *(float *)v202;
                  v9 = *(__m128 *)v202;
                  v11 = v201.m256i_i32[7];
                  v8 = *(__m128 *)&v201.m256i_u64[2];
                  v7 = *(__m128 *)v201.m256i_i8;
                  v5 = v200;
                  v216 = (__m128)*(unsigned int *)&v202[12];
                  *(_OWORD *)&v203[1] = *(unsigned int *)&v202[4];
                  v207 = (__m128)v201.m256i_u32[6];
                  v217 = (__m128)v201.m256i_u32[5];
                  v218 = (__m128)v201.m256i_u32[4];
                  v215 = (__m128)v201.m256i_u32[3];
                  v211 = (__m128)v201.m256i_u32[2];
                  v208 = (__m128)v201.m256i_u32[0];
                  v212 = (__m128)v200.m128_u32[3];
                  v214 = (__m128)v200.m128_u32[2];
                  v202[16] |= 0x30u;
                  v204 = (__m128)*(unsigned int *)&v202[8];
                  v209 = (__m128)v200.m128_u32[1];
                }
                if ( v13 > COERCE_FLOAT(COERCE_UNSIGNED_INT(v207.m128_f32[0] - v14) & v12) )
                {
                  v9 = *((__m128 *)v4 + 3);
                  v5 = *(__m128 *)v4;
                  *(_DWORD *)&v202[16] = *((_DWORD *)v4 + 16);
                  v7 = *((__m128 *)v4 + 1);
                  v8 = *((__m128 *)v4 + 2);
                  *(__m128 *)v202 = v9;
                  if ( v13 > COERCE_FLOAT(LODWORD(v23) & v12)
                    && v13 > COERCE_FLOAT(v203[1] & v12)
                    && v13 > COERCE_FLOAT(v24.m128_i32[0] & v12) )
                  {
                    goto LABEL_75;
                  }
                  LODWORD(v45) = _mm_shuffle_ps(v7, v7, 255).m128_u32[0];
                  LODWORD(v46) = _mm_shuffle_ps(v5, v5, 255).m128_u32[0];
                  LODWORD(v47) = _mm_shuffle_ps(v8, v8, 255).m128_u32[0];
                  *(float *)v202 = *(float *)v202
                                 + (float)((float)((float)(v7.m128_f32[0] * *(float *)&v203[1])
                                                 + (float)(v5.m128_f32[0] * v23))
                                         + (float)(v8.m128_f32[0] * v24.m128_f32[0]));
                  *(float *)&v202[4] = *(float *)&v202[4]
                                     + (float)((float)((float)(_mm_shuffle_ps(v7, v7, 85).m128_f32[0]
                                                             * *(float *)&v203[1])
                                                     + (float)(_mm_shuffle_ps(v5, v5, 85).m128_f32[0] * v23))
                                             + (float)(_mm_shuffle_ps(v8, v8, 85).m128_f32[0] * v24.m128_f32[0]));
                  v48 = *(float *)&v202[12];
                  *(float *)&v202[8] = *(float *)&v202[8]
                                     + (float)((float)((float)(_mm_shuffle_ps(v7, v7, 170).m128_f32[0]
                                                             * *(float *)&v203[1])
                                                     + (float)(_mm_shuffle_ps(v5, v5, 170).m128_f32[0] * v23))
                                             + (float)(_mm_shuffle_ps(v8, v8, 170).m128_f32[0] * v24.m128_f32[0]));
                  if ( (char)(4 * v202[17]) >> 6 == 1 )
                  {
                    goto LABEL_171;
                  }
                  if ( (char)(4 * v202[17]) >> 6 >= 0 )
                  {
                    if ( v13 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                               (float)((float)((float)(COERCE_FLOAT(LODWORD(v45) & v12) * 61440.0)
                                                             + (float)(COERCE_FLOAT(LODWORD(v46) & v12) * 61440.0))
                                                     + COERCE_FLOAT(*(_DWORD *)&v202[12] & v12))
                                             - v14) & v12)
                      || (v202[17] |= 0x30u,
                          v13 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(LODWORD(v47) & v12) * 61440.0) - 0.0) & v12)) )
                    {
                      v48 = *(float *)&v202[12];
LABEL_171:
                      v49 = 0;
                      v160 = (float)((float)(v45 * *(float *)&v203[1]) + (float)(v46 * v23))
                           + (float)(v47 * v24.m128_f32[0]);
                      v161 = _mm_shuffle_ps(*(__m128 *)v202, *(__m128 *)v202, 147);
                      v161.m128_f32[0] = v48 + v160;
                      v9 = _mm_shuffle_ps(v161, v161, 57);
                      goto LABEL_74;
                    }
                  }
                  else if ( v13 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(LODWORD(v47) & v12) * 61440.0) - 0.0) & v12) )
                  {
                    goto LABEL_171;
                  }
                  v202[16] &= 0xFCu;
                  v9 = *(__m128 *)v202;
                  goto LABEL_75;
                }
LABEL_83:
                if ( !CMILMatrix::IsTranslateAndScale<1>((__int64)v4) )
                {
                  if ( CMILMatrix::IsPure2DUniformZ<1>((__int64)&v200) && CMILMatrix::IsPure2DUniformZ<1>(v53) )
                  {
                    v82 = *(float *)(v53 + 4);
                    v83 = *(float *)v53;
                    v84 = *(float *)(v53 + 16);
                    v85 = *(float *)(v53 + 20);
                    v86 = *(float *)v202 * *(float *)v53;
                    *(_QWORD *)&v202[12] = 0x28083F800000LL;
                    v87 = *(__m128 *)v202;
                    v200.m128_u64[1] = 0LL;
                    *(_OWORD *)&v201.m256i_u64[1] = 0uLL;
                    v88 = *(__m128 *)v201.m256i_i8;
                    v201.m256i_i32[7] = 0;
                    v89 = _mm_shuffle_ps(*(__m128 *)&v201.m256i_u64[2], *(__m128 *)&v201.m256i_u64[2], 210);
                    v88.m128_f32[0] = (float)(*(float *)v201.m256i_i32 * v83)
                                    + (float)(*(float *)&v201.m256i_i32[1] * v84);
                    v90 = _mm_shuffle_ps(v88, v88, 225);
                    v89.m128_f32[0] = *(float *)&v201.m256i_i32[6] * *(float *)(v53 + 40);
                    v90.m128_f32[0] = (float)(*(float *)&v201.m256i_i32[1] * v85)
                                    + (float)(*(float *)v201.m256i_i32 * v82);
                    v8 = _mm_shuffle_ps(v89, v89, 201);
                    v7 = _mm_shuffle_ps(v90, v90, 225);
                    v87.m128_f32[0] = (float)(v86 + (float)(*(float *)&v202[4] * v84)) + *(float *)(v53 + 48);
                    v91 = (__m128)v200.m128_u64[0];
                    v92 = _mm_shuffle_ps(v87, v87, 225);
                    v91.m128_f32[0] = (float)(v200.m128_f32[0] * v83) + (float)(v200.m128_f32[1] * v84);
                    v92.m128_f32[0] = (float)((float)(*(float *)&v202[4] * v85) + (float)(*(float *)v202 * v82))
                                    + *(float *)(v53 + 52);
                    v93 = _mm_shuffle_ps(v91, v91, 225);
                    v94 = _mm_shuffle_ps(v92, v92, 198);
                    v93.m128_f32[0] = (float)(v200.m128_f32[1] * v85) + (float)(v200.m128_f32[0] * v82);
                    v94.m128_f32[0] = (float)(*(float *)&v202[8] * *(float *)(v53 + 40)) + *(float *)(v53 + 56);
                    v5 = _mm_shuffle_ps(v93, v93, 225);
                    v9 = _mm_shuffle_ps(v94, v94, 201);
                    goto LABEL_75;
                  }
                  v49 = 0;
                  v54 = *(__m128 *)(v53 + 16);
                  v55 = *(__m128 *)(v53 + 32);
                  v56 = *(__m128 *)(v53 + 48);
                  v5 = _mm_add_ps(
                         _mm_add_ps(
                           _mm_mul_ps(_mm_shuffle_ps(v200, v200, 255), v56),
                           _mm_mul_ps(_mm_shuffle_ps(v200, v200, 85), v54)),
                         _mm_add_ps(
                           _mm_mul_ps(_mm_shuffle_ps(v200, v200, 170), v55),
                           _mm_mul_ps(_mm_shuffle_ps(v200, v200, 0), *(__m128 *)v53)));
                  v7 = _mm_add_ps(
                         _mm_add_ps(
                           _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v201.m256i_i8, *(__m128 *)v201.m256i_i8, 255), v56),
                           _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v201.m256i_i8, *(__m128 *)v201.m256i_i8, 85), v54)),
                         _mm_add_ps(
                           _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v201.m256i_i8, *(__m128 *)v201.m256i_i8, 170), v55),
                           _mm_mul_ps(
                             _mm_shuffle_ps(*(__m128 *)v201.m256i_i8, *(__m128 *)v201.m256i_i8, 0),
                             *(__m128 *)v53)));
                  v8 = _mm_add_ps(
                         _mm_add_ps(
                           _mm_mul_ps(
                             _mm_shuffle_ps(*(__m128 *)&v201.m256i_u64[2], *(__m128 *)&v201.m256i_u64[2], 255),
                             v56),
                           _mm_mul_ps(
                             _mm_shuffle_ps(*(__m128 *)&v201.m256i_u64[2], *(__m128 *)&v201.m256i_u64[2], 85),
                             v54)),
                         _mm_add_ps(
                           _mm_mul_ps(
                             _mm_shuffle_ps(*(__m128 *)&v201.m256i_u64[2], *(__m128 *)&v201.m256i_u64[2], 170),
                             v55),
                           _mm_mul_ps(
                             _mm_shuffle_ps(*(__m128 *)&v201.m256i_u64[2], *(__m128 *)&v201.m256i_u64[2], 0),
                             *(__m128 *)v53)));
                  v9 = _mm_add_ps(
                         _mm_add_ps(
                           _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v202, *(__m128 *)v202, 255), v56),
                           _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v202, *(__m128 *)v202, 85), v54)),
                         _mm_add_ps(
                           _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v202, *(__m128 *)v202, 170), v55),
                           _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v202, *(__m128 *)v202, 0), *(__m128 *)v53)));
                  goto LABEL_74;
                }
                v69 = *v51;
                v70 = v51[10];
                v71 = v51[5];
                if ( v13 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(*v51 - v14) & v12)
                  || v13 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v71 - v14) & v12)
                  || v13 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v70 - v14) & v12) )
                {
                  v72 = v213;
                  v72.m128_f32[0] = v213.m128_f32[0] * v69;
                  v23 = v23 * v69;
                  v200.m128_f32[0] = v213.m128_f32[0] * v69;
                  v213 = v72;
                  v73 = v208;
                  v73.m128_f32[0] = v208.m128_f32[0] * v69;
                  v74 = v217.m128_f32[0] * v71;
                  *(float *)v201.m256i_i32 = v208.m128_f32[0] * v69;
                  v208 = v73;
                  v75 = v218;
                  v75.m128_f32[0] = v218.m128_f32[0] * v69;
                  v76 = *(_OWORD *)&v203[1];
                  *(float *)&v76 = *(float *)&v203[1] * v71;
                  v201.m256i_i32[4] = v75.m128_i32[0];
                  v218 = v75;
                  v77 = v209;
                  v77.m128_f32[0] = v209.m128_f32[0] * v71;
                  *(float *)v202 = v23;
                  *(float *)&v201.m256i_i32[5] = v217.m128_f32[0] * v71;
                  v200.m128_f32[1] = v209.m128_f32[0] * v71;
                  v209 = v77;
                  v78 = v210;
                  v78.m128_f32[0] = v210.m128_f32[0] * v71;
                  *(float *)&v202[4] = *(float *)&v203[1] * v71;
                  *(_OWORD *)&v203[1] = v76;
                  *(float *)&v201.m256i_i32[1] = v210.m128_f32[0] * v71;
                  v210 = v78;
                  if ( v13 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v70 - v14) & v12) )
                  {
                    v79 = v214;
                    v79.m128_f32[0] = v214.m128_f32[0] * v70;
                    v52.m128_f32[0] = v52.m128_f32[0] * v70;
                    v200.m128_f32[2] = v214.m128_f32[0] * v70;
                    v214 = v79;
                    v80 = v211;
                    v80.m128_f32[0] = v211.m128_f32[0] * v70;
                    *(_DWORD *)&v202[8] = v52.m128_i32[0];
                    v204 = v52;
                    *(float *)&v201.m256i_i32[2] = v211.m128_f32[0] * v70;
                    v211 = v80;
                    v81 = v207;
                    v81.m128_f32[0] = v207.m128_f32[0] * v70;
                    *(float *)&v201.m256i_i32[6] = v207.m128_f32[0] * v70;
                    v207 = v81;
                  }
                  v9 = *(__m128 *)v202;
                  LOBYTE(v6) = v6 & 0xCC;
                  v8 = *(__m128 *)&v201.m256i_u64[2];
                  v7 = *(__m128 *)v201.m256i_i8;
                  v5 = v200;
                  v202[16] = v6;
                }
                else
                {
                  LODWORD(v76) = v203[1];
                  v74 = v217.m128_f32[0];
                }
                if ( v13 > COERCE_FLOAT((_DWORD)v51[12] & v12)
                  && v13 > COERCE_FLOAT((_DWORD)v51[13] & v12)
                  && v13 > COERCE_FLOAT((_DWORD)v51[14] & v12) )
                {
                  goto LABEL_75;
                }
                if ( (char)(4 * v10) >> 6 == 1 )
                {
                  goto LABEL_181;
                }
                if ( (char)(4 * v10) >> 6 < 0 )
                {
                  if ( v13 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v11 & v12) * 61440.0) - 0.0) & v12) )
                  {
                    goto LABEL_181;
                  }
LABEL_183:
                  v180 = *(float *)&v76 + v51[13];
                  v181 = v52.m128_f32[0] + v51[14];
                  *(float *)v202 = v23 + v51[12];
                  *(float *)&v202[4] = v180;
                  *(float *)&v202[8] = v181;
                  goto LABEL_184;
                }
                if ( v13 > COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                          (float)((float)((float)(COERCE_FLOAT(v215.m128_i32[0] & v12) * 61440.0)
                                                        + (float)(COERCE_FLOAT(v212.m128_i32[0] & v12) * 61440.0))
                                                + COERCE_FLOAT(v216.m128_i32[0] & v12))
                                        - v14) & v12) )
                {
                  v10 |= 0x30u;
                  v202[17] = v10;
                  if ( v13 > COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v11 & v12) * 61440.0) - 0.0) & v12) )
                  {
                    goto LABEL_183;
                  }
                }
                else
                {
                  v10 = v10 & 0xCF | 0x10;
                }
LABEL_181:
                v162 = v51[12];
                v163 = v51[13];
                v164 = v51[14];
                v202[17] = v10 & 0xF3;
                v165 = v213.m128_f32[0] + (float)(v212.m128_f32[0] * v162);
                v166 = v208.m128_f32[0] + (float)(v215.m128_f32[0] * v162);
                v167 = v218.m128_f32[0] + (float)(*(float *)&v11 * v162);
                v168 = v216.m128_f32[0] * v162;
                v169 = *(__m128 *)&v201.m256i_u64[2];
                v169.m128_f32[0] = v167;
                v170 = v216.m128_f32[0] * v51[14];
                v171 = _mm_shuffle_ps(v169, v169, 225);
                v171.m128_f32[0] = v74 + (float)(*(float *)&v11 * v163);
                v172 = _mm_shuffle_ps(v171, v171, 198);
                v172.m128_f32[0] = v207.m128_f32[0] + (float)(*(float *)&v11 * v164);
                *(float *)v202 = v23 + v168;
                v8 = _mm_shuffle_ps(v172, v172, 201);
                *(float *)&v202[4] = *(float *)&v203[1] + (float)(v216.m128_f32[0] * v163);
                v173 = v204.m128_f32[0] + v170;
                v174 = *(__m128 *)v201.m256i_i8;
                v174.m128_f32[0] = v166;
                v175 = _mm_shuffle_ps(v174, v174, 225);
                v175.m128_f32[0] = v210.m128_f32[0] + (float)(v215.m128_f32[0] * v163);
                v176 = _mm_shuffle_ps(v175, v175, 198);
                v176.m128_f32[0] = (float)(v215.m128_f32[0] * v164) + v211.m128_f32[0];
                *(float *)&v202[8] = v173;
                v177 = v200;
                v177.m128_f32[0] = v165;
                v7 = _mm_shuffle_ps(v176, v176, 201);
                v178 = _mm_shuffle_ps(v177, v177, 225);
                v178.m128_f32[0] = v209.m128_f32[0] + (float)(v212.m128_f32[0] * v163);
                v179 = _mm_shuffle_ps(v178, v178, 198);
                v179.m128_f32[0] = v214.m128_f32[0] + (float)(v212.m128_f32[0] * v164);
                v5 = _mm_shuffle_ps(v179, v179, 201);
LABEL_184:
                v9 = *(__m128 *)v202;
                v202[16] = v6 & 0xFC;
                goto LABEL_75;
              }
            }
LABEL_236:
            v10 = v10 & 0xF3 | 4;
            v202[17] = v10;
            goto LABEL_83;
          }
          if ( (char)(4 * v38) >> 6 != 1 )
          {
            if ( (char)(4 * v38) >> 6 >= 0 )
            {
              if ( v13 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                         (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)v4 + 7) & v12) * 61440.0)
                                                       + (float)(COERCE_FLOAT(*((_DWORD *)v4 + 3) & v12) * 61440.0))
                                               + COERCE_FLOAT(*((_DWORD *)v4 + 15) & v12))
                                       - v14) & v12) )
              {
                *((_BYTE *)v4 + 65) = v38 & 0xC3 | 0x14;
                goto LABEL_60;
              }
              v38 |= 0x30u;
              if ( v13 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*((_DWORD *)v4 + 11) & v12) * 61440.0) - 0.0) & v12) )
              {
                goto LABEL_218;
              }
            }
            else
            {
              v38 = *((_BYTE *)v4 + 65);
              if ( v13 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*((_DWORD *)v4 + 11) & v12) * 61440.0) - 0.0) & v12) )
              {
                goto LABEL_218;
              }
            }
            if ( v13 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v4 + 8) - 0.0) & v12)
              && v13 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v4 + 9) - 0.0) & v12) )
            {
              v38 |= 0xCu;
              *((_BYTE *)v4 + 65) = v38;
              goto LABEL_49;
            }
          }
LABEL_218:
          *((_BYTE *)v4 + 65) = v38 & 0xF3 | 4;
          goto LABEL_60;
        }
        v20.m128_i32[0] = v211.m128_i32[0];
        v10 |= 0x30u;
        v202[17] = v10;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v19.m128_f32[0] - 0.0) & _xmm) < 0.000081380211
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(v20.m128_f32[0] - 0.0) & _xmm) < 0.000081380211 )
      {
        LOBYTE(v6) = v6 | 0xC;
LABEL_8:
        v21 = _mm_shuffle_ps(v7, v7, 85);
        v210 = v21;
        if ( (char)(4 * v6) >> 6 != 1 )
        {
          v208.m128_i32[0] = v7.m128_i32[0];
          v22 = _mm_shuffle_ps(v5, v5, 85);
          v209 = v22;
          v213 = v5;
          if ( (char)(4 * v6) >> 6 < 0 )
          {
LABEL_10:
            v23 = v9.m128_f32[0];
            v24 = _mm_shuffle_ps(v9, v9, 170);
            v207 = _mm_shuffle_ps(v8, v8, 170);
            v204 = v24;
            if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v207.m128_f32[0] - 1.0) & _xmm) >= 0.000081380211
              || COERCE_FLOAT(COERCE_UNSIGNED_INT(v9.m128_f32[0] - 0.0) & _xmm) >= 0.000081380211 )
            {
              LODWORD(v203[1]) = _mm_shuffle_ps(v9, v9, 85).m128_u32[0];
            }
            else
            {
              *(__m128 *)&v203[1] = _mm_shuffle_ps(v9, v9, 85);
              if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v203[1] - 0.0) & _xmm) < 0.000081380211
                && COERCE_FLOAT(COERCE_UNSIGNED_INT(v24.m128_f32[0] - 0.0) & _xmm) < 0.000081380211 )
              {
                goto LABEL_73;
              }
            }
            goto LABEL_12;
          }
          if ( (char)v6 >> 6 == 1 )
          {
            goto LABEL_153;
          }
          if ( (char)v6 >> 6 < 0 )
          {
            goto LABEL_152;
          }
          if ( (char)(4 * v10) >> 6 != 1 )
          {
            if ( (char)(4 * v10) >> 6 >= 0 )
            {
              if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                  (float)((float)((float)(COERCE_FLOAT(v16.m128_i32[0] & _xmm) * 61440.0)
                                                + (float)(COERCE_FLOAT(v17.m128_i32[0] & _xmm) * 61440.0))
                                        + COERCE_FLOAT(v15.m128_i32[0] & _xmm))
                                - 1.0) & _xmm) >= 0.000081380211 )
              {
                v10 = v10 & 0xCF | 0x10;
                v202[17] = v10;
                LOBYTE(v6) = v6 & 0x3F | 0x40;
                goto LABEL_153;
              }
              v21.m128_i32[0] = v210.m128_i32[0];
              v10 |= 0x30u;
              v202[17] = v10;
            }
            if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v22.m128_f32[0] - 0.0) & _xmm) < 0.000081380211
              && COERCE_FLOAT(COERCE_UNSIGNED_INT(v208.m128_f32[0] - 0.0) & _xmm) < 0.000081380211 )
            {
              LOBYTE(v6) = v6 | 0xC0;
LABEL_152:
              if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v5.m128_f32[0] - 1.0) & _xmm) < 0.000081380211
                && COERCE_FLOAT(COERCE_UNSIGNED_INT(v21.m128_f32[0] - 1.0) & _xmm) < 0.000081380211 )
              {
                LOBYTE(v6) = v6 | 0x30;
                goto LABEL_10;
              }
              goto LABEL_153;
            }
          }
          LOBYTE(v6) = v6 & 0x3F | 0x40;
LABEL_153:
          v24 = _mm_shuffle_ps(v9, v9, 170);
          LOBYTE(v6) = v6 & 0xCF | 0x10;
          LODWORD(v203[1]) = _mm_shuffle_ps(v9, v9, 85).m128_u32[0];
          v23 = v9.m128_f32[0];
          v207.m128_i32[0] = _mm_shuffle_ps(v8, v8, 170).m128_u32[0];
          v204 = v24;
          goto LABEL_12;
        }
        v24 = _mm_shuffle_ps(v9, v9, 170);
        *(__m128 *)&v203[1] = _mm_shuffle_ps(v9, v9, 85);
        v207.m128_i32[0] = _mm_shuffle_ps(v8, v8, 170).m128_u32[0];
        v208 = v7;
        v204 = v24;
        goto LABEL_100;
      }
      goto LABEL_228;
    }
    if ( (char)(4 * v202[17]) >> 6 != 1 )
    {
      if ( (char)(4 * v202[17]) >> 6 < 0 )
      {
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v11 & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
        {
          goto LABEL_209;
        }
        goto LABEL_260;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                          (float)((float)((float)(COERCE_FLOAT(v16.m128_i32[0] & _xmm) * 61440.0)
                                        + (float)(COERCE_FLOAT(v17.m128_i32[0] & _xmm) * 61440.0))
                                + COERCE_FLOAT(v15.m128_i32[0] & _xmm))
                        - 1.0) & _xmm) >= 0.000081380211 )
      {
        v10 = v202[17] & 0xCF | 0x10;
        goto LABEL_209;
      }
      v10 = v202[17] | 0x30;
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v11 & _xmm) * 61440.0) - 0.0) & _xmm) < 0.000081380211 )
      {
        v18.m128_i32[0] = v217.m128_i32[0];
LABEL_260:
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v8.m128_f32[0] - 0.0) & _xmm) < 0.000081380211
          && COERCE_FLOAT(COERCE_UNSIGNED_INT(v18.m128_f32[0] - 0.0) & _xmm) < 0.000081380211 )
        {
          v10 |= 0xCu;
          v202[17] = v10;
          goto LABEL_6;
        }
      }
    }
LABEL_209:
    v211 = _mm_shuffle_ps(v7, v7, 170);
    v10 = v10 & 0xF3 | 4;
    v210 = _mm_shuffle_ps(v7, v7, 85);
    v23 = v9.m128_f32[0];
    *(__m128 *)&v203[1] = _mm_shuffle_ps(v9, v9, 85);
    v208 = v7;
    v24 = _mm_shuffle_ps(v9, v9, 170);
    v214 = _mm_shuffle_ps(v5, v5, 170);
    v209 = _mm_shuffle_ps(v5, v5, 85);
    v213 = v5;
    v202[17] = v10;
    v204 = v24;
    v207 = _mm_shuffle_ps(v8, v8, 170);
    goto LABEL_12;
  }
  *(__m128 *)a3 = *a1;
  *((__m128 *)a3 + 1) = a1[1];
  *((__m128 *)a3 + 2) = a1[2];
  *((__m128 *)a3 + 3) = a1[3];
  v25 = a1[4].m128_i32[0];
  v26 = v25;
  *((_DWORD *)a3 + 16) = v25;
  v27 = (char)((_BYTE)v25 << 6) >> 6;
  if ( v27 > 0 )
  {
    v29 = _xmm;
    v30 = FLOAT_61440_0;
    v31 = FLOAT_0_000081380211;
    v32 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    goto LABEL_24;
  }
  if ( v27 < 0 )
  {
LABEL_95:
    *(_OWORD *)v3 = *(_OWORD *)v4;
    *((_OWORD *)v3 + 1) = *((_OWORD *)v4 + 1);
    *((_OWORD *)v3 + 2) = *((_OWORD *)v4 + 2);
    *((_OWORD *)v3 + 3) = *((_OWORD *)v4 + 3);
    v50 = *((_DWORD *)v4 + 16);
    goto LABEL_76;
  }
  v28 = *((_BYTE *)a3 + 65);
  v29 = _xmm;
  v30 = FLOAT_61440_0;
  v31 = FLOAT_0_000081380211;
  v32 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  if ( (v28 & 8) == 0 && 16 * (v28 & 0xFC) != 0 )
  {
    goto LABEL_22;
  }
  if ( (v28 & 8) == 0 )
  {
    if ( (char)(4 * v28) >> 6 != 1 )
    {
      if ( (char)(4 * v28) >> 6 >= 0 )
      {
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                            (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)a3 + 7) & _xmm) * 61440.0)
                                          + (float)(COERCE_FLOAT(*((_DWORD *)a3 + 3) & _xmm) * 61440.0))
                                  + COERCE_FLOAT(*((_DWORD *)a3 + 15) & _xmm))
                          - 1.0) & _xmm) >= 0.000081380211 )
        {
          *((_BYTE *)a3 + 65) = v28 & 0xC3 | 0x14;
          goto LABEL_22;
        }
        v28 |= 0x30u;
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*((_DWORD *)a3 + 11) & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
        {
          goto LABEL_224;
        }
      }
      else if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*((_DWORD *)a3 + 11) & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
      {
        goto LABEL_224;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a3 + 8) - 0.0) & _xmm) < 0.000081380211
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a3 + 9) - 0.0) & _xmm) < 0.000081380211 )
      {
        v28 |= 0xCu;
        *((_BYTE *)a3 + 65) = v28;
        goto LABEL_17;
      }
    }
LABEL_224:
    *((_BYTE *)a3 + 65) = v28 & 0xF3 | 4;
    goto LABEL_22;
  }
LABEL_17:
  if ( (char)(16 * v26) >> 6 == 1 )
  {
LABEL_22:
    *((_BYTE *)v3 + 64) &= ~2u;
    *((_BYTE *)v3 + 64) |= 1u;
    goto LABEL_24;
  }
  if ( (char)(16 * v26) >> 6 >= 0 )
  {
    if ( (char)(4 * v28) >> 6 != 1 )
    {
      if ( (char)(4 * v28) >> 6 >= 0 )
      {
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                            (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)a3 + 7) & _xmm) * 61440.0)
                                          + (float)(COERCE_FLOAT(*((_DWORD *)a3 + 3) & _xmm) * 61440.0))
                                  + COERCE_FLOAT(*((_DWORD *)a3 + 15) & _xmm))
                          - 1.0) & _xmm) >= 0.000081380211 )
        {
          *((_BYTE *)a3 + 65) = v28 & 0xCF | 0x10;
          goto LABEL_248;
        }
        *((_BYTE *)a3 + 65) = v28 | 0x30;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a3 + 2) - 0.0) & _xmm) < 0.000081380211
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a3 + 6) - 0.0) & _xmm) < 0.000081380211 )
      {
        *((_BYTE *)a3 + 64) = v26 | 0xC;
        goto LABEL_19;
      }
    }
LABEL_248:
    *((_BYTE *)a3 + 64) = v26 & 0xF3 | 4;
    *((_BYTE *)a3 + 64) &= ~2u;
    *((_BYTE *)a3 + 64) |= 1u;
    goto LABEL_24;
  }
LABEL_19:
  if ( (char)(4 * *((_BYTE *)a3 + 64)) >> 6 == 1 )
  {
    goto LABEL_22;
  }
  if ( (char)(4 * *((_BYTE *)a3 + 64)) >> 6 < 0 )
  {
LABEL_21:
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v3 + 10) - 1.0) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v3 + 12) - 0.0) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v3 + 13) - 0.0) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v3 + 14) - 0.0) & _xmm) < 0.000081380211 )
    {
      *((_BYTE *)v3 + 64) |= 3u;
      goto LABEL_95;
    }
    goto LABEL_22;
  }
  if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)a3)
    && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v3 - 1.0) & _xmm) < 0.000081380211
    && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v3 + 5) - 1.0) & _xmm) < 0.000081380211 )
  {
    *((_BYTE *)v3 + 64) |= 0x30u;
    goto LABEL_21;
  }
  *((_BYTE *)v3 + 64) &= ~0x20u;
  *((_BYTE *)v3 + 64) |= 0x10u;
  *((_BYTE *)v3 + 64) &= ~2u;
  *((_BYTE *)v3 + 64) |= 1u;
LABEL_24:
  if ( (char)(*((_BYTE *)v4 + 64) << 6) >> 6 != 1 )
  {
    if ( (char)(*((_BYTE *)v4 + 64) << 6) >> 6 < 0 )
    {
      return;
    }
    if ( CMILMatrix::IsTranslate<1>((__int64)v4)
      && v31 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v4 + 12) - 0.0) & v29)
      && v31 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v4 + 13) - 0.0) & v29)
      && v31 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v4 + 14) - 0.0) & v29) )
    {
      *((_BYTE *)v4 + 64) |= 3u;
      return;
    }
    *((_BYTE *)v4 + 64) &= ~2u;
    *((_BYTE *)v4 + 64) |= 1u;
  }
  v33 = *((_BYTE *)v4 + 65);
  if ( (v33 & 8) == 0 && 16 * (v33 & 0xFC) != 0 )
  {
    goto LABEL_87;
  }
  if ( (v33 & 8) != 0 )
  {
    goto LABEL_31;
  }
  if ( (char)(4 * v33) >> 6 == 1 )
  {
    goto LABEL_232;
  }
  if ( (char)(4 * v33) >> 6 >= 0 )
  {
    if ( v31 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                               (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)v4 + 7) & v29) * v30)
                                             + (float)(COERCE_FLOAT(*((_DWORD *)v4 + 3) & v29) * v30))
                                     + COERCE_FLOAT(*((_DWORD *)v4 + 15) & v29))
                             - v32) & v29) )
    {
      *((_BYTE *)v4 + 65) = v33 & 0xC3 | 0x14;
      goto LABEL_87;
    }
    v33 |= 0x30u;
    if ( v31 > COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*((_DWORD *)v4 + 11) & v29) * v30) - 0.0) & v29) )
    {
      goto LABEL_285;
    }
LABEL_232:
    *((_BYTE *)v4 + 65) = v33 & 0xF3 | 4;
    goto LABEL_87;
  }
  v33 = *((_BYTE *)v4 + 65);
  if ( v31 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*((_DWORD *)v4 + 11) & v29) * v30) - 0.0) & v29) )
  {
    goto LABEL_232;
  }
LABEL_285:
  if ( v31 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v4 + 8) - 0.0) & v29)
    || v31 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v4 + 9) - 0.0) & v29) )
  {
    goto LABEL_232;
  }
  v33 |= 0xCu;
  *((_BYTE *)v4 + 65) = v33;
LABEL_31:
  if ( (char)(16 * *((_BYTE *)v4 + 64)) >> 6 == 1 )
  {
    goto LABEL_87;
  }
  if ( (char)(16 * *((_BYTE *)v4 + 64)) >> 6 >= 0 )
  {
    if ( (char)(4 * v33) >> 6 == 1 )
    {
      goto LABEL_252;
    }
    if ( (char)(4 * v33) >> 6 >= 0 )
    {
      if ( v31 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                 (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)v4 + 7) & v29) * v30)
                                               + (float)(COERCE_FLOAT(*((_DWORD *)v4 + 3) & v29) * v30))
                                       + COERCE_FLOAT(*((_DWORD *)v4 + 15) & v29))
                               - v32) & v29) )
      {
        v199 = *((_BYTE *)v4 + 64) & 0xF3 | 4;
        *((_BYTE *)v4 + 65) = v33 & 0xCF | 0x10;
        *((_BYTE *)v4 + 64) = v199;
        goto LABEL_87;
      }
      *((_BYTE *)v4 + 65) = v33 | 0x30;
    }
    if ( v31 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v4 + 2) - 0.0) & v29)
      || v31 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v4 + 6) - 0.0) & v29) )
    {
LABEL_252:
      *((_BYTE *)v4 + 64) = *((_BYTE *)v4 + 64) & 0xF3 | 4;
      goto LABEL_87;
    }
    *((_BYTE *)v4 + 64) |= 0xCu;
  }
  if ( (char)(4 * *((_BYTE *)v4 + 64)) >> 6 == 1 )
  {
    goto LABEL_87;
  }
  if ( (char)(4 * *((_BYTE *)v4 + 64)) >> 6 >= 0 )
  {
    if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)v4)
      && v31 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v4 - v32) & v29)
      && v31 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v4 + 5) - v32) & v29) )
    {
      *((_BYTE *)v4 + 64) |= 0x30u;
      goto LABEL_35;
    }
    *((_BYTE *)v4 + 64) = *((_BYTE *)v4 + 64) & 0xCF | 0x10;
LABEL_87:
    if ( CMILMatrix::IsTranslate<1>((__int64)v3) )
    {
      v95 = *((float *)v3 + 12);
      v96 = *((float *)v3 + 13);
      v97 = *((float *)v3 + 14);
      *(_OWORD *)v3 = *(_OWORD *)v57;
      *((_OWORD *)v3 + 1) = *(_OWORD *)(v57 + 16);
      *((_OWORD *)v3 + 2) = *(_OWORD *)(v57 + 32);
      *((_OWORD *)v3 + 3) = *(_OWORD *)(v57 + 48);
      *((_DWORD *)v3 + 16) = *(_DWORD *)(v57 + 64);
      if ( v31 <= COERCE_FLOAT(LODWORD(v95) & v29)
        || v31 <= COERCE_FLOAT(LODWORD(v96) & v29)
        || v31 <= COERCE_FLOAT(LODWORD(v97) & v29) )
      {
        v98 = *((_BYTE *)v3 + 65);
        v99 = v95 * *((float *)v3 + 2);
        v100 = (float)((float)(v96 * *((float *)v3 + 5)) + (float)(v95 * *((float *)v3 + 1)))
             + (float)(v97 * *((float *)v3 + 9));
        v101 = v97 * *((float *)v3 + 10);
        *((float *)v3 + 12) = (float)((float)((float)(v96 * *((float *)v3 + 4)) + (float)(v95 * *(float *)v3))
                                    + (float)(v97 * *((float *)v3 + 8)))
                            + *((float *)v3 + 12);
        v102 = (float)(v96 * *((float *)v3 + 6)) + v99;
        *((float *)v3 + 13) = v100 + *((float *)v3 + 13);
        *((float *)v3 + 14) = (float)(v102 + v101) + *((float *)v3 + 14);
        if ( (char)(4 * v98) >> 6 != 1 )
        {
          if ( (char)(4 * v98) >> 6 >= 0 )
          {
            if ( v31 > COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                      (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)v3 + 7) & v29) * v30)
                                                    + (float)(COERCE_FLOAT(*((_DWORD *)v3 + 3) & v29) * v30))
                                            + COERCE_FLOAT(*((_DWORD *)v3 + 15) & v29))
                                    - v32) & v29) )
            {
              v183 = *((_DWORD *)v3 + 11) & v29;
              *((_BYTE *)v3 + 65) = v98 | 0x30;
              if ( v31 > COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(*(float *)&v183 * v30) - 0.0) & v29) )
              {
                goto LABEL_132;
              }
            }
          }
          else if ( v31 > COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*((_DWORD *)v3 + 11) & v29) * v30) - 0.0) & v29) )
          {
LABEL_132:
            *((_BYTE *)v3 + 64) &= 0xFCu;
            return;
          }
        }
        v50 = 0;
        *((float *)v3 + 15) = (float)((float)((float)(v96 * *((float *)v3 + 7)) + (float)(v95 * *((float *)v3 + 3)))
                                    + (float)(v97 * *((float *)v3 + 11)))
                            + *((float *)v3 + 15);
        goto LABEL_76;
      }
      return;
    }
    if ( !CMILMatrix::IsTranslateAndScale<1>(v57) )
    {
      if ( CMILMatrix::IsPure2DUniformZ<1>((__int64)v3) && CMILMatrix::IsPure2DUniformZ<1>(v59) )
      {
        v126 = *(float *)(v59 + 16);
        v127 = *(float *)v59;
        v128 = *(float *)(v59 + 4);
        v129 = *(float *)(v59 + 20);
        v130 = *(float *)(v59 + 48);
        v131 = *(float *)(v59 + 52);
        v132 = *((float *)v3 + 1);
        v133 = *(float *)v3;
        v134 = *((float *)v3 + 4);
        v135 = *(float *)v3;
        v136 = *((float *)v3 + 5);
        v137 = *((float *)v3 + 12);
        v138 = *((float *)v3 + 13);
        v139 = *((float *)v3 + 14);
        v140 = *((float *)v3 + 10);
        *((_DWORD *)v3 + 14) = 0;
        *((_QWORD *)v3 + 1) = 0LL;
        *((_QWORD *)v3 + 3) = 0LL;
        *((_QWORD *)v3 + 4) = 0LL;
        *(_QWORD *)((char *)v3 + 60) = 1065353216LL;
        v141 = *((_BYTE *)v3 + 65);
        *((_QWORD *)v3 + 5) = 1065353216LL;
        *((_BYTE *)v3 + 64) = 8;
        *(float *)v3 = (float)(v126 * v132) + (float)(v135 * v127);
        *((_BYTE *)v3 + 65) = v141 & 0xC3 | 0x28;
        *((float *)v3 + 4) = (float)(v136 * v126) + (float)(v134 * v127);
        *((float *)v3 + 1) = (float)(v133 * v128) + (float)(v132 * v129);
        *((float *)v3 + 5) = (float)(v128 * v134) + (float)(v136 * v129);
        *((float *)v3 + 12) = (float)((float)(v138 * v126) + (float)(v137 * v127)) + v130;
        *((float *)v3 + 13) = (float)((float)(v137 * v128) + (float)(v138 * v129)) + v131;
        *((float *)v3 + 10) = v140 * *(float *)(v59 + 40);
        *((float *)v3 + 14) = (float)(v139 * *(float *)(v59 + 40)) + *(float *)(v59 + 56);
        return;
      }
      v50 = 0;
      v60 = *((__m128 *)v3 + 1);
      v61 = *((__m128 *)v3 + 2);
      v62 = *((__m128 *)v3 + 3);
      v63 = *(__m128 *)v59;
      v64 = *(__m128 *)(v59 + 16);
      v65 = *(__m128 *)(v59 + 32);
      v66 = *(__m128 *)(v59 + 48);
      v67 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v60, v60, 170), v65),
              _mm_mul_ps(_mm_shuffle_ps(v60, v60, 0), *(__m128 *)v59));
      *(__m128 *)v3 = _mm_add_ps(
                        _mm_add_ps(
                          _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v3, *(__m128 *)v3, 255), v66),
                          _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v3, *(__m128 *)v3, 85), v64)),
                        _mm_add_ps(
                          _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v3, *(__m128 *)v3, 170), v65),
                          _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v3, *(__m128 *)v3, 0), *(__m128 *)v59)));
      *((__m128 *)v3 + 1) = _mm_add_ps(
                              _mm_add_ps(
                                _mm_mul_ps(_mm_shuffle_ps(v60, v60, 255), v66),
                                _mm_mul_ps(_mm_shuffle_ps(v60, v60, 85), v64)),
                              v67);
      *((__m128 *)v3 + 2) = _mm_add_ps(
                              _mm_add_ps(
                                _mm_mul_ps(_mm_shuffle_ps(v61, v61, 255), v66),
                                _mm_mul_ps(_mm_shuffle_ps(v61, v61, 85), v64)),
                              _mm_add_ps(
                                _mm_mul_ps(_mm_shuffle_ps(v61, v61, 170), v65),
                                _mm_mul_ps(_mm_shuffle_ps(v61, v61, 0), v63)));
      *((__m128 *)v3 + 3) = _mm_add_ps(
                              _mm_add_ps(
                                _mm_mul_ps(_mm_shuffle_ps(v62, v62, 255), v66),
                                _mm_mul_ps(_mm_shuffle_ps(v62, v62, 85), v64)),
                              _mm_add_ps(
                                _mm_mul_ps(_mm_shuffle_ps(v62, v62, 170), v65),
                                _mm_mul_ps(_mm_shuffle_ps(v62, v62, 0), v63)));
      goto LABEL_76;
    }
    v121 = *v58;
    v34 = v58[12];
    v122 = v58[13];
    v123 = v58[14];
    v124 = v58[10];
    v125 = v58[5];
    if ( v31 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(*v58 - v32) & v29)
      || v31 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v125 - v32) & v29)
      || v31 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v124 - v32) & v29) )
    {
      *(float *)v3 = v121 * *(float *)v3;
      *((float *)v3 + 4) = v121 * *((float *)v3 + 4);
      *((float *)v3 + 8) = v121 * *((float *)v3 + 8);
      *((float *)v3 + 12) = v121 * *((float *)v3 + 12);
      *((float *)v3 + 1) = v125 * *((float *)v3 + 1);
      *((float *)v3 + 5) = v125 * *((float *)v3 + 5);
      *((float *)v3 + 9) = v125 * *((float *)v3 + 9);
      *((float *)v3 + 13) = v125 * *((float *)v3 + 13);
      if ( v31 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v124 - v32) & v29) )
      {
        *((float *)v3 + 2) = v124 * *((float *)v3 + 2);
        *((float *)v3 + 6) = v124 * *((float *)v3 + 6);
        *((float *)v3 + 10) = v124 * *((float *)v3 + 10);
        *((float *)v3 + 14) = v124 * *((float *)v3 + 14);
      }
      *((_BYTE *)v3 + 64) &= 0xCCu;
    }
    if ( v31 > COERCE_FLOAT(LODWORD(v34) & v29)
      && v31 > COERCE_FLOAT(LODWORD(v122) & v29)
      && v31 > COERCE_FLOAT(LODWORD(v123) & v29) )
    {
      return;
    }
    v37 = *((_BYTE *)v3 + 65);
    if ( (char)(4 * v37) >> 6 != 1 )
    {
      if ( (char)(4 * v37) >> 6 >= 0 )
      {
        if ( v31 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                   (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)v3 + 7) & v29) * v30)
                                                 + (float)(COERCE_FLOAT(*((_DWORD *)v3 + 3) & v29) * v30))
                                         + COERCE_FLOAT(*((_DWORD *)v3 + 15) & v29))
                                 - v32) & v29) )
        {
          v37 = v37 & 0xCF | 0x10;
        }
        else
        {
          v37 |= 0x30u;
          v194 = *((_DWORD *)v3 + 11) & v29;
          *((_BYTE *)v3 + 65) = v37;
          if ( v31 > COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(*(float *)&v194 * v30) - 0.0) & v29) )
          {
LABEL_214:
            v195 = v34 + *((float *)v3 + 12);
            v196 = v122 + *((float *)v3 + 13);
            v197 = v123 + *((float *)v3 + 14);
            *((_BYTE *)v3 + 64) &= 0xFCu;
            *((float *)v3 + 12) = v195;
            *((float *)v3 + 13) = v196;
            *((float *)v3 + 14) = v197;
            return;
          }
        }
      }
      else if ( v31 > COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*((_DWORD *)v3 + 11) & v29) * v30) - 0.0) & v29) )
      {
        goto LABEL_214;
      }
    }
    v184 = *((float *)v3 + 7);
    v185 = (float)(*((float *)v3 + 3) * v34) + *(float *)v3;
    v186 = (float)(*((float *)v3 + 3) * v123) + *((float *)v3 + 2);
    *((float *)v3 + 1) = (float)(*((float *)v3 + 3) * v122) + *((float *)v3 + 1);
    *(float *)v3 = v185;
    v187 = (float)(v184 * v122) + *((float *)v3 + 5);
    v188 = (float)(v184 * v34) + *((float *)v3 + 4);
    *((float *)v3 + 2) = v186;
    v189 = *((float *)v3 + 11);
    v190 = (float)(v184 * v123) + *((float *)v3 + 6);
    *((float *)v3 + 5) = v187;
    *((float *)v3 + 4) = v188;
    v191 = (float)(v189 * v122) + *((float *)v3 + 9);
    *((float *)v3 + 6) = v190;
    v192 = *((float *)v3 + 15);
    v193 = (float)(v189 * v34) + *((float *)v3 + 8);
    v152 = v189 * v123;
    *((float *)v3 + 9) = v191;
    v153 = v192 * v122;
    *((float *)v3 + 8) = v193;
    v154 = v192;
    v155 = v192 * v123;
    goto LABEL_167;
  }
LABEL_35:
  if ( v31 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v4 + 10) - v32) & v29) )
  {
    goto LABEL_87;
  }
  v34 = *((float *)v4 + 12);
  v35 = *((float *)v4 + 14);
  v36 = *((float *)v4 + 13);
  if ( v31 <= COERCE_FLOAT(LODWORD(v34) & v29)
    || v31 <= COERCE_FLOAT(LODWORD(v36) & v29)
    || v31 <= COERCE_FLOAT(LODWORD(v35) & v29) )
  {
    v37 = *((_BYTE *)v3 + 65);
    if ( (char)(4 * v37) >> 6 != 1 )
    {
      if ( (char)(4 * v37) >> 6 >= 0 )
      {
        if ( v31 > COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                  (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)v3 + 7) & v29) * v30)
                                                + (float)(COERCE_FLOAT(*((_DWORD *)v3 + 3) & v29) * v30))
                                        + COERCE_FLOAT(*((_DWORD *)v3 + 15) & v29))
                                - v32) & v29) )
        {
          v37 |= 0x30u;
          v118 = *((_DWORD *)v3 + 11) & v29;
          *((_BYTE *)v3 + 65) = v37;
          if ( v31 > COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(*(float *)&v118 * v30) - 0.0) & v29) )
          {
LABEL_131:
            v119 = v36 + *((float *)v3 + 13);
            v120 = v35 + *((float *)v3 + 14);
            *((float *)v3 + 12) = v34 + *((float *)v3 + 12);
            *((float *)v3 + 13) = v119;
            *((float *)v3 + 14) = v120;
            goto LABEL_132;
          }
        }
        else
        {
          v37 = v37 & 0xCF | 0x10;
        }
      }
      else if ( v31 > COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*((_DWORD *)v3 + 11) & v29) * v30) - 0.0) & v29) )
      {
        goto LABEL_131;
      }
    }
    v142 = *((float *)v3 + 7);
    v143 = (float)(*((float *)v3 + 3) * v34) + *(float *)v3;
    v144 = (float)(*((float *)v3 + 3) * v35) + *((float *)v3 + 2);
    *((float *)v3 + 1) = (float)(*((float *)v3 + 3) * v36) + *((float *)v3 + 1);
    *(float *)v3 = v143;
    v145 = (float)(v142 * v36) + *((float *)v3 + 5);
    v146 = (float)(v142 * v34) + *((float *)v3 + 4);
    *((float *)v3 + 2) = v144;
    v147 = *((float *)v3 + 11);
    v148 = (float)(v142 * v35) + *((float *)v3 + 6);
    *((float *)v3 + 5) = v145;
    *((float *)v3 + 4) = v146;
    v149 = (float)(v147 * v36) + *((float *)v3 + 9);
    *((float *)v3 + 6) = v148;
    v150 = *((float *)v3 + 15);
    v151 = (float)(v147 * v34) + *((float *)v3 + 8);
    v152 = v147 * v35;
    *((float *)v3 + 9) = v149;
    v153 = v150 * v36;
    *((float *)v3 + 8) = v151;
    v154 = v150;
    v155 = v150 * v35;
LABEL_167:
    v156 = v153 + *((float *)v3 + 13);
    v157 = v152 + *((float *)v3 + 10);
    v158 = v155 + *((float *)v3 + 14);
    *((_BYTE *)v3 + 65) = v37 & 0xF3;
    *((float *)v3 + 13) = v156;
    *((float *)v3 + 10) = v157;
    v159 = (float)(v154 * v34) + *((float *)v3 + 12);
    *((float *)v3 + 14) = v158;
    *((float *)v3 + 12) = v159;
    goto LABEL_132;
  }
}
