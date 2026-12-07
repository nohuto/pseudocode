/*
 * XREFs of ?AddExpressionToBeRemoved@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 * Callers:
 *     ?CalculateValue@CNaturalAnimation@@AEAAXPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 * Callees:
 *     ??$emplace@AEBQEAVCBaseExpression@@@?$_Hash@V?$_Uset_traits@PEAVCBaseExpression@@V?$_Uhash_compare@PEAVCBaseExpression@@U?$hash@PEAVCBaseExpression@@@std@@U?$equal_to@PEAVCBaseExpression@@@3@@std@@V?$allocator@PEAVCBaseExpression@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCBaseExpression@@@std@@@std@@@std@@_N@1@AEBQEAVCBaseExpression@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EnsureExpressionIsUnregisteredFix@@@details@wil@@QEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CExpressionManager::AddExpressionToBeRemoved(CExpressionManager *this, struct CBaseExpression *a2)
{
  _BYTE v2[24]; // [rsp+20h] [rbp-18h] BYREF
  struct CBaseExpression *v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = a2;
  std::_Hash<std::_Uset_traits<CBaseExpression *,std::_Uhash_compare<CBaseExpression *,std::hash<CBaseExpression *>,std::equal_to<CBaseExpression *>>,std::allocator<CBaseExpression *>,0>>::emplace<CBaseExpression * const &>(
    (_QWORD *)this + 70,
    (__int64)v2,
    (unsigned __int8 *)&v3);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnsureExpressionIsUnregisteredFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_EnsureExpressionIsUnregisteredFix>::GetImpl'::`2'::impl) )
  {
    if ( v2[8] )
    {
      (*(void (__fastcall **)(struct CBaseExpression *))(*(_QWORD *)v3 + 8LL))(v3);
    }
  }
}
