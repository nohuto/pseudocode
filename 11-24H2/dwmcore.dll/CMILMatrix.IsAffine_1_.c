/*
 * XREFs of ??$IsAffine@$00@CMILMatrix@@AEBA_N_N@Z
 * Callers:
 *     ?PrependTranslate@CMILMatrix@@QEAAXMM@Z
 *     ?Transform4DVector@CMILMatrix@@QEBA?AUD2D_VECTOR_4F@@AEBU2@@Z
 *     ?Transform@CMILMatrix@@QEBAXPEBUD2D_POINT_4F@@PEAU2@I@Z
 *     ?TransformIgnoreZW@CMILMatrix@@QEBAXPEBUD2D_POINT_2F@@PEAUD2D_POINT_4F@@I@Z
 * Callees:
 *     <none>
 */

bool __fastcall CMILMatrix::IsAffine<1>(__int64 a1, char a2)
{
  char v2; // r8
  bool result; // al
  char v4; // r9

  v2 = *(_BYTE *)(a1 + 65);
  if ( (char)(4 * v2) >> 6 == 1 )
  {
    return 0;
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
      v4 = 16;
    }
    else
    {
      result = 1;
      v4 = 48;
    }
    *(_BYTE *)(a1 + 65) = v4 | v2 & 0xCF;
    if ( !a2
      && COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 44) & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
    {
      return 0;
    }
  }
  else
  {
    return a2
        || COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 44) & _xmm) * 61440.0) - 0.0) & _xmm) < 0.000081380211;
  }
  return result;
}
