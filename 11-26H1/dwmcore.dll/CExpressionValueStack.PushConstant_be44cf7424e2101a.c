/*
 * XREFs of ?PushConstant@CExpressionValueStack@@QEAAXAEBUD2DMatrix@@@Z
 * Callers:
 *     ?CalculateValueWorkerImpl@CExpression@@AEAAJPEAVCExpressionValueStack@@@Z
 * Callees:
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?PushStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@XZ
 */

void __fastcall CExpressionValueStack::PushConstant(
        CExpressionValueStack *this,
        const struct D2DMatrix *a2,
        __int64 a3,
        const char *a4)
{
  struct CExpressionValue *v5; // rbx

  v5 = CExpressionValueStack::PushStackValue(this, (__int64)a2, a3, a4);
  CExpressionValue::DestroyCurrent(v5);
  *((_DWORD *)v5 + 16) = 265;
  *(_OWORD *)v5 = *(_OWORD *)a2;
  *((_OWORD *)v5 + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)v5 + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)v5 + 3) = *((_OWORD *)a2 + 3);
}
