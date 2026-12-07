/*
 * XREFs of ?CopyFrom@CExpressionValue@@QEAAXAEBV1@@Z
 * Callers:
 *     ?AddStackValueToSum@CConditionalExpression@@AEAAJPEAVCExpressionValue@@PEAVCExpressionValueStack@@@Z
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?ReplaceLastKeyframeValueConstant@CKeyframeAnimation@@IEAAXPEAVCExpressionValue@@@Z
 * Callees:
 *     ?SetValue@CExpressionValue@@QEAAXW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 */

void __fastcall CExpressionValue::CopyFrom(
        CExpressionValue *this,
        const struct CExpressionValue *a2,
        __int64 a3,
        const char *a4)
{
  int v4; // eax

  v4 = *((_DWORD *)a2 + 18);
  if ( v4 == 11 )
  {
    a2 = (const struct CExpressionValue *)*((_QWORD *)a2 + 8);
  }
  CExpressionValue::SetValue((__int64)this, v4, (__int64)a2, a4);
}
