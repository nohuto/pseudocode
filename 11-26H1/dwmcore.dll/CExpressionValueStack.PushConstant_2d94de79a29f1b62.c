/*
 * XREFs of ?PushConstant@CExpressionValueStack@@QEAAXAEBUD2D_MATRIX_3X2_F@@@Z
 * Callers:
 *     ?CalculateValueWorkerImpl@CExpression@@AEAAJPEAVCExpressionValueStack@@@Z
 * Callees:
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?PushStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@XZ
 */

void __fastcall CExpressionValueStack::PushConstant(
        CExpressionValueStack *this,
        const struct D2D_MATRIX_3X2_F *a2,
        __int64 a3,
        const char *a4)
{
  struct CExpressionValue *v5; // rbx

  v5 = CExpressionValueStack::PushStackValue(this, (__int64)a2, a3, a4);
  CExpressionValue::DestroyCurrent(v5);
  *((_DWORD *)v5 + 16) = 104;
  *(struct D2D_MATRIX_3X2_F *)v5 = *a2;
}
