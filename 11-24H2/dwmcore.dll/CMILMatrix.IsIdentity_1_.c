/*
 * XREFs of ??$IsIdentity@$00@CMILMatrix@@AEBA_NXZ
 * Callers:
 *     ?CalcTransform@CVisual@@QEBAXPEBVCVisualTree@@PEBVCMILMatrix@@PEA_NPEAV3@3@Z
 *     ?ConvertInnerToOuterBounds@CVisual@@IEAAJPEBVCVisualTree@@PEAV1@_N@Z
 *     ?GetBlurredWallpaperEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?PushCpuClipToScope@CScopedClipStack@@QEAAJPEBVCShape@@0PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@_NPEAVCCpuClipAntialiasSink@@PEA_N@Z
 *     ?RenderNoOpLayer@CExternalLayer@@MEAAJPEAVCDrawingContext@@@Z
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 * Callees:
 *     <none>
 */

char __fastcall CMILMatrix::IsIdentity<1>(__int64 a1)
{
  char v1; // r8
  char v2; // dl
  char v3; // dl
  char result; // al
  char v5; // r8

  v1 = *(_BYTE *)(a1 + 64);
  if ( (char)(v1 << 6) >> 6 == 1 )
  {
    return 0;
  }
  if ( (char)(v1 << 6) >> 6 < 0 )
  {
    return 1;
  }
  v2 = *(_BYTE *)(a1 + 65);
  if ( (v2 & 8) == 0 && 16 * (v2 & 0xFC) != 0 )
  {
    goto LABEL_10;
  }
  if ( (v2 & 8) == 0 )
  {
    if ( (char)(4 * v2) >> 6 != 1 )
    {
      if ( (char)(4 * v2) >> 6 >= 0 )
      {
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                            (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 28) & _xmm) * 61440.0)
                                          + (float)(COERCE_FLOAT(*(_DWORD *)(a1 + 12) & _xmm) * 61440.0))
                                  + COERCE_FLOAT(*(_DWORD *)(a1 + 60) & _xmm))
                          - 1.0) & _xmm) >= 0.000081380211 )
        {
          *(_BYTE *)(a1 + 65) = v2 & 0xC3 | 0x14;
          goto LABEL_10;
        }
        v2 |= 0x30u;
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 44) & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
        {
          goto LABEL_26;
        }
      }
      else if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 44) & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
      {
        goto LABEL_26;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 32) - 0.0) & _xmm) < 0.000081380211
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 36) - 0.0) & _xmm) < 0.000081380211 )
      {
        v2 |= 0xCu;
        *(_BYTE *)(a1 + 65) = v2;
        goto LABEL_5;
      }
    }
LABEL_26:
    *(_BYTE *)(a1 + 65) = v2 & 0xF3 | 4;
    goto LABEL_10;
  }
LABEL_5:
  if ( (char)(16 * v1) >> 6 == 1 )
  {
    goto LABEL_10;
  }
  if ( (char)(16 * v1) >> 6 < 0 )
  {
LABEL_7:
    v3 = *(_BYTE *)(a1 + 64);
    if ( (char)(4 * v3) >> 6 == 1 )
    {
      goto LABEL_10;
    }
    if ( (char)(4 * v3) >> 6 < 0 )
    {
      goto LABEL_9;
    }
    if ( v3 >> 6 == 1 )
    {
      goto LABEL_20;
    }
    if ( v3 >> 6 < 0 )
    {
      goto LABEL_19;
    }
    v5 = *(_BYTE *)(a1 + 65);
    if ( (char)(4 * v5) >> 6 != 1 )
    {
      if ( (char)(4 * v5) >> 6 >= 0 )
      {
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                            (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 28) & _xmm) * 61440.0)
                                          + (float)(COERCE_FLOAT(*(_DWORD *)(a1 + 12) & _xmm) * 61440.0))
                                  + COERCE_FLOAT(*(_DWORD *)(a1 + 60) & _xmm))
                          - 1.0) & _xmm) >= 0.000081380211 )
        {
          *(_BYTE *)(a1 + 65) = v5 & 0xCF | 0x10;
          v3 = v3 & 0x3F | 0x40;
          goto LABEL_20;
        }
        *(_BYTE *)(a1 + 65) = v5 | 0x30;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 4) - 0.0) & _xmm) < 0.000081380211
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 16) - 0.0) & _xmm) < 0.000081380211 )
      {
        v3 |= 0xC0u;
LABEL_19:
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)a1 - 1.0) & _xmm) < 0.000081380211
          && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 20) - 1.0) & _xmm) < 0.000081380211 )
        {
          *(_BYTE *)(a1 + 64) = v3 | 0x30;
LABEL_9:
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 40) - 1.0) & _xmm) < 0.000081380211
            && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 48) - 0.0) & _xmm) < 0.000081380211
            && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 52) - 0.0) & _xmm) < 0.000081380211
            && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 56) - 0.0) & _xmm) < 0.000081380211 )
          {
            *(_BYTE *)(a1 + 64) &= 0xFCu;
            *(_BYTE *)(a1 + 64) |= 3u;
            return 1;
          }
LABEL_10:
          *(_BYTE *)(a1 + 64) &= 0xFCu;
          result = 0;
          *(_BYTE *)(a1 + 64) |= 1u;
          return result;
        }
        goto LABEL_20;
      }
    }
    v3 = v3 & 0x3F | 0x40;
LABEL_20:
    result = 0;
    *(_BYTE *)(a1 + 64) = v3 & 0xCF | 0x10;
    *(_BYTE *)(a1 + 64) &= 0xFCu;
    *(_BYTE *)(a1 + 64) |= 1u;
    return result;
  }
  if ( (char)(4 * v2) >> 6 != 1 )
  {
    if ( (char)(4 * v2) >> 6 >= 0 )
    {
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                          (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 28) & _xmm) * 61440.0)
                                        + (float)(COERCE_FLOAT(*(_DWORD *)(a1 + 12) & _xmm) * 61440.0))
                                + COERCE_FLOAT(*(_DWORD *)(a1 + 60) & _xmm))
                        - 1.0) & _xmm) >= 0.000081380211 )
      {
        *(_BYTE *)(a1 + 65) = v2 & 0xCF | 0x10;
        goto LABEL_30;
      }
      *(_BYTE *)(a1 + 65) = v2 | 0x30;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 8) - 0.0) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 24) - 0.0) & _xmm) < 0.000081380211 )
    {
      *(_BYTE *)(a1 + 64) = v1 | 0xC;
      goto LABEL_7;
    }
  }
LABEL_30:
  result = 0;
  *(_BYTE *)(a1 + 64) = v1 & 0xF3 | 4;
  *(_BYTE *)(a1 + 64) &= 0xFCu;
  *(_BYTE *)(a1 + 64) |= 1u;
  return result;
}
