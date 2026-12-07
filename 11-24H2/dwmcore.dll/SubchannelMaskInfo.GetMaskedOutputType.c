/*
 * XREFs of ?GetMaskedOutputType@SubchannelMaskInfo@@SA?AW4DCOMPOSITION_EXPRESSION_TYPE@@IW42@@Z
 * Callers:
 *     ?AdjustPropertyTypeWithMask@CExpression@@AEBA?AW4DCOMPOSITION_EXPRESSION_TYPE@@W42@@Z
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SubchannelMaskInfo::GetMaskedOutputType(int a1, unsigned int a2)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  __int64 result; // rax

  if ( !a1 )
  {
    return a2;
  }
  v2 = a1 - 1;
  if ( !v2 )
  {
    return 18LL;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    return 35LL;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    return 52LL;
  }
  v5 = v4 - 1;
  if ( v5 )
  {
    v6 = v5 - 2;
    if ( v6 )
    {
      if ( v6 == 10 )
      {
        return 265LL;
      }
      else
      {
        return 0LL;
      }
    }
    else
    {
      return 104LL;
    }
  }
  else
  {
    result = 71LL;
    if ( a2 != 71 )
    {
      return 69LL;
    }
  }
  return result;
}
