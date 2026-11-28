/*
 * XREFs of ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1802AD3B0
 * Callers:
 *     ??$emplace@AEBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@1@@Z @ 0x1802AD018 (--$emplace@AEBU_GUID@@V-$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@-$_Has.c)
 *     _std::_Hash_std::_Umap_traits__GUID_std::shared_ptr_Microsoft::Diagnostics::SelfDiagProfileDef_const___std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::SelfDiagProfileDef_const_______0___::emplace__GUID_const_&_std::shared_ptr_Microsoft::Diagnostics::SelfDiagProfileDef_const_____::_1_::dtor$0 @ 0x1803840F4 (_std--_Hash_std--_Umap_traits__GUID_std--shared_ptr_Microsoft--Diagnostics--SelfDiagProfileDef_c.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>>,void *>>>(
        __int64 a1)
{
  __int64 v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    v3 = *(std::_Ref_count_base **)(v2 + 40);
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
  }
  return std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<_GUID,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<_GUID,void *>>>(a1);
}
