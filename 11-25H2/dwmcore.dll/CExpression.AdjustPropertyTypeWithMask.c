/*
 * XREFs of ?AdjustPropertyTypeWithMask@CExpression@@AEBA?AW4DCOMPOSITION_EXPRESSION_TYPE@@W42@@Z
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?PopulateCacheFromInitialValue@CExpression@@AEAAJIPEBXI@Z
 *     ?ValidateNodes@CExpression@@AEAAJIPEBEPEAI@Z
 * Callees:
 *     ?GetMaskedOutputType@SubchannelMaskInfo@@SA?AW4DCOMPOSITION_EXPRESSION_TYPE@@IW42@@Z
 */

__int64 __fastcall CExpression::AdjustPropertyTypeWithMask(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  int v5; // eax

  v4 = *(_QWORD *)(a1 + 200);
  if ( v4 && (v5 = *(unsigned __int8 *)(v4 + 4), (_BYTE)v5) )
  {
    return SubchannelMaskInfo::GetMaskedOutputType(v5, a2, a3, a4);
  }
  else
  {
    return a2;
  }
}
