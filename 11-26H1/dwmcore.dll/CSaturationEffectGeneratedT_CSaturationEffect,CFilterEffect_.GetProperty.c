/*
 * XREFs of ?GetProperty@?$CSaturationEffectGeneratedT@VCSaturationEffect@@VCFilterEffect@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@PEAVCExpressionValue@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 */

__int64 __fastcall CSaturationEffectGeneratedT<CSaturationEffect,CFilterEffect>::GetProperty(
        __int64 a1,
        int a2,
        CExpressionValue *a3)
{
  __int64 result; // rax
  int v5; // xmm6_4

  if ( a2 != 10 )
  {
    return 2147942487LL;
  }
  v5 = *(_DWORD *)(a1 + 352);
  CExpressionValue::DestroyCurrent(a3);
  result = 0LL;
  *(_DWORD *)a3 = v5;
  *((_DWORD *)a3 + 16) = 18;
  return result;
}
