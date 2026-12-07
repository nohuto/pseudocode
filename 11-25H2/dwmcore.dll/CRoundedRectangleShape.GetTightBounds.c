/*
 * XREFs of ?GetTightBounds@CRoundedRectangleShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?CalcRootBounds@CVisual@@QEBAJPEAV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?ConvertInnerToOuterBounds@CVisual@@IEAAJPEBVCVisualTree@@PEAV1@_N@Z
 *     ?GetBoundsSafe@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetContentBounds@CWindowNode@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetTightBounds@CShapePtr@@QEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?ProcessPostSubgraphWindowBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@@Z
 *     ?ProcessVisualsWorldTransformAndClip@CPreComputeContext@@AEAAJPEAVCVisual@@0PEAVSubTreeContext@1@PEAVCMILMatrix@@@Z
 *     ?PushCpuClipToScope@CScopedClipStack@@QEAAJPEBVCShape@@0PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@_NPEAVCCpuClipAntialiasSink@@PEA_N@Z
 *     ?PushLocalSpaceClipAndAlphaInternal@CDrawingContext@@AEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUNodeEffects@1@PEA_N@Z
 *     ?ShapeDataFromGeometry@CDrawingContext@@CAJPEBUD2D_SIZE_F@@PEAVCGeometry@@PEAVCShapePtr@@@Z
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 * Callees:
 *     ??$Is90Or270RotationWithTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ?GetD2DGeometry@CPathSegmentsShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetD2DGeometry@CPolygonShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?Is2DAffineOrNaN@CMILMatrix@@QEBA_N_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRoundedRectangleShape::GetTightBounds(CPolygonShape *this, struct D2D_RECT_F *a2, CMILMatrix *a3)
{
  __int64 v3; // rax
  CMILMatrix *v4; // r9
  CPolygonShape *v6; // r10
  float v7; // xmm1_4
  float v8; // xmm2_4
  bool v9; // cc
  __int64 v10; // rax
  struct D2D_POINT_2F *v12; // rsi
  __int64 v13; // r9
  __int64 (__fastcall *v14)(CPolygonShape *, const struct CMILMatrix *, struct ID2D1Geometry **); // rax
  signed __int32 D2DGeometry; // eax
  signed __int32 v16; // edi
  signed __int32 v17; // eax
  float v18; // xmm3_4
  float v19; // xmm0_4
  float v20; // xmm2_4
  float v21; // xmm1_4
  __int64 v22; // rcx
  __int64 v23; // r9
  float right; // xmm1_4
  float bottom; // xmm0_4
  char v26; // cl
  char v27; // dl
  float v28; // xmm1_4
  unsigned int v29; // xmm0_4
  CMILMatrix *v30; // rcx
  float *v31; // r9
  float v32; // xmm1_4
  float v33; // xmm4_4
  float v34; // xmm2_4
  float v35; // xmm3_4
  float v36; // xmm1_4
  float v37; // xmm5_4
  float x; // xmm0_4
  float y; // xmm1_4
  float v40; // xmm2_4
  float v41; // xmm3_4
  unsigned __int64 v42; // rax
  FLOAT v43; // xmm1_4
  FLOAT v44; // xmm0_4
  FLOAT v45; // xmm1_4
  unsigned int v46; // xmm0_4
  struct ID2D1Geometry *v47[2]; // [rsp+30h] [rbp-19h] BYREF
  __int128 v48; // [rsp+40h] [rbp-9h] BYREF
  struct D2D_POINT_2F v49[2]; // [rsp+50h] [rbp+7h] BYREF
  unsigned __int64 v50; // [rsp+60h] [rbp+17h]

  v3 = *((_QWORD *)this + 2);
  v4 = a3;
  v6 = this;
  if ( *(_BYTE *)(v3 + 68) )
  {
    if ( (float)(*(float *)(v3 + 32) + *(float *)(v3 + 32)) > (float)((float)(*(float *)(v3 + 16) + *(float *)(v3 + 24))
                                                                    - *(float *)(v3 + 16)) )
    {
      goto LABEL_13;
    }
    v9 = (float)(*(float *)(v3 + 36) + *(float *)(v3 + 36)) <= (float)((float)(*(float *)(v3 + 20) + *(float *)(v3 + 28))
                                                                     - *(float *)(v3 + 20));
  }
  else
  {
    v7 = *(float *)(v3 + 24) - *(float *)(v3 + 16);
    if ( (float)(*(float *)(v3 + 40) + *(float *)(v3 + 32)) > v7 )
    {
      goto LABEL_13;
    }
    if ( (float)(*(float *)(v3 + 56) + *(float *)(v3 + 48)) > v7 )
    {
      goto LABEL_13;
    }
    v8 = *(float *)(v3 + 28) - *(float *)(v3 + 20);
    if ( (float)(*(float *)(v3 + 60) + *(float *)(v3 + 36)) > v8 )
    {
      goto LABEL_13;
    }
    v9 = (float)(*(float *)(v3 + 52) + *(float *)(v3 + 44)) <= v8;
  }
  if ( !v9 )
  {
    goto LABEL_13;
  }
  if ( !a3 )
  {
    goto LABEL_8;
  }
  v26 = *((_BYTE *)a3 + 64);
  if ( v26 >> 6 == 1 )
  {
LABEL_12:
    if ( CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>((__int64)a3) )
    {
      goto LABEL_8;
    }
LABEL_13:
    v47[0] = 0LL;
    v12 = 0LL;
    v50 = 0LL;
    *(_OWORD *)&v49[0].x = 0LL;
    if ( v4 )
    {
      if ( !CMILMatrix::Is2DAffineOrNaN(v4) )
      {
        goto LABEL_15;
      }
      v12 = v49;
      v43 = *(float *)(v13 + 4);
      v49[0].x = *(FLOAT *)v13;
      v44 = *(float *)(v13 + 16);
      v49[0].y = v43;
      v45 = *(float *)(v13 + 20);
      v49[1].x = v44;
      v46 = *(_DWORD *)(v13 + 48);
      v49[1].y = v45;
      v50 = __PAIR64__(*(_DWORD *)(v13 + 52), v46);
    }
    v13 = 0LL;
LABEL_15:
    v14 = *(__int64 (__fastcall **)(CPolygonShape *, const struct CMILMatrix *, struct ID2D1Geometry **))(*(_QWORD *)v6 + 24LL);
    if ( v14 == CPathSegmentsShape::GetD2DGeometry )
    {
      D2DGeometry = CPathSegmentsShape::GetD2DGeometry(v6, (const struct CMILMatrix *)v13, v47);
    }
    else if ( v14 == CPolygonShape::GetD2DGeometry )
    {
      D2DGeometry = CPolygonShape::GetD2DGeometry(v6, (const struct CMILMatrix *)v13, v47);
    }
    else
    {
      D2DGeometry = v14(v6, (const struct CMILMatrix *)v13, v47);
    }
    v16 = D2DGeometry;
    if ( D2DGeometry < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, D2DGeometry, 0x3F7u, 0LL);
    }
    else
    {
      v48 = 0LL;
      v17 = (*(__int64 (__fastcall **)(struct ID2D1Geometry *, struct D2D_POINT_2F *, __int128 *))(*(_QWORD *)v47[0]
                                                                                                 + 32LL))(
              v47[0],
              v12,
              &v48);
      v18 = *(float *)&v48;
      v16 = v17;
      v19 = *((float *)&v48 + 1);
      v20 = *((float *)&v48 + 2);
      v21 = *((float *)&v48 + 3);
      LODWORD(a2->left) = v48;
      a2->top = v19;
      a2->right = v20;
      a2->bottom = v21;
      if ( v20 < v18 || v21 < v19 )
      {
        *(_QWORD *)&a2->right = 0LL;
        *(_QWORD *)&a2->left = 0LL;
      }
    }
    if ( v16 == -2003238895 )
    {
      v16 = -2003304438;
    }
    if ( v47[0] )
    {
      (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v47[0] + 16LL))(v47[0]);
    }
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x6Au, 0LL);
    }
    return 0LL;
  }
  if ( v26 >> 6 < 0 )
  {
    goto LABEL_8;
  }
  v27 = *((_BYTE *)a3 + 65);
  if ( (char)(4 * v27) >> 6 == 1 )
  {
    goto LABEL_36;
  }
  if ( (char)(4 * v27) >> 6 < 0 )
  {
    goto LABEL_35;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                      (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)a3 + 7) & _xmm) * 61440.0)
                                    + (float)(COERCE_FLOAT(*((_DWORD *)a3 + 3) & _xmm) * 61440.0))
                            + COERCE_FLOAT(*((_DWORD *)a3 + 15) & _xmm))
                    - 1.0) & _xmm) >= 0.000081380211 )
  {
    *((_BYTE *)a3 + 65) = v27 & 0xCF | 0x10;
    *((_BYTE *)a3 + 64) = v26 & 0x3F | 0x40;
    goto LABEL_12;
  }
  *((_BYTE *)a3 + 65) = v27 | 0x30;
LABEL_35:
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a3 + 1) - 0.0) & _xmm) >= 0.000081380211
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a3 + 4) - 0.0) & _xmm) >= 0.000081380211 )
  {
LABEL_36:
    *((_BYTE *)a3 + 64) = v26 & 0x3F | 0x40;
    goto LABEL_12;
  }
  *((_BYTE *)a3 + 64) = v26 | 0xC0;
LABEL_8:
  v10 = *((_QWORD *)v6 + 2);
  if ( *(_BYTE *)(v10 + 68) )
  {
    v28 = *(float *)(v10 + 20);
    LODWORD(v47[0]) = *(_DWORD *)(v10 + 16);
    *(float *)&v29 = *(float *)v47 + *(float *)(v10 + 24);
    *((float *)v47 + 1) = v28;
    v47[1] = (struct ID2D1Geometry *)__PAIR64__(v28 + *(float *)(v10 + 28), v29);
  }
  else
  {
    *(_OWORD *)v47 = *(_OWORD *)(v10 + 16);
  }
  *a2 = *(struct D2D_RECT_F *)v47;
  if ( v4 && !CMILMatrix::IsIdentity<0>((__int64)v4) )
  {
    if ( (char)(4 * *(_BYTE *)(v23 + 64)) >> 6 != 1 )
    {
      if ( (char)(4 * *(_BYTE *)(v23 + 64)) >> 6 < 0 )
      {
LABEL_30:
        right = a2->right;
        a2->left = *(float *)(v23 + 48) + a2->left;
        a2->top = *(float *)(v23 + 52) + a2->top;
        bottom = a2->bottom;
        a2->right = right + *(float *)(v23 + 48);
        a2->bottom = bottom + *(float *)(v23 + 52);
        return 0LL;
      }
      if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v22)
        && v37 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v23 - 1.0) & _xmm)
        && v37 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v23 + 20) - 1.0) & _xmm) )
      {
        *(_BYTE *)(v23 + 64) |= 0x30u;
        goto LABEL_30;
      }
      *(_BYTE *)(v23 + 64) = *(_BYTE *)(v23 + 64) & 0xCF | 0x10;
    }
    if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v23) )
    {
      v32 = a2->bottom;
      v33 = (float)(*v31 * a2->left) + v31[12];
      a2->left = v33;
      v34 = (float)(v31[5] * a2->top) + v31[13];
      a2->top = v34;
      v35 = (float)(*v31 * a2->right) + v31[12];
      a2->right = v35;
      v36 = (float)(v32 * v31[5]) + v31[13];
      a2->bottom = v36;
      if ( *v31 <= 0.0 || v31[5] <= 0.0 )
      {
        if ( v33 > v35 )
        {
          a2->left = v35;
          a2->right = v33;
        }
        if ( v34 > v36 )
        {
          a2->top = v36;
          a2->bottom = v34;
        }
      }
    }
    else
    {
      CMILMatrix::Transform2DRectToPerspective(v30, a2, v49);
      x = v49[0].x;
      v42 = 1LL;
      y = v49[0].y;
      v40 = v49[0].x;
      a2->left = v49[0].x;
      v41 = y;
      a2->top = y;
      a2->right = v40;
      a2->bottom = y;
      do
      {
        x = fminf(x, v49[v42].x);
        a2->left = x;
        y = fminf(y, v49[v42].y);
        a2->top = y;
        v40 = fmaxf(v40, v49[v42].x);
        a2->right = v40;
        v41 = fmaxf(v41, v49[v42++].y);
        a2->bottom = v41;
      }
      while ( v42 < 4 );
    }
  }
  return 0LL;
}
