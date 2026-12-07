/*
 * XREFs of ??$Transform3DBoundsHelper@$00@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 * Callers:
 *     ?AddBoundsToDirtyRegion@CVisual@@UEAAJAEAVSubTreeContext@CPreComputeContext@@@Z
 *     ?AddRectToDirtyRegion@SubTreeContext@CPreComputeContext@@QEAAJAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAVCVisual@@@Z
 *     ?CalcClippedNodeWorldSpaceBounds@CDrawingContext@@AEBAXPEBVCVisual@@PEAV?$CRectF@UDeviceHPC@CoordinateSpace@@@@@Z
 *     ?CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds@CEffectBrush@@QEAA_NAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@AEBVCMILMatrix@@0_NPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@4@Z
 *     ?CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds@CVisual@@UEAAJAEBVCMILMatrix@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@1PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?CalcNodeWorldSpaceInputBounds@CDrawingContext@@AEBAXPEBVCVisual@@PEAV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?DrawScene3D@CDrawingContext@@QEAAJPEAUISpectreWorld@@PEAVCCompositionEnvironmentLight@@AEBVCMILMatrix@@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 *     ?GenerateIntermediateSurfaceBrush@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAPEAVCSurfaceDrawListBrush@@@Z
 *     ?InvertTransformToCalc2DBounds@CFilterEffect@@SA_NAEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV3@@Z
 *     ?NodeIntersectsOcclusionRegion@COcclusionContext@@AEAA_NPEBVCVisual@@PEAVCOcclusionInfo@@PEAM@Z
 *     ?PostSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@CHitTestContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?ProcessPostSubgraphBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 * Callees:
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     ?Transform3DRectToPerspective@CMILMatrix@@QEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@QEAUD2D_POINT_3F@@@Z
 *     __security_check_cookie
 */

