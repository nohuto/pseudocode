/*
 * XREFs of ?AddTriggeredAnimation@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 * Callers:
 *     ?StartAsTriggeredAnimation@CBaseExpression@@UEAAJXZ
 * Callees:
 *     ?AddMultipleAndSet@?$DynArray@PEAVCBaseExpression@@$00@@QEAAJPEFBQEAVCBaseExpression@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CExpressionManager::AddTriggeredAnimation(CExpressionManager *this, struct CBaseExpression *a2)
{
  struct CBaseExpression *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  DynArray<CBaseExpression *,1>::AddMultipleAndSet((__int64)this + 384, &v2);
  (*(void (__fastcall **)(struct CBaseExpression *))(*(_QWORD *)v2 + 8LL))(v2);
}
