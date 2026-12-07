/*
 * XREFs of ??$ProducesUniformZ@$00@CMILMatrix@@AEBA_NXZ
 * Callers:
 *     ?DoesCpuClipFullyContainRect@CDrawingContext@@QEBA_NAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 *     ?Draw@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@@Z
 *     ?FillRectanglesWithDrawListBrush@CDrawingContext@@AEAAJ$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?GenerateDrawList@CDropShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GetCpuClip@CDrawingContext@@QEAAXPEAVCCpuClip@@@Z
 *     ?IsDrawListCacheDirty@CContent@@UEAA_NPEAVCDrawListCache@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     <none>
 */

char __fastcall CMILMatrix::ProducesUniformZ<1>(__int64 a1)
{
  char v1; // dl
  char result; // al
  char v3; // r8

  v1 = *(_BYTE *)(a1 + 64);
  if ( (char)(16 * v1) >> 6 == 1 )
  {
    return 0;
  }
  if ( (char)(16 * v1) >> 6 < 0 )
  {
    return 1;
  }
  v3 = *(_BYTE *)(a1 + 65);
  if ( (char)(4 * v3) >> 6 == 1 )
  {
    goto LABEL_7;
  }
  if ( (char)(4 * v3) >> 6 < 0 )
  {
LABEL_6:
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 8) - 0.0) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 24) - 0.0) & _xmm) < 0.000081380211 )
    {
      result = 1;
      *(_BYTE *)(a1 + 64) = v1 & 0xF3 | 0xC;
      return result;
    }
LABEL_7:
    result = 0;
    *(_BYTE *)(a1 + 64) = v1 & 0xF3 | 4;
    return result;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                      (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 28) & _xmm) * 61440.0)
                                    + (float)(COERCE_FLOAT(*(_DWORD *)(a1 + 12) & _xmm) * 61440.0))
                            + COERCE_FLOAT(*(_DWORD *)(a1 + 60) & _xmm))
                    - 1.0) & _xmm) < 0.000081380211 )
  {
    *(_BYTE *)(a1 + 65) = v3 | 0x30;
    goto LABEL_6;
  }
  result = 0;
  *(_BYTE *)(a1 + 65) = v3 & 0xCF | 0x10;
  *(_BYTE *)(a1 + 64) = v1 & 0xF3 | 4;
  return result;
}