void __fastcall CMILMatrix::Transform3DBoundsHelper<1>(__int64 a1, float *a2, float *a3)
{
  float *v3; // r10
  char v4; // dl
  char v5; // r14
  char v6; // si
  unsigned int v7; // ebx
  char v9; // r9
  char v10; // dl
  unsigned int v11; // ecx
  char v12; // dl
  float v13; // xmm0_4
  float v14; // xmm1_4
  float v15; // xmm0_4
  float v16; // xmm1_4
  float v17; // xmm0_4
  float v18; // xmm1_4
  char v19; // dl
  char v20; // dl
  struct D2D_RECT_F v21; // xmm9
  char v22; // al
  float v23; // xmm6_4
  float v24; // xmm7_4
  float v25; // xmm2_4
  char v26; // r11
  float v27; // xmm9_4
  unsigned int v28; // r8d
  unsigned int i; // edx
  float v30; // xmm3_4
  float v31; // xmm1_4
  float v32; // xmm3_4
  char v33; // r9
  float v34; // xmm0_4
  float x; // xmm3_4
  unsigned __int64 v36; // rax
  float y; // xmm4_4
  float v38; // xmm5_4
  float v39; // xmm8_4
  float v40; // xmm1_4
  float v41; // xmm0_4
  int v42; // xmm5_4
  float v43; // xmm5_4
  float v44; // xmm10_4
  unsigned int v45; // xmm1_4
  char v46; // al
  float v47; // xmm0_4
  float v48; // xmm0_4
  float v49; // xmm0_4
  float v50; // xmm5_4
  float v51; // xmm3_4
  float v52; // xmm0_4
  float v53; // xmm4_4
  float v54; // xmm2_4
  float v55; // xmm6_4
  float v56; // xmm1_4
  float v57; // xmm0_4
  float v58; // xmm6_4
  float v59; // xmm6_4
  float v60; // xmm6_4
  float v61; // xmm6_4
  float v62; // xmm6_4
  float v63; // xmm6_4
  float v64; // xmm6_4
  float v65; // xmm6_4
  float v66; // xmm6_4
  float v67; // xmm6_4
  float v68; // xmm6_4
  float v69; // xmm6_4
  float v70; // xmm6_4
  float v71; // xmm6_4
  float v72; // xmm6_4
  float v73; // xmm6_4
  float v74; // xmm6_4
  float v75; // xmm6_4
  float v76; // xmm6_4
  float v77; // xmm3_4
  float v78; // xmm2_4
  char v79; // al
  struct D2D_RECT_F v80; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v81; // [rsp+38h] [rbp-D0h]
  float v82; // [rsp+48h] [rbp-C0h] BYREF
  float v83; // [rsp+4Ch] [rbp-BCh]
  float v84; // [rsp+50h] [rbp-B8h]
  float v85; // [rsp+54h] [rbp-B4h]
  float v86; // [rsp+58h] [rbp-B0h]
  float v87; // [rsp+5Ch] [rbp-ACh]
  float v88; // [rsp+60h] [rbp-A8h]
  float v89; // [rsp+64h] [rbp-A4h]
  float v90; // [rsp+68h] [rbp-A0h]
  float v91; // [rsp+6Ch] [rbp-9Ch]
  float v92; // [rsp+70h] [rbp-98h]
  float v93; // [rsp+74h] [rbp-94h]
  float v94; // [rsp+78h] [rbp-90h]
  float v95; // [rsp+7Ch] [rbp-8Ch]
  float v96; // [rsp+80h] [rbp-88h]
  float v97; // [rsp+84h] [rbp-84h]
  float v98; // [rsp+88h] [rbp-80h]
  float v99; // [rsp+8Ch] [rbp-7Ch]
  float v100; // [rsp+90h] [rbp-78h]
  float v101; // [rsp+94h] [rbp-74h]
  float v102; // [rsp+98h] [rbp-70h]
  float v103; // [rsp+9Ch] [rbp-6Ch]
  float v104; // [rsp+A0h] [rbp-68h]
  float v105; // [rsp+A4h] [rbp-64h]
  struct D2D_POINT_2F v106[4]; // [rsp+A8h] [rbp-60h] BYREF

  v3 = a2;
  v4 = *(_BYTE *)(a1 + 65);
  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( (v4 & 8) == 0 && 16 * (v4 & 0xFC) != 0 )
  {
    goto LABEL_16;
  }
  if ( (v4 & 8) == 0 )
  {
    if ( (char)(4 * v4) >> 6 == 1 )
    {
      goto LABEL_15;
    }
    if ( (char)(4 * v4) >> 6 >= 0 )
    {
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                          (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 28) & _xmm) * 61440.0)
                                        + (float)(COERCE_FLOAT(*(_DWORD *)(a1 + 12) & _xmm) * 61440.0))
                                + COERCE_FLOAT(*(_DWORD *)(a1 + 60) & _xmm))
                        - 1.0) & _xmm) >= 0.000081380211 )
      {
        v4 = v4 & 0xCF | 0x10;
        goto LABEL_15;
      }
      v4 |= 0x30u;
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 44) & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
      {
LABEL_15:
        *(_BYTE *)(a1 + 65) = v4 & 0xF3 | 4;
        goto LABEL_16;
      }
    }
    else
    {
      v4 = *(_BYTE *)(a1 + 65);
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 44) & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
      {
        goto LABEL_15;
      }
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 32) - 0.0) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 36) - 0.0) & _xmm) < 0.000081380211 )
    {
      v4 |= 0xCu;
      *(_BYTE *)(a1 + 65) = v4;
      goto LABEL_3;
    }
    goto LABEL_15;
  }
