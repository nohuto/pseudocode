/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18019342C
 * Callers:
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair__GUID_const__Microsoft::Diagnostics::ProviderGroupInfo__void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair__GUID_const__Microsoft::Diagnostics::ProviderGroupInfo__void________std::piecewise_construct_t_const_&_std::tuple__GUID_const_&__std::tuple_____::_1_::dtor$1 @ 0x18036D025 (_std--_Tree_temp_node_std--allocator_std--_Tree_node_std--pair__GUID_const__Microso_ea_18036D025.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *>>>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
    return std::_Deallocate<16>(v1, 160LL);
  return result;
}
