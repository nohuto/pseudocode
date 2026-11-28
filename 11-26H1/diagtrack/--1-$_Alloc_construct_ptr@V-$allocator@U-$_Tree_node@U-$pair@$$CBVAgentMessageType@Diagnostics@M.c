/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801715E8
 * Callers:
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180178DF0 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBVAgentMessageType@Diagnostics@Micros.c)
 *     _std::_Tree_std::_Tmap_traits_std::pair_Microsoft::Diagnostics::DataModelType_unsigned___int64__long_std::less_std::pair_Microsoft::Diagnostics::DataModelType_unsigned___int64____std::allocator_std::pair_std::pair_Microsoft::Diagnostics::DataModelType_unsigned___int64__const__long____0___::_Emplace_std::pair_Microsoft::Diagnostics::DataModelType_unsigned___int64__&_int__::_1_::dtor$2 @ 0x18036B305 (_std--_Tree_std--_Tmap_traits_std--pair_Microsoft--Diagnostics--DataModelType_unsigned___int64__.c)
 *     _std::_Tree_temp_node_alloc_std::allocator_std::_Tree_node_std::pair_std::pair_Microsoft::Diagnostics::DataModelType_unsigned___int64__const__long__void_______::_Tree_temp_node_alloc_std::allocator_std::_Tree_node_std::pair_std::pair_Microsoft::Diagnostics::DataModelType_unsigned___int64__const__long__void________::_1_::dtor$0 @ 0x180374C65 (_std--_Tree_temp_node_alloc_std--allocator_std--_Tree_node_std--pair_std--pair_Microsoft--Diagno.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>,void *>>>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
    return std::_Deallocate<16>(v1, 56LL);
  return result;
}