LABEL_3:
  v9 = *(_BYTE *)(a1 + 64);
  if ( (char)(16 * v9) >> 6 == 1 )
  {
    goto LABEL_16;
  }
  if ( (char)(16 * v9) >> 6 >= 0 )
  {
    if ( (char)(4 * v4) >> 6 == 1 )
    {
      goto LABEL_65;
    }
    if ( (char)(4 * v4) >> 6 >= 0 )
    {
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                          (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 28) & _xmm) * 61440.0)
                                        + (float)(COERCE_FLOAT(*(_DWORD *)(a1 + 12) & _xmm) * 61440.0))
                                + COERCE_FLOAT(*(_DWORD *)(a1 + 60) & _xmm))
                        - 1.0) & _xmm) >= 0.000081380211 )
      {
        *(_BYTE *)(a1 + 65) = v4 & 0xCF | 0x10;
        *(_BYTE *)(a1 + 64) = v9 & 0xF3 | 4;
        goto LABEL_16;
      }
      *(_BYTE *)(a1 + 65) = v4 | 0x30;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 8) - 0.0) & _xmm) >= 0.000081380211
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 24) - 0.0) & _xmm) >= 0.000081380211 )
    {
LABEL_65:
      *(_BYTE *)(a1 + 64) = v9 & 0xF3 | 4;
      goto LABEL_16;
    }
    *(_BYTE *)(a1 + 64) = v9 | 0xC;
  }
  v10 = *(_BYTE *)(a1 + 64);
  if ( (char)(4 * v10) >> 6 == 1 )
  {
    goto LABEL_16;
  }
  if ( (char)(4 * v10) >> 6 < 0 )
  {
    goto LABEL_7;
  }
  if ( v10 >> 6 == 1 )
  {
    goto LABEL_37;
  }
  if ( v10 >> 6 >= 0 )
  {
    v33 = *(_BYTE *)(a1 + 65);
    if ( (char)(4 * v33) >> 6 != 1 )
    {
      if ( (char)(4 * v33) >> 6 >= 0 )
      {
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                            (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 28) & _xmm) * 61440.0)
                                          + (float)(COERCE_FLOAT(*(_DWORD *)(a1 + 12) & _xmm) * 61440.0))
                                  + COERCE_FLOAT(*(_DWORD *)(a1 + 60) & _xmm))
                          - 1.0) & _xmm) >= 0.000081380211 )
        {
          v10 = v10 & 0x3F | 0x40;
          *(_BYTE *)(a1 + 65) = v33 & 0xCF | 0x10;
          *(_BYTE *)(a1 + 64) = v10;
          goto LABEL_37;
        }
        *(_BYTE *)(a1 + 65) = v33 | 0x30;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 4) - 0.0) & _xmm) < 0.000081380211
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 16) - 0.0) & _xmm) < 0.000081380211 )
      {
        v10 |= 0xC0u;
        *(_BYTE *)(a1 + 64) = v10;
        goto LABEL_36;
      }
    }
    v10 = v10 & 0x3F | 0x40;
    *(_BYTE *)(a1 + 64) = v10;
LABEL_37:
    *(_BYTE *)(a1 + 64) = v10 & 0xCF | 0x10;
    goto LABEL_16;
  }
LABEL_36:
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)a1 - 1.0) & _xmm) >= 0.000081380211
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 20) - 1.0) & _xmm) >= 0.000081380211 )
  {
    goto LABEL_37;
  }
  *(_BYTE *)(a1 + 64) = v10 | 0x30;
LABEL_7:
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 40) - 1.0) & _xmm) < 0.000081380211 )
  {
    *a3 = *v3 + *(float *)(a1 + 48);
    a3[1] = v3[1] + *(float *)(a1 + 52);
    a3[4] = v3[4] + *(float *)(a1 + 56);
    a3[2] = v3[2] + *(float *)(a1 + 48);
    a3[3] = v3[3] + *(float *)(a1 + 52);
    a3[5] = v3[5] + *(float *)(a1 + 56);
LABEL_9:
    v5 = 1;
LABEL_10:
    v6 = 1;
LABEL_11:
    v11 = 6;
    goto LABEL_12;
  }
LABEL_16:
  v12 = *(_BYTE *)(a1 + 65);
  if ( (v12 & 8) == 0 && 16 * (v12 & 0xFC) != 0 )
  {
    goto LABEL_48;
  }
  if ( (v12 & 8) == 0 )
  {
    if ( (char)(4 * v12) >> 6 == 1 )
    {
      goto LABEL_92;
    }
    if ( (char)(4 * v12) >> 6 >= 0 )
    {
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                          (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 28) & _xmm) * 61440.0)
                                        + (float)(COERCE_FLOAT(*(_DWORD *)(a1 + 12) & _xmm) * 61440.0))
                                + COERCE_FLOAT(*(_DWORD *)(a1 + 60) & _xmm))
                        - 1.0) & _xmm) >= 0.000081380211 )
      {
        v12 = v12 & 0xCF | 0x10;
        goto LABEL_92;
      }
      v12 |= 0x30u;
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 44) & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
      {
LABEL_92:
        *(_BYTE *)(a1 + 65) = v12 & 0xF3 | 4;
        goto LABEL_48;
      }
    }
    else
    {
      v12 = *(_BYTE *)(a1 + 65);
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 44) & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
      {
        goto LABEL_92;
      }
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 32) - 0.0) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 36) - 0.0) & _xmm) < 0.000081380211 )
    {
      v12 |= 0xCu;
      *(_BYTE *)(a1 + 65) = v12;
      goto LABEL_18;
    }
    goto LABEL_92;
  }
