/*
 * XREFs of ?SampleExpressionsAndStartingValue@CKeyframeAnimation@@IEAAJPEAVCExpressionValueStack@@@Z
 * Callers:
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 * Callees:
 *     ?CalculateValue@CBaseExpression@@IEAAJPEAVCExpressionValueStack@@_KPEAUCalculateValueResult@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SampleStartingValue@CKeyframeAnimation@@AEAAJXZ
 */

__int64 __fastcall CKeyframeAnimation::SampleExpressionsAndStartingValue(
        CKeyframeAnimation *this,
        struct CExpressionValueStack *a2)
{
  CBaseExpression **v5; // rbp
  CBaseExpression **v6; // rsi
  __int64 v7; // r14
  signed __int32 v8; // eax
  unsigned __int32 v9; // edi
  __int64 i; // [rsp+50h] [rbp+8h] BYREF

  if ( (*((_BYTE *)this + 464) & 8) != 0 )
  {
    return 0LL;
  }
  v5 = (CBaseExpression **)*((_QWORD *)this + 40);
  v6 = (CBaseExpression **)*((_QWORD *)this + 39);
  v7 = *(_QWORD *)(*((_QWORD *)this + 3) + 920LL);
  for ( i = 0LL; v6 != v5; ++v6 )
  {
    CBaseExpression::CalculateValue(*v6, a2, v7, (struct CalculateValueResult *)&i);
  }
  if ( (*((_BYTE *)this + 465) & 0x10) == 0 || (v8 = CKeyframeAnimation::SampleStartingValue(this), v9 = v8, v8 >= 0) )
  {
    *((_BYTE *)this + 464) |= 8u;
    return 0LL;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x8E6u, 0LL);
  return v9;
}
