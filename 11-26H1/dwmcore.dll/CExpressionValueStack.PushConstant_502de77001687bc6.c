/*
 * XREFs of ?PushConstant@CExpressionValueStack@@QEAAX_N@Z
 * Callers:
 *     ?CalculateValueWorkerImpl@CExpression@@AEAAJPEAVCExpressionValueStack@@@Z
 * Callees:
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?PushStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@XZ
 */

void __fastcall CExpressionValueStack::PushConstant(
        CExpressionValueStack *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // di
  struct CExpressionValue *v5; // rbx

  v4 = a2;
  v5 = CExpressionValueStack::PushStackValue(this, a2, a3, a4);
  CExpressionValue::DestroyCurrent(v5);
  *((_DWORD *)v5 + 16) = 17;
  *(_BYTE *)v5 = v4;
}