LABEL_18:
  if ( (char)(16 * *(_BYTE *)(a1 + 64)) >> 6 == 1 )
  {
    goto LABEL_48;
  }
  if ( (char)(16 * *(_BYTE *)(a1 + 64)) >> 6 < 0 )
  {
LABEL_20:
    if ( *(char *)(a1 + 64) >> 6 == 1 )
    {
      goto LABEL_48;
    }
    if ( *(char *)(a1 + 64) >> 6 < 0 )
    {
LABEL_22:
      v5 = 1;
      *a3 = (float)(*v3 * *(float *)a1) + *(float *)(a1 + 48);
      a3[1] = (float)(v3[1] * *(float *)(a1 + 20)) + *(float *)(a1 + 52);
      a3[4] = (float)(v3[4] * *(float *)(a1 + 40)) + *(float *)(a1 + 56);
      a3[2] = (float)(v3[2] * *(float *)a1) + *(float *)(a1 + 48);
      a3[3] = (float)(v3[3] * *(float *)(a1 + 20)) + *(float *)(a1 + 52);
      a3[5] = (float)(v3[5] * *(float *)(a1 + 40)) + *(float *)(a1 + 56);
      if ( *(float *)a1 <= 0.0 || *(float *)(a1 + 20) <= 0.0 || *(float *)(a1 + 40) <= 0.0 )
      {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v19 = *(_BYTE *)(a1 + 65);
    if ( (char)(4 * v19) >> 6 == 1 )
    {
      goto LABEL_47;
    }
    if ( (char)(4 * v19) >> 6 >= 0 )
    {
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                          (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 28) & _xmm) * 61440.0)
                                        + (float)(COERCE_FLOAT(*(_DWORD *)(a1 + 12) & _xmm) * 61440.0))
                                + COERCE_FLOAT(*(_DWORD *)(a1 + 60) & _xmm))
                        - 1.0) & _xmm) >= 0.000081380211 )
      {
        *(_BYTE *)(a1 + 65) = v19 & 0xCF | 0x10;
LABEL_47:
        *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0x3F | 0x40;
        goto LABEL_48;
      }
      *(_BYTE *)(a1 + 65) = v19 | 0x30;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 4) - 0.0) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 16) - 0.0) & _xmm) < 0.000081380211 )
    {
      *(_BYTE *)(a1 + 64) |= 0xC0u;
      goto LABEL_22;
    }
    goto LABEL_47;
  }
  if ( (char)(4 * v12) >> 6 == 1 )
  {
    goto LABEL_97;
  }
  if ( (char)(4 * v12) >> 6 < 0 )
  {
LABEL_96:
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 8) - 0.0) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 24) - 0.0) & _xmm) < 0.000081380211 )
    {
      *(_BYTE *)(a1 + 64) |= 0xCu;
      goto LABEL_20;
    }
LABEL_97:
    *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0xF3 | 4;
    goto LABEL_48;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                      (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 28) & _xmm) * 61440.0)
                                    + (float)(COERCE_FLOAT(*(_DWORD *)(a1 + 12) & _xmm) * 61440.0))
                            + COERCE_FLOAT(*(_DWORD *)(a1 + 60) & _xmm))
                    - 1.0) & _xmm) < 0.000081380211 )
  {
    *(_BYTE *)(a1 + 65) = v12 | 0x30;
    goto LABEL_96;
  }
  v46 = *(_BYTE *)(a1 + 64) & 0xF3 | 4;
  *(_BYTE *)(a1 + 65) = v12 & 0xCF | 0x10;
  *(_BYTE *)(a1 + 64) = v46;
