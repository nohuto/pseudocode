/*
 * XREFs of ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U_GUID@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801CDAD8
 * Callers:
 *     ??$create@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY00$$CBD@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@CAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY00$$CBD@Z @ 0x18023C83C (--$create@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY00$$CBD@-$basic_json.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@KV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?TerminateProcessOnClose@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1802BC078 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@KV-$unique_any_t@V-$unique_storag.c)
 *     ??$_Emplace@AEBJ@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@JPEAX@std@@_N@1@AEBJ@Z @ 0x18031BCEC (--$_Emplace@AEBJ@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@IEAA-A.c)
 *     ??$_Emplace_hint@AEBJ@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@JPEAX@1@QEAU21@AEBJ@Z @ 0x18031C43C (--$_Emplace_hint@AEBJ@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@I.c)
 *     _std::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ScenarioDbLookupPair_std::_Uhash_compare_Microsoft::Diagnostics::ScenarioDbLookupPair_std::hash_Microsoft::Diagnostics::ScenarioDbLookupPair__Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred__std::allocator_Microsoft::Diagnostics::ScenarioDbLookupPair__0___::emplace_Microsoft::Diagnostics::ScenarioDbLookupPair_&__::_1_::dtor$0 @ 0x180366C56 (_std--_Hash_std--_Uset_traits_Microsoft--Diagnostics--ScenarioDbLookupPair_std--_Uhash_compare_M.c)
 *     _std::_Hash_std::_Uset_traits__GUID_std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator__GUID__0___::emplace__GUID__::_1_::dtor$0 @ 0x18036858D (_std--_Hash_std--_Uset_traits__GUID_std--_Uhash_compare__GUID_std--hash__GUID__std--equal_to__GU.c)
 *     _Microsoft::Diagnostics::TransitionDef::GetAllTransitionDbKeys_::_1_::dtor$1 @ 0x18036B4F9 (_Microsoft--Diagnostics--TransitionDef--GetAllTransitionDbKeys_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::GetAllStateModelDbKeys_::_1_::dtor$3 @ 0x18036B571 (_Microsoft--Diagnostics--ScenarioStateModelDef--GetAllStateModelDbKeys_--_1_--dtor$3.c)
 *     _std::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ScenarioDbLookupPair_std::_Uhash_compare_Microsoft::Diagnostics::ScenarioDbLookupPair_std::hash_Microsoft::Diagnostics::ScenarioDbLookupPair__Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred__std::allocator_Microsoft::Diagnostics::ScenarioDbLookupPair__0___::emplace_hint_Microsoft::Diagnostics::ScenarioDbLookupPair_const_&__::_1_::dtor$0 @ 0x18036B5D7 (_std--_Hash_std--_Uset_traits_Microsoft--Diagnostics--ScenarioDbLookupPair_std--_Uh_ea_18036B5D7.c)
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_long_void_______::_Tree_temp_node_std::allocator_std::_Tree_node_long_void________long_const_&__::_1_::dtor$1 @ 0x18036CA23 (_std--_Tree_temp_node_std--allocator_std--_Tree_node_long_void_______--_Tree_temp_node_std--allo.c)
 *     _Microsoft::Diagnostics::EscalationEngine::SubmitEscalationWorkItem_::_1_::dtor$10 @ 0x180372123 (_Microsoft--Diagnostics--EscalationEngine--SubmitEscalationWorkItem_--_1_--dtor$10.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<_GUID,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<_GUID,void *>>>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
    return std::_Deallocate<16>(v1, 32LL);
  return result;
}
