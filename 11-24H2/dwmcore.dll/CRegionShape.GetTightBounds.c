/*
 * XREFs of ?GetTightBounds@CRegionShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?CheckAndRecordOverlayCandidateForContext@COcclusionContext@@QEAAJPEAVCOverlayContext@@PEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 *     ?FillContainsPoint@CShape@@QEBAJAEBUD2D_POINT_2F@@PEA_N@Z
 *     ?FillContainsPoint@CShapePtr@@QEBAJAEBUD2D_POINT_2F@@PEA_N@Z
 *     ?FullyContains@CCpuClip@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?GetBoundsForOcclusion@CShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?PreSubgraph@CHitTestContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PushCpuClipToScope@CScopedClipStack@@QEAAJPEBVCShape@@0PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@_NPEAVCCpuClipAntialiasSink@@PEA_N@Z
 *     ?RectangleShapeFullyContains@CCpuClip@@SA_NPEBVCShape@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?ShouldRealizeCpuClipOnGpu@CCpuClippingData@@SA_NPEBVCShape@@AEBVCMILMatrix@@@Z
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 * Callees:
 *     ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CRegionShape::GetTightBounds(__int64 a1, __int64 a2, __int64 a3)
{
  int *v3; // r9
  __int64 v6; // rax
  int v7; // ecx
  int v8; // edx
  int v9; // r8d
  __int64 result; // rax
  __int64 v11; // rcx
  float *v12; // r10
  __int64 v13; // r11
  float v14; // xmm0_4
  CMILMatrix *v15; // rcx
  struct D2D_RECT_F *v16; // r10
  float *v17; // r11
  float right; // xmm3_4
  float bottom; // xmm1_4
  float v20; // xmm4_4
  float v21; // xmm2_4
  float v22; // xmm3_4
  float v23; // xmm1_4
  float x; // xmm0_4
  float y; // xmm1_4
  float v26; // xmm2_4
  float v27; // xmm3_4
  unsigned __int64 v28; // rax
  FLOAT *v29; // r10
  struct D2D_POINT_2F v30[4]; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(int **)(a1 + 16);
  v6 = *v3;
  if ( !(_DWORD)v6 )
  {
    result = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)a2 = 0LL;
    return result;
  }
  v7 = v3[3];
  v8 = v3[2];
  v9 = v3[2 * v6 + 1];
  *(float *)a2 = (float)v3[1];
  *(float *)(a2 + 4) = (float)v7;
  *(float *)(a2 + 8) = (float)v8;
  *(float *)(a2 + 12) = (float)v9;
  if ( !a3 || CMILMatrix::IsIdentity<0>(a3) )
  {
    return 0LL;
  }
  if ( (char)(4 * *(_BYTE *)(v13 + 64)) >> 6 != 1 )
  {
    if ( (char)(4 * *(_BYTE *)(v13 + 64)) >> 6 < 0 )
    {
LABEL_8:
      *v12 = *v12 + *(float *)(v13 + 48);
      v14 = v12[2];
      v12[1] = *(float *)(v13 + 52) + v12[1];
      v12[2] = v14 + *(float *)(v13 + 48);
      v12[3] = *(float *)(v13 + 52) + v12[3];
      return 0LL;
    }
    if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v11)
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v13 - 1.0) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v13 + 20) - 1.0) & _xmm) < 0.000081380211 )
    {
      *(_BYTE *)(v13 + 64) |= 0x30u;
      goto LABEL_8;
    }
    *(_BYTE *)(v13 + 64) &= ~0x20u;
    *(_BYTE *)(v13 + 64) |= 0x10u;
  }
  if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v13) )
  {
    right = v16->right;
    bottom = v16->bottom;
    v20 = (float)(v16->left * *v17) + v17[12];
    v16->left = v20;
    v21 = (float)(v17[5] * v16->top) + v17[13];
    v16->top = v21;
    v22 = (float)(right * *v17) + v17[12];
    v16->right = v22;
    v23 = (float)(bottom * v17[5]) + v17[13];
    v16->bottom = v23;
    if ( *v17 > 0.0 && v17[5] > 0.0 )
    {
      return 0LL;
    }
    if ( v20 > v22 )
    {
      v16->left = v22;
      v16->right = v20;
    }
    result = 0LL;
    if ( v21 > v23 )
    {
      v16->top = v23;
      v16->bottom = v21;
    }
  }
  else
  {
    CMILMatrix::Transform2DRectToPerspective(v15, v16, v30);
    x = v30[0].x;
    v28 = 1LL;
    y = v30[0].y;
    v26 = v30[0].x;
    *v29 = v30[0].x;
    v27 = y;
    v29[1] = y;
    v29[2] = v26;
    v29[3] = y;
    do
    {
      x = fminf(x, v30[v28].x);
      *v29 = x;
      y = fminf(y, v30[v28].y);
      v29[1] = y;
      v26 = fmaxf(v26, v30[v28].x);
      v29[2] = v26;
      v27 = fmaxf(v27, v30[v28++].y);
      v29[3] = v27;
    }
    while ( v28 < 4 );
    return 0LL;
  }
  return result;
}
