/*
 * XREFs of ?GetProperty@?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@PEAVCExpressionValue@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 */

__int64 __fastcall CCompositionMagnifierBrushGeneratedT<CCompositionMagnifierBrush,CBrush>::GetProperty(
        __int64 a1,
        int a2,
        CExpressionValue *a3)
{
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  char v10; // bl
  int v11; // xmm6_4

  if ( !a2 )
  {
    v11 = *(_DWORD *)(a1 + 104);
    CExpressionValue::DestroyCurrent(a3);
    *(_DWORD *)a3 = v11;
    *((_DWORD *)a3 + 16) = 18;
    return 0LL;
  }
  v5 = a2 - 1;
  if ( !v5 )
  {
    v10 = *(_BYTE *)(a1 + 108);
    goto LABEL_13;
  }
  v6 = v5 - 2;
  if ( !v6 )
  {
    v10 = *(_BYTE *)(a1 + 109);
    goto LABEL_13;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v10 = *(_BYTE *)(a1 + 110);
LABEL_13:
    CExpressionValue::DestroyCurrent(a3);
    *((_DWORD *)a3 + 16) = 17;
    *(_BYTE *)a3 = v10;
    return 0LL;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    if ( v8 != 1 )
    {
      return 2147942487LL;
    }
    v10 = *(_BYTE *)(a1 + 120);
    goto LABEL_13;
  }
  CExpressionValue::DestroyCurrent(a3);
  *((_DWORD *)a3 + 16) = 35;
  *(_QWORD *)a3 = *(_QWORD *)(a1 + 112);
  return 0LL;
}
