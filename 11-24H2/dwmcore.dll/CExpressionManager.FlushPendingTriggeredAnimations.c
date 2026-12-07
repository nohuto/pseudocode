/*
 * XREFs of ?FlushPendingTriggeredAnimations@CExpressionManager@@AEAAX_N@Z
 * Callers:
 *     ?UpdateExpressions@CExpressionManager@@QEAAX_K0@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3510107450@@@details@wil@@QEAA_NXZ
 *     ?ForceDependentAnimationsDirtied@CBaseExpression@@IEAAXXZ
 *     ?TryRegisterWithExpressionManager@CBaseExpression@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CExpressionManager::FlushPendingTriggeredAnimations(CExpressionManager *this, char a2)
{
  __int64 v2; // rdi
  char *i; // rbx

  v2 = 0LL;
  for ( i = (char *)this + 408; (unsigned int)v2 < *((_DWORD *)this + 108); v2 = (unsigned int)(v2 + 1) )
  {
    CBaseExpression::TryRegisterWithExpressionManager(*(CBaseExpression **)(*(_QWORD *)i + 8 * v2));
    if ( a2 )
    {
      CBaseExpression::ForceDependentAnimationsDirtied(*(CBaseExpression **)(*(_QWORD *)i + 8 * v2));
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3510107450>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3510107450>::GetImpl'::`2'::impl) )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)i + 8 * v2) + 16LL))(*(_QWORD *)(*(_QWORD *)i + 8 * v2));
    }
  }
  *((_DWORD *)i + 6) = 0;
  if ( *(_QWORD *)i != *((_QWORD *)i + 1) )
  {
    operator delete(*(void **)i);
    *(_QWORD *)i = *((_QWORD *)i + 1);
    *((_DWORD *)i + 5) = *((_DWORD *)i + 4);
  }
}
