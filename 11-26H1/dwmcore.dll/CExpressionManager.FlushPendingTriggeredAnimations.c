/*
 * XREFs of ?FlushPendingTriggeredAnimations@CExpressionManager@@AEAAX_N@Z
 * Callers:
 *     ?UpdateExpressions@CExpressionManager@@QEAAX_K@Z
 * Callees:
 *     ?ForceDependentAnimationsDirtiedRecursive@CBaseExpression@@AEAAXXZ
 *     ?Reset@?$DynArray@PEAVCBaseExpression@@$00@@QEAAXH@Z
 *     ?TryRegisterWithExpressionManager@CBaseExpression@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CExpressionManager::FlushPendingTriggeredAnimations(CExpressionManager *this, char a2)
{
  __int64 v2; // rsi
  _QWORD *i; // rbx
  CBaseExpression *v6; // rcx

  v2 = 0LL;
  for ( i = (_QWORD *)((char *)this + 384); (unsigned int)v2 < *((_DWORD *)this + 102); v2 = (unsigned int)(v2 + 1) )
  {
    CBaseExpression::TryRegisterWithExpressionManager(*(CBaseExpression **)(*i + 8 * v2));
    if ( a2 )
    {
      v6 = *(CBaseExpression **)(*i + 8 * v2);
      *((_QWORD *)v6 + 21) = 1LL;
      CBaseExpression::ForceDependentAnimationsDirtiedRecursive(v6);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*i + 8 * v2) + 16LL))(*(_QWORD *)(*i + 8 * v2));
  }
  DynArray<CBaseExpression *,1>::Reset((__int64)i, 1);
}