LABEL_48:
  v20 = *(_BYTE *)(a1 + 65);
  if ( (v20 & 8) == 0 && 16 * (v20 & 0xFC) != 0 )
  {
    goto LABEL_105;
  }
  if ( (v20 & 8) == 0 )
  {
    if ( (char)(4 * v20) >> 6 == 1 )
    {
      goto LABEL_104;
    }
    if ( (char)(4 * v20) >> 6 >= 0 )
    {
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                          (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 28) & _xmm) * 61440.0)
                                        + (float)(COERCE_FLOAT(*(_DWORD *)(a1 + 12) & _xmm) * 61440.0))
                                + COERCE_FLOAT(*(_DWORD *)(a1 + 60) & _xmm))
                        - 1.0) & _xmm) >= 0.000081380211 )
      {
        v20 = v20 & 0xCF | 0x10;
        goto LABEL_104;
      }
      v20 |= 0x30u;
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 44) & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
      {
LABEL_104:
        *(_BYTE *)(a1 + 65) = v20 & 0xF3 | 4;
        goto LABEL_105;
      }
    }
    else
    {
      v20 = *(_BYTE *)(a1 + 65);
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 44) & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
      {
        goto LABEL_104;
      }
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 32) - 0.0) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 36) - 0.0) & _xmm) < 0.000081380211 )
    {
      v20 |= 0xCu;
      *(_BYTE *)(a1 + 65) = v20;
      goto LABEL_50;
    }
    goto LABEL_104;
  }
LABEL_50:
  if ( (char)(16 * *(_BYTE *)(a1 + 64)) >> 6 != 1 )
  {
    if ( (char)(16 * *(_BYTE *)(a1 + 64)) >> 6 < 0 )
    {
      goto LABEL_52;
    }
    if ( (char)(4 * v20) >> 6 != 1 )
    {
      if ( (char)(4 * v20) >> 6 >= 0 )
      {
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                            (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 28) & _xmm) * 61440.0)
                                          + (float)(COERCE_FLOAT(*(_DWORD *)(a1 + 12) & _xmm) * 61440.0))
                                  + COERCE_FLOAT(*(_DWORD *)(a1 + 60) & _xmm))
                          - 1.0) & _xmm) >= 0.000081380211 )
        {
          v79 = *(_BYTE *)(a1 + 64) & 0xF3 | 4;
          *(_BYTE *)(a1 + 65) = v20 & 0xCF | 0x10;
          *(_BYTE *)(a1 + 64) = v79;
          goto LABEL_105;
        }
        *(_BYTE *)(a1 + 65) = v20 | 0x30;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 8) - 0.0) & _xmm) < 0.000081380211
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 24) - 0.0) & _xmm) < 0.000081380211 )
      {
        *(_BYTE *)(a1 + 64) |= 0xCu;
LABEL_52:
        v21 = *(struct D2D_RECT_F *)v3;
        v22 = (char)(4 * *(_BYTE *)(a1 + 64)) >> 6;
        v81 = 0LL;
        v80 = v21;
        if ( v22 <= 0 )
        {
          if ( v22 < 0 )
          {
LABEL_54:
            v23 = v21.left + *(float *)(a1 + 48);
            v24 = _mm_shuffle_ps((__m128)v21, (__m128)v21, 85).m128_f32[0] + *(float *)(a1 + 52);
            v6 = 1;
            v25 = _mm_shuffle_ps((__m128)v21, (__m128)v21, 170).m128_f32[0] + *(float *)(a1 + 48);
            v26 = 1;
            v27 = _mm_shuffle_ps((__m128)v21, (__m128)v21, 255).m128_f32[0] + *(float *)(a1 + 52);
            *(_QWORD *)&v81 = __PAIR64__(LODWORD(v24), LODWORD(v23));
            *((_QWORD *)&v81 + 1) = __PAIR64__(LODWORD(v27), LODWORD(v25));
            goto LABEL_55;
          }
          if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(a1)
            && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)a1 - 1.0) & v42) < 0.000081380211
            && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 20) - 1.0) & v42) < 0.000081380211 )
          {
            *(_BYTE *)(a1 + 64) |= 0x30u;
            goto LABEL_54;
          }
          *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0xCF | 0x10;
        }
        if ( !CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(a1) )
        {
          CMILMatrix::Transform2DRectToPerspective((CMILMatrix *)a1, &v80, v106);
          v25 = *((float *)&v81 + 2);
          v27 = *((float *)&v81 + 3);
          v28 = 8;
          v24 = *((float *)&v81 + 1);
          LODWORD(v23) = v81;
LABEL_56:
          for ( i = 0; i < v28; ++i )
          {
            ;
          }
          if ( !v26 )
          {
            if ( v6 )
            {
              if ( v23 > v25 )
              {
                v47 = v23;
                v23 = v25;
                v25 = v47;
              }
              if ( v24 > v27 )
              {
                v48 = v24;
                v24 = v27;
                v27 = v48;
              }
            }
            else
            {
              x = v106[0].x;
              v36 = 1LL;
              y = v106[0].y;
              v38 = v106[0].x;
              v39 = v106[0].y;
              do
              {
                v40 = v106[v36].x;
                v41 = v106[v36].y;
                x = fminf(x, v40);
                y = fminf(y, v41);
                ++v36;
                v38 = fmaxf(v38, v40);
                v39 = fmaxf(v39, v41);
                v23 = x;
                v24 = y;
                v25 = v38;
                v27 = v39;
              }
              while ( v36 < 4 );
            }
          }
          v30 = *(float *)(a1 + 40);
          v31 = (float)(v30 * v3[5]) + *(float *)(a1 + 56);
          v32 = (float)(v30 * v3[4]) + *(float *)(a1 + 56);
          if ( v32 > v31 )
          {
            v34 = v32;
            v32 = v31;
            v31 = v34;
          }
          *a3 = v23;
          a3[1] = v24;
          a3[2] = v25;
          a3[3] = v27;
          a3[4] = v32;
          a3[5] = v31;
          goto LABEL_9;
        }
        v43 = *(float *)a1;
        v6 = 1;
        v44 = *(float *)(a1 + 20);
        v23 = (float)(*(float *)a1 * v21.left) + *(float *)(a1 + 48);
        *(float *)&v45 = (float)(v44 * _mm_shuffle_ps((__m128)v21, (__m128)v21, 85).m128_f32[0]) + *(float *)(a1 + 52);
        v25 = (float)(*(float *)a1 * _mm_shuffle_ps((__m128)v21, (__m128)v21, 170).m128_f32[0]) + *(float *)(a1 + 48);
        *(float *)&v81 = v23;
        LODWORD(v24) = v45;
        *(_QWORD *)((char *)&v81 + 4) = __PAIR64__(LODWORD(v25), v45);
        *((float *)&v81 + 3) = (float)(v44 * _mm_shuffle_ps((__m128)v21, (__m128)v21, 255).m128_f32[0])
                             + *(float *)(a1 + 52);
        v27 = *((float *)&v81 + 3);
        if ( v43 > 0.0 && v44 > 0.0 )
        {
          v26 = 1;
        }
