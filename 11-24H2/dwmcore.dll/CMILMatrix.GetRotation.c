/*
 * XREFs of ?GetRotation@CMILMatrix@@QEBA?AW4DXGI_MODE_ROTATION@@XZ
 * Callers:
 *     ?EnsureMonitorData@CCursorState@@QEAA_NU_LUID@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@_N2AEBVCMILMatrix@@@Z
 *     ?FromData@CCornerRects@@QEAAXAEBUCRoundedRectangleGeometryData@@AEBVCMILMatrix@@@Z
 *     ?RecordCompositionStats@CFlipExSwapchainStatistics@@UEAA_N_NW4BufferCompositionMode@@0AEBVCMILMatrix@@W4DXGI_COLOR_SPACE_TYPE@@PEBUtagCOMPOSITION_TARGET_ID@@@Z
 * Callees:
 *     ??$Is90Or270RotationWithTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 */

__int64 __fastcall CMILMatrix::GetRotation(CMILMatrix *this)
{
  char v1; // dl
  unsigned int v2; // r9d
  int v3; // xmm5_4
  int v4; // eax
  int v5; // r10d
  int v6; // r8d
  int v7; // edx
  char v9; // r8

  v1 = *((_BYTE *)this + 64);
  v2 = 0;
  v3 = _xmm;
  if ( v1 >> 6 != 1 )
  {
    if ( v1 >> 6 < 0 )
    {
      goto LABEL_3;
    }
    v9 = *((_BYTE *)this + 65);
    if ( (char)(4 * v9) >> 6 != 1 )
    {
      if ( (char)(4 * v9) >> 6 < 0 )
      {
LABEL_31:
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 1) - 0.0) & _xmm) < 0.000081380211
          && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 4) - 0.0) & _xmm) < 0.000081380211 )
        {
          *((_BYTE *)this + 64) = v1 | 0xC0;
          goto LABEL_3;
        }
        goto LABEL_32;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                          (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)this + 7) & _xmm) * 61440.0)
                                        + (float)(COERCE_FLOAT(*((_DWORD *)this + 3) & _xmm) * 61440.0))
                                + COERCE_FLOAT(*((_DWORD *)this + 15) & _xmm))
                        - 1.0) & _xmm) < 0.000081380211 )
      {
        *((_BYTE *)this + 65) = v9 | 0x30;
        goto LABEL_31;
      }
      *((_BYTE *)this + 65) = v9 & 0xCF | 0x10;
    }
LABEL_32:
    *((_BYTE *)this + 64) = v1 & 0x3F | 0x40;
  }
  if ( !CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>((__int64)this) )
  {
    return v2;
  }
LABEL_3:
  v4 = -1;
  if ( COERCE_FLOAT(*(_DWORD *)this & v3) >= 0.000081380211 )
  {
    v5 = -1;
    if ( *(float *)this > 0.0 )
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = v2;
  }
  if ( COERCE_FLOAT(*((_DWORD *)this + 1) & v3) >= 0.000081380211 )
  {
    v6 = -1;
    if ( *((float *)this + 1) > 0.0 )
    {
      v6 = 1;
    }
  }
  else
  {
    v6 = v2;
  }
  if ( COERCE_FLOAT(*((_DWORD *)this + 4) & v3) >= 0.000081380211 )
  {
    v7 = -1;
    if ( *((float *)this + 4) > 0.0 )
    {
      v7 = 1;
    }
  }
  else
  {
    v7 = v2;
  }
  if ( COERCE_FLOAT(*((_DWORD *)this + 5) & v3) >= 0.000081380211 )
  {
    if ( *((float *)this + 5) > 0.0 )
    {
      v4 = 1;
    }
  }
  else
  {
    v4 = v2;
  }
  if ( v5 == 1 )
  {
    if ( !v6 && !v7 && v4 == 1 )
    {
      return 1;
    }
    return v2;
  }
  if ( v5 )
  {
    if ( v5 == -1 && !v6 && !v7 && v4 == -1 )
    {
      return 3;
    }
    return v2;
  }
  if ( v6 == 1 )
  {
    if ( v7 == -1 && !v4 )
    {
      return 2LL;
    }
    return v2;
  }
  if ( v6 != -1 || v7 != 1 )
  {
    return v2;
  }
  if ( !v4 )
  {
    return 4;
  }
  return v2;
}
