/*
 * XREFs of ??$Is2DAffine@$00@CMILMatrix@@AEBA_N_N@Z
 * Callers:
 *     ?GetD2DGeometry@CPathSegmentsShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetD2DGeometry@CPolygonShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetD2DGeometry@CRoundedRectangleShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?TransformGeometry@CTransformedGeometryHelper@@SAJPEBVCMILMatrix@@PEAUID2D1Geometry@@PEAPEAU3@@Z
 *     _anonymous_namespace_::DecomposeMatrix
 *     TryFillRenderState
 * Callees:
 *     <none>
 */

char __fastcall CMILMatrix::Is2DAffine<1>(__int64 a1, char a2)
{
  char v2; // r8
  char result; // al
  char v4; // dl

  v2 = *(_BYTE *)(a1 + 65);
  if ( a2 )
  {
    if ( (char)(4 * (v2 & 0xF0)) <= 0 )
    {
      if ( (v2 & 0x20) != 0 )
      {
        return 1;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                          (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 28) & _xmm) * 61440.0)
                                        + (float)(COERCE_FLOAT(*(_DWORD *)(a1 + 12) & _xmm) * 61440.0))
                                + COERCE_FLOAT(*(_DWORD *)(a1 + 60) & _xmm))
                        - 1.0) & _xmm) < 0.000081380211 )
      {
        result = 1;
        v4 = 48;
      }
      else
      {
        result = 0;
        v4 = 16;
      }
      *(_BYTE *)(a1 + 65) = v4 | v2 & 0xCF;
      return result;
    }
    return 0;
  }
  if ( (char)(16 * (v2 & 0xFC)) > 0 )
  {
    return 0;
  }
  if ( (v2 & 8) != 0 )
  {
    return 1;
  }
  if ( (char)(4 * v2) >> 6 == 1 )
  {
    goto LABEL_13;
  }
  if ( (char)(4 * v2) >> 6 >= 0 )
  {
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                        (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 28) & _xmm) * 61440.0)
                                      + (float)(COERCE_FLOAT(*(_DWORD *)(a1 + 12) & _xmm) * 61440.0))
                              + COERCE_FLOAT(*(_DWORD *)(a1 + 60) & _xmm))
                      - 1.0) & _xmm) >= 0.000081380211 )
    {
      result = 0;
      *(_BYTE *)(a1 + 65) = v2 & 0xC3 | 0x14;
      return result;
    }
    v2 |= 0x30u;
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 44) & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
    {
      goto LABEL_13;
    }
  }
  else if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 44) & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
  {
LABEL_13:
    result = 0;
    *(_BYTE *)(a1 + 65) = v2 & 0xF3 | 4;
    return result;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 32) - 0.0) & _xmm) >= 0.000081380211
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a1 + 36) - 0.0) & _xmm) >= 0.000081380211 )
  {
    goto LABEL_13;
  }
  result = 1;
  *(_BYTE *)(a1 + 65) = v2 & 0xF3 | 0xC;
  return result;
}
