/*
 * XREFs of ?AdjustPropertyTypeWithMask@CExpression@@AEBA?AW4DCOMPOSITION_EXPRESSION_TYPE@@W42@@Z
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?PopulateCacheFromInitialValue@CExpression@@AEAAJIPEBXI@Z
 *     ?ValidateNodes@CExpression@@AEAAJIPEBEPEAI@Z
 * Callees:
 *     ?GetMaskedOutputType@SubchannelMaskInfo@@SA?AW4DCOMPOSITION_EXPRESSION_TYPE@@IW42@@Z
 */

__int64 __fastcall CExpression::AdjustPropertyTypeWithMask(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax
  int v3; // eax

  v2 = *(_QWORD *)(a1 + 200);
  if ( v2 && (v3 = *(unsigned __int8 *)(v2 + 4), (_BYTE)v3) )
  {
    return SubchannelMaskInfo::GetMaskedOutputType(v3, a2);
  }
  else
  {
    return a2;
  }
}
