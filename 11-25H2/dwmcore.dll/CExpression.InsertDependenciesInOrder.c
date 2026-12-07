/*
 * XREFs of ?InsertDependenciesInOrder@CExpression@@UEAAXAEBUExpressionWalkContext@@@Z
 * Callers:
 *     ?InsertInOrder@CBaseExpression@@QEAAXAEBUExpressionWalkContext@@@Z
 * Callees:
 *     ?InsertExpressionsInOrderForTarget@CExpressionManager@@QEAAXAEBUExpressionWalkContext@@PEAV?$CWeakReference@VCResource@@@@I@Z
 */

void __fastcall CExpression::InsertDependenciesInOrder(CExpression *this, const struct ExpressionWalkContext *a2)
{
  unsigned int v2; // edi
  __int64 i; // rbp
  __int64 v6; // rdx
  __int64 v7; // r9
  unsigned int v8; // eax
  __int64 v9; // r8

  v2 = 0;
  for ( i = *(_QWORD *)(*((_QWORD *)this + 3) + 864LL); v2 < *((_DWORD *)this + 94); ++v2 )
  {
    v6 = *((_QWORD *)this + 44);
    v7 = 28LL * v2;
    v8 = *(_DWORD *)(v7 + v6 + 16);
    if ( v8 < *((_DWORD *)this + 92) )
    {
      v9 = *(_QWORD *)(*((_QWORD *)this + 43) + 8LL * v8);
      if ( v9 )
      {
        CExpressionManager::InsertExpressionsInOrderForTarget(i, a2, v9, *(_DWORD *)(v7 + v6));
      }
    }
  }
}
