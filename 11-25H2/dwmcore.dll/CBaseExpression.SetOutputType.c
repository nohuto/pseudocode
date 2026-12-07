/*
 * XREFs of ?SetOutputType@CBaseExpression@@MEAAJW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 * Callers:
 *     ?SetTarget@CBaseExpression@@QEAAJIPEAVCResource@@IW4DCOMPOSITION_EXPRESSION_TYPE@@W4SubchannelMaskType@@E_K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseExpression::SetOutputType(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 160) = a2;
  return 0LL;
}
