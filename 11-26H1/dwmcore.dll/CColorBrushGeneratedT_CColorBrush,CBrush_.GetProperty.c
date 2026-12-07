/*
 * XREFs of ?GetProperty@?$CColorBrushGeneratedT@VCColorBrush@@VCBrush@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@PEAVCExpressionValue@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 */

__int64 __fastcall CColorBrushGeneratedT<CColorBrush,CBrush>::GetProperty(__int64 a1, int a2, CExpressionValue *a3)
{
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v9; // xmm6_4

  if ( a2 )
  {
    v5 = a2 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 != 1 )
          {
            return 2147942487LL;
          }
          v9 = *(_DWORD *)(a1 + 132);
        }
        else
        {
          v9 = *(_DWORD *)(a1 + 128);
        }
      }
      else
      {
        v9 = *(_DWORD *)(a1 + 124);
      }
    }
    else
    {
      v9 = *(_DWORD *)(a1 + 120);
    }
    CExpressionValue::DestroyCurrent(a3);
    *(_DWORD *)a3 = v9;
    *((_DWORD *)a3 + 16) = 18;
  }
  else
  {
    CExpressionValue::DestroyCurrent(a3);
    *((_DWORD *)a3 + 16) = 70;
    *(_OWORD *)a3 = *(_OWORD *)(a1 + 104);
  }
  return 0LL;
}
