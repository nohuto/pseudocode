/*
 * XREFs of XmIncOp
 * Callers:
 *     <none>
 * Callees:
 *     XmAddOperands
 */

__int64 __fastcall XmIncOp(__int64 a1)
{
  *(_DWORD *)(a1 + 108) = 1;
  return XmAddOperands(a1, 0);
}
