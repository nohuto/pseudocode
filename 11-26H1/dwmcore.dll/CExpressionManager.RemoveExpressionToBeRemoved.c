/*
 * XREFs of ?RemoveExpressionToBeRemoved@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 * Callers:
 *     ?StartAsTriggeredAnimation@CNaturalAnimation@@UEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EnsureExpressionIsUnregisteredFix@@@details@wil@@QEAA_NXZ
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAVCBaseExpression@@V?$_Uhash_compare@PEAVCBaseExpression@@U?$hash@PEAVCBaseExpression@@@std@@U?$equal_to@PEAVCBaseExpression@@@3@@std@@V?$allocator@PEAVCBaseExpression@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCBaseExpression@@@std@@@std@@@2@V32@@Z
 *     ?find@?$_Hash@V?$_Uset_traits@PEAVCBaseExpression@@V?$_Uhash_compare@PEAVCBaseExpression@@U?$hash@PEAVCBaseExpression@@@std@@U?$equal_to@PEAVCBaseExpression@@@3@@std@@V?$allocator@PEAVCBaseExpression@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCBaseExpression@@@std@@@std@@@2@AEBQEAVCBaseExpression@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CExpressionManager::RemoveExpressionToBeRemoved(CExpressionManager *this, struct CBaseExpression *a2)
{
  _QWORD *v2; // rsi
  __int64 *v4; // rbx
  __int64 v5; // rdi
  __int64 *v6; // [rsp+30h] [rbp+8h] BYREF
  struct CBaseExpression *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v2 = (_QWORD *)((char *)this + 560);
  std::_Hash<std::_Uset_traits<CBaseExpression *,std::_Uhash_compare<CBaseExpression *,std::hash<CBaseExpression *>,std::equal_to<CBaseExpression *>>,std::allocator<CBaseExpression *>,0>>::find(
    (_QWORD *)this + 70,
    &v6,
    (const unsigned __int8 *)&v7);
  v4 = v6;
  if ( v6 != *((__int64 **)this + 71) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnsureExpressionIsUnregisteredFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_EnsureExpressionIsUnregisteredFix>::GetImpl'::`2'::impl) )
    {
      v5 = v4[2];
      std::_Hash<std::_Uset_traits<CBaseExpression *,std::_Uhash_compare<CBaseExpression *,std::hash<CBaseExpression *>,std::equal_to<CBaseExpression *>>,std::allocator<CBaseExpression *>,0>>::erase(
        v2,
        &v6,
        (__int64)v4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    else
    {
      std::_Hash<std::_Uset_traits<CBaseExpression *,std::_Uhash_compare<CBaseExpression *,std::hash<CBaseExpression *>,std::equal_to<CBaseExpression *>>,std::allocator<CBaseExpression *>,0>>::erase(
        v2,
        &v6,
        (__int64)v4);
    }
  }
}