LABEL_55:
        v28 = 4;
        goto LABEL_56;
      }
    }
    *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0xF3 | 4;
  }
LABEL_105:
  CMILMatrix::Transform3DRectToPerspective(a1, v3, &v82);
  v11 = 24;
LABEL_12:
  while ( v7 < v11 )
  {
    ++v7;
  }
  if ( !v6 )
  {
    if ( v5 )
    {
      v13 = *a3;
      v14 = a3[2];
      if ( *a3 > v14 )
      {
        *a3 = v14;
        a3[2] = v13;
      }
      v15 = a3[1];
      v16 = a3[3];
      if ( v15 > v16 )
      {
        a3[1] = v16;
        a3[3] = v15;
      }
      v17 = a3[4];
      v18 = a3[5];
      if ( v17 > v18 )
      {
        a3[4] = v18;
        a3[5] = v17;
      }
    }
    else
    {
      *a3 = 3.4028235e38;
      a3[1] = 3.4028235e38;
      a3[2] = -3.4028235e38;
      a3[3] = -3.4028235e38;
      a3[4] = 3.4028235e38;
      a3[5] = -3.4028235e38;
      v49 = v82;
      v50 = *a3;
      if ( v82 < 3.4028235e38 )
      {
        *a3 = v82;
        v50 = v49;
      }
      v51 = a3[2];
      if ( v49 > -3.4028235e38 )
      {
        a3[2] = v49;
        v51 = v49;
      }
      v52 = v83;
      v53 = a3[1];
      if ( v83 < 3.4028235e38 )
      {
        a3[1] = v83;
        v53 = v52;
      }
      v54 = a3[3];
      if ( v52 > -3.4028235e38 )
      {
        a3[3] = v52;
        v54 = v52;
      }
      v55 = v84;
      v56 = a3[4];
      if ( v84 < 3.4028235e38 )
      {
        a3[4] = v84;
        v56 = v55;
      }
      v57 = a3[5];
      if ( v55 > -3.4028235e38 )
      {
        a3[5] = v55;
        v57 = v55;
      }
      v58 = v85;
      if ( v50 > v85 )
      {
        *a3 = v85;
        v50 = v58;
      }
      if ( v58 > v51 )
      {
        a3[2] = v58;
        v51 = v58;
      }
      v59 = v86;
      if ( v53 > v86 )
      {
        a3[1] = v86;
        v53 = v59;
      }
      if ( v59 > v54 )
      {
        a3[3] = v59;
        v54 = v59;
      }
      v60 = v87;
      if ( v56 > v87 )
      {
        a3[4] = v87;
        v56 = v60;
      }
      if ( v60 > v57 )
      {
        a3[5] = v60;
        v57 = v60;
      }
      v61 = v88;
      if ( v50 > v88 )
      {
        *a3 = v88;
        v50 = v61;
      }
      if ( v61 > v51 )
      {
        a3[2] = v61;
        v51 = v61;
      }
      v62 = v89;
      if ( v53 > v89 )
      {
        a3[1] = v89;
        v53 = v62;
      }
      if ( v62 > v54 )
      {
        a3[3] = v62;
        v54 = v62;
      }
      v63 = v90;
      if ( v56 > v90 )
      {
        a3[4] = v90;
        v56 = v63;
      }
      if ( v63 > v57 )
      {
        a3[5] = v63;
        v57 = v63;
      }
      v64 = v91;
      if ( v50 > v91 )
      {
        *a3 = v91;
        v50 = v64;
      }
      if ( v64 > v51 )
      {
        a3[2] = v64;
        v51 = v64;
      }
      v65 = v92;
      if ( v53 > v92 )
      {
        a3[1] = v92;
        v53 = v65;
      }
      if ( v65 > v54 )
      {
        a3[3] = v65;
        v54 = v65;
      }
      v66 = v93;
      if ( v56 > v93 )
      {
        a3[4] = v93;
        v56 = v66;
      }
      if ( v66 > v57 )
      {
        a3[5] = v66;
        v57 = v66;
      }
      v67 = v94;
      if ( v50 > v94 )
      {
        *a3 = v94;
        v50 = v67;
      }
      if ( v67 > v51 )
      {
        a3[2] = v67;
        v51 = v67;
      }
      v68 = v95;
      if ( v53 > v95 )
      {
        a3[1] = v95;
        v53 = v68;
      }
      if ( v68 > v54 )
      {
        a3[3] = v68;
        v54 = v68;
      }
      v69 = v96;
      if ( v56 > v96 )
      {
        a3[4] = v96;
        v56 = v69;
      }
      if ( v69 > v57 )
      {
        a3[5] = v69;
        v57 = v69;
      }
      v70 = v97;
      if ( v50 > v97 )
      {
        *a3 = v97;
        v50 = v70;
      }
      if ( v70 > v51 )
      {
        a3[2] = v70;
        v51 = v70;
      }
      v71 = v98;
      if ( v53 > v98 )
      {
        a3[1] = v98;
        v53 = v71;
      }
      if ( v71 > v54 )
      {
        a3[3] = v71;
        v54 = v71;
      }
      v72 = v99;
      if ( v56 > v99 )
      {
        a3[4] = v99;
        v56 = v72;
      }
      if ( v72 > v57 )
      {
        a3[5] = v72;
        v57 = v72;
      }
      v73 = v100;
      if ( v50 > v100 )
      {
        *a3 = v100;
        v50 = v73;
      }
      if ( v73 > v51 )
      {
        a3[2] = v73;
        v51 = v73;
      }
      v74 = v101;
      if ( v53 > v101 )
      {
        a3[1] = v101;
        v53 = v74;
      }
      if ( v74 > v54 )
      {
        a3[3] = v74;
        v54 = v74;
      }
      v75 = v102;
      if ( v56 > v102 )
      {
        a3[4] = v102;
        v56 = v75;
      }
      if ( v75 > v57 )
      {
        a3[5] = v75;
        v57 = v75;
      }
      v76 = v103;
      if ( v50 > v103 )
      {
        *a3 = v103;
      }
      if ( v76 > v51 )
      {
        a3[2] = v76;
      }
      v77 = v104;
      if ( v53 > v104 )
      {
        a3[1] = v104;
      }
      if ( v77 > v54 )
      {
        a3[3] = v77;
      }
      v78 = v105;
      if ( v56 > v105 )
      {
        a3[4] = v105;
      }
      if ( v78 > v57 )
      {
        a3[5] = v78;
      }
    }
  }
}
