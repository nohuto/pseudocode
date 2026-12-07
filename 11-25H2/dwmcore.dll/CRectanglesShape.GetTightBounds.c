/*
 * XREFs of ?GetTightBounds@CRectanglesShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?FillContainsPoint@CShape@@QEBAJAEBUD2D_POINT_2F@@PEA_N@Z
 *     ?FillContainsPoint@CShapePtr@@QEBAJAEBUD2D_POINT_2F@@PEA_N@Z
 *     ?FillShapeWithBitmap@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBVCMILMatrix@@AEBVCShape@@_NH@Z
 *     ?FullyContains@CCpuClip@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?GenerateDrawListPrimitive@CBrushDrawListGenerator@@AEBAJPEAUGenerateDrawListParameters@1@@Z
 *     ?GetBounds@CSurfaceBrush@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetUnOccludedWorldShape@CDrawingContext@@AEAAJAEBVCShape@@HPEAPEAV2@@Z
 *     ?PreSubgraph@CHitTestContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?RectangleShapeFullyContains@CCpuClip@@SA_NPEBVCShape@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 * Callees:
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ?HasValidValues@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CRectanglesShape::GetTightBounds(__int64 a1, struct D2D_RECT_F *a2, __int64 a3)
{
  __int64 v3; // r9
  struct D2D_RECT_F *v4; // r10
  __int64 v5; // r8
  struct D2D_RECT_F *v6; // rcx
  int v7; // r11d
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  float v11; // xmm5_4
  char v12; // cl
  char v13; // cl
  unsigned __int8 v14; // cl
  unsigned __int8 v15; // al
  char v16; // cl
  float v17; // xmm2_4
  char v18; // cl
  float right; // xmm3_4
  float bottom; // xmm1_4
  float v21; // xmm4_4
  float v22; // xmm2_4
  float v23; // xmm3_4
  float v24; // xmm1_4
  __int64 v25; // rdi
  float *v26; // rcx
  int v27; // esi
  float v28; // xmm1_4
  int v29; // eax
  float v30; // xmm1_4
  float v31; // xmm0_4
  float v32; // xmm0_4
  char v33; // cl
  char v34; // cl
  FLOAT *v35; // r10
  unsigned __int64 v36; // r11
  float x; // xmm0_4
  float y; // xmm1_4
  float v39; // xmm2_4
  float v40; // xmm3_4
  struct D2D_RECT_F *v41; // rcx
  char v42; // cl
  char v43; // al
  char v44; // cl
  char v45; // cl
  struct D2D_POINT_2F v46[4]; // [rsp+20h] [rbp-48h] BYREF

  v3 = a3;
  v4 = a2;
  v5 = a1;
  v6 = *(struct D2D_RECT_F **)(a1 + 16);
  if ( *(struct D2D_RECT_F **)(v5 + 24) == v6 )
  {
    *(_QWORD *)&a2->right = 0LL;
    *(_QWORD *)&a2->left = 0LL;
    return 0LL;
  }
  v7 = 1;
  *a2 = *v6;
  v8 = *(_QWORD *)(v5 + 16);
  v9 = 1LL;
  if ( (unsigned __int64)((*(_QWORD *)(v5 + 24) - v8) >> 4) > 1 )
  {
    v25 = 16LL;
    do
    {
      v26 = (float *)(v25 + v8);
      if ( v4->right <= v4->left || v4->bottom <= v4->top )
      {
        v27 = v7;
      }
      else
      {
        v27 = 0;
      }
      v28 = *v26;
      if ( v26[2] <= *v26 || v26[3] <= v26[1] )
      {
        v29 = v7;
      }
      else
      {
        v29 = 0;
      }
      if ( v27 )
      {
        if ( v29
          || !(unsigned __int8)TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::HasValidValues(
                                 v26,
                                 v9,
                                 v5,
                                 v3) )
        {
          *(_QWORD *)&v4->right = 0LL;
          *(_QWORD *)&v4->left = 0LL;
        }
        else
        {
          *v4 = *v41;
        }
      }
      else if ( !v29 )
      {
        if ( v4->left > v28 )
        {
          v4->left = v28;
        }
        v30 = v26[1];
        if ( v4->top > v30 )
        {
          v4->top = v30;
        }
        v31 = v26[2];
        if ( v31 > v4->right )
        {
          v4->right = v31;
        }
        v32 = v26[3];
        if ( v32 > v4->bottom )
        {
          v4->bottom = v32;
        }
      }
      v8 = *(_QWORD *)(v5 + 16);
      ++v9;
      v25 += 16LL;
    }
    while ( v9 < (*(_QWORD *)(v5 + 24) - v8) >> 4 );
  }
  if ( v3 )
  {
    v11 = 0.0;
    if ( (char)(*(_BYTE *)(v3 + 64) << 6) >> 6 == 1 )
    {
      goto LABEL_16;
    }
    if ( (char)(*(_BYTE *)(v3 + 64) << 6) >> 6 == 0xFE )
    {
      return 0LL;
    }
    v12 = *(_BYTE *)(v3 + 65);
    if ( (char)(16 * v12) >> 6 == 1 )
    {
      goto LABEL_16;
    }
    if ( (char)(16 * v12) >> 6 != 0xFE )
    {
      v13 = (char)(4 * v12) >> 6;
      if ( v13 > 0 )
      {
        goto LABEL_16;
      }
      if ( v13 == -2 )
      {
        if ( (float)(COERCE_FLOAT(*(_DWORD *)(v3 + 44) & _xmm) * 61440.0) != 0.0 )
        {
          goto LABEL_16;
        }
      }
      else
      {
        if ( (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(v3 + 28) & _xmm) * 61440.0)
                           + (float)(COERCE_FLOAT(*(_DWORD *)(v3 + 12) & _xmm) * 61440.0))
                   + COERCE_FLOAT(*(_DWORD *)(v3 + 60) & _xmm)) == 1.0 )
        {
          v14 = v7;
          *(_BYTE *)(v3 + 65) = *(_BYTE *)(v3 + 65) & 0xCF ^ 0x20;
        }
        else
        {
          v14 = 0;
        }
        if ( (float)(COERCE_FLOAT(*(_DWORD *)(v3 + 44) & _xmm) * 61440.0) == 0.0 )
        {
          v15 = v7;
        }
        else
        {
          v15 = 0;
        }
        if ( (v14 & v15) == 0 )
        {
          goto LABEL_16;
        }
      }
      if ( *(float *)(v3 + 32) != 0.0 || *(float *)(v3 + 36) != 0.0 )
      {
        goto LABEL_16;
      }
      *(_BYTE *)(v3 + 65) = *(_BYTE *)(v3 + 65) & 0xF3 ^ 8;
    }
    if ( (char)(16 * *(_BYTE *)(v3 + 64)) >> 6 == 1 )
    {
      goto LABEL_16;
    }
    if ( (char)(16 * *(_BYTE *)(v3 + 64)) >> 6 != 0xFE )
    {
      v33 = *(_BYTE *)(v3 + 65);
      if ( (char)(4 * v33) >> 6 == 1 )
      {
        goto LABEL_16;
      }
      if ( (char)(4 * v33) >> 6 != 0xFE )
      {
        if ( (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(v3 + 28) & _xmm) * 61440.0)
                           + (float)(COERCE_FLOAT(*(_DWORD *)(v3 + 12) & _xmm) * 61440.0))
                   + COERCE_FLOAT(*(_DWORD *)(v3 + 60) & _xmm)) != 1.0 )
        {
          goto LABEL_16;
        }
        *(_BYTE *)(v3 + 65) = v33 & 0xCF ^ 0x20;
      }
      if ( *(float *)(v3 + 8) != 0.0 || *(float *)(v3 + 24) != 0.0 )
      {
        goto LABEL_16;
      }
      *(_BYTE *)(v3 + 64) = *(_BYTE *)(v3 + 64) & 0xF3 ^ 8;
    }
    v42 = *(_BYTE *)(v3 + 64);
    v43 = (char)(4 * v42) >> 6;
    if ( v43 == 1 )
    {
      goto LABEL_16;
    }
    if ( v43 < 0 && v43 == -2 )
    {
LABEL_98:
      if ( *(float *)(v3 + 40) == 1.0
        && *(float *)(v3 + 48) == 0.0
        && *(float *)(v3 + 52) == 0.0
        && *(float *)(v3 + 56) == 0.0 )
      {
        *(_BYTE *)(v3 + 64) = *(_BYTE *)(v3 + 64) & 0xFC ^ 2;
        return 0LL;
      }
      goto LABEL_16;
    }
    v44 = v42 >> 6;
    if ( v44 > 0 )
    {
      goto LABEL_16;
    }
    if ( v44 < 0 && v44 == -2 )
    {
LABEL_95:
      if ( *(float *)v3 != 1.0 || *(float *)(v3 + 20) != 1.0 )
      {
        goto LABEL_16;
      }
      *(_BYTE *)(v3 + 64) = *(_BYTE *)(v3 + 64) & 0xCF ^ 0x20;
      goto LABEL_98;
    }
    v45 = *(_BYTE *)(v3 + 65);
    if ( (char)(4 * v45) >> 6 == 1 )
    {
      goto LABEL_16;
    }
    if ( (char)(4 * v45) >> 6 != 0xFE )
    {
      if ( (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(v3 + 28) & _xmm) * 61440.0)
                         + (float)(COERCE_FLOAT(*(_DWORD *)(v3 + 12) & _xmm) * 61440.0))
                 + COERCE_FLOAT(*(_DWORD *)(v3 + 60) & _xmm)) != 1.0 )
      {
        goto LABEL_16;
      }
      *(_BYTE *)(v3 + 65) = v45 & 0xCF ^ 0x20;
    }
    if ( *(float *)(v3 + 4) == 0.0 && *(float *)(v3 + 16) == 0.0 )
    {
      *(_BYTE *)(v3 + 64) = *(_BYTE *)(v3 + 64) & 0x3F | 0x80;
      goto LABEL_95;
    }
LABEL_16:
    v16 = *(_BYTE *)(v3 + 64);
    if ( (char)(4 * v16) >> 6 == 1 )
    {
      v17 = FLOAT_0_000081380211;
    }
    else
    {
      if ( (char)(4 * v16) >> 6 < 0 )
      {
LABEL_18:
        v4->left = *(float *)(v3 + 48) + v4->left;
        v4->top = *(float *)(v3 + 52) + v4->top;
        v4->right = *(float *)(v3 + 48) + v4->right;
        v4->bottom = *(float *)(v3 + 52) + v4->bottom;
        return 0LL;
      }
      v17 = FLOAT_0_000081380211;
      if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v3)
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v3 - 1.0) & _xmm) < 0.000081380211
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v3 + 20) - 1.0) & _xmm) < 0.000081380211 )
      {
        *(_BYTE *)(v3 + 64) |= 0x30u;
        goto LABEL_18;
      }
      v16 = *(_BYTE *)(v3 + 64) & 0xCF | 0x10;
      *(_BYTE *)(v3 + 64) = v16;
    }
    v18 = v16 >> 6;
    if ( v18 > 0 )
    {
LABEL_65:
      CMILMatrix::Transform2DRectToPerspective((CMILMatrix *)v3, v4, v46);
      x = v46[0].x;
      y = v46[0].y;
      v39 = v46[0].x;
      *v35 = v46[0].x;
      v40 = y;
      v35[1] = y;
      v35[2] = v39;
      v35[3] = y;
      do
      {
        x = fminf(x, v46[v36].x);
        *v35 = x;
        y = fminf(y, v46[v36].y);
        v35[1] = y;
        v39 = fmaxf(v39, v46[v36].x);
        v35[2] = v39;
        v40 = fmaxf(v40, v46[v36++].y);
        v35[3] = v40;
      }
      while ( v36 < 4 );
      return 0LL;
    }
    if ( v18 < 0 )
    {
LABEL_23:
      right = v4->right;
      bottom = v4->bottom;
      v21 = (float)(*(float *)v3 * v4->left) + *(float *)(v3 + 48);
      v4->left = v21;
      v22 = (float)(*(float *)(v3 + 20) * v4->top) + *(float *)(v3 + 52);
      v4->top = v22;
      v23 = (float)(right * *(float *)v3) + *(float *)(v3 + 48);
      v4->right = v23;
      v24 = (float)(bottom * *(float *)(v3 + 20)) + *(float *)(v3 + 52);
      v4->bottom = v24;
      if ( *(float *)v3 <= v11 || *(float *)(v3 + 20) <= v11 )
      {
        if ( v21 > v23 )
        {
          v4->left = v23;
          v4->right = v21;
        }
        if ( v22 > v24 )
        {
          v4->top = v24;
          v4->bottom = v22;
        }
      }
      return 0LL;
    }
    v34 = *(_BYTE *)(v3 + 65);
    if ( (char)(4 * v34) >> 6 != 1 )
    {
      if ( (char)(4 * v34) >> 6 < 0 )
      {
LABEL_63:
        if ( v17 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v3 + 4) - v11) & _xmm)
          && v17 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v3 + 16) - v11) & _xmm) )
        {
          *(_BYTE *)(v3 + 64) |= 0xC0u;
          goto LABEL_23;
        }
        goto LABEL_64;
      }
      if ( v17 > COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(v3 + 28) & _xmm) * 61440.0)
                                              + (float)(COERCE_FLOAT(*(_DWORD *)(v3 + 12) & _xmm) * 61440.0))
                                      + COERCE_FLOAT(*(_DWORD *)(v3 + 60) & _xmm))
                              - 1.0) & _xmm) )
      {
        *(_BYTE *)(v3 + 65) = v34 | 0x30;
        goto LABEL_63;
      }
      *(_BYTE *)(v3 + 65) = v34 & 0xCF | 0x10;
    }
LABEL_64:
    *(_BYTE *)(v3 + 64) = *(_BYTE *)(v3 + 64) & 0x3F | 0x40;
    goto LABEL_65;
  }
  return 0LL;
}
