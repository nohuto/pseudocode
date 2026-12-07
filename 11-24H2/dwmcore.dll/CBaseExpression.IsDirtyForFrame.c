/*
 * XREFs of ?IsDirtyForFrame@CBaseExpression@@QEBA_NXZ
 * Callers:
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CBaseExpression::IsDirtyForFrame(CBaseExpression *this)
{
  return *((_QWORD *)this + 29) > *((_QWORD *)this + 22);
}
