/*
 * XREFs of ??1?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801FC5EC
 * Callers:
 *     _std::_Tree_std::_Tmap_traits_std::pair__GUID_unsigned_short__unsigned_short_LessPairGuidInt16_std::allocator_std::pair_std::pair__GUID_unsigned_short__const__unsigned_short____0___::_Emplace_std::pair__GUID_short__unsigned_short__::_1_::dtor$0 @ 0x180377E95 (_std--_Tree_std--_Tmap_traits_std--pair__GUID_unsigned_short__unsigned_short_LessPairGuidInt16_s.c)
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_enum_Microsoft::Diagnostics::AggregatorPerEventAction_const__Microsoft::Diagnostics::ForwarderMap__void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_enum_Microsoft::Diagnostics::AggregatorPerEventAction_const__Microsoft::Diagnostics::ForwarderMap__void________std::piecewise_construct_t_const_&_std::tuple_enum_Microsoft::Diagnostics::AggregatorPerEventAction_const_&__std::tuple_____::_1_::dtor$0 @ 0x18038103D (_std--_Tree_temp_node_std--allocator_std--_Tree_node_std--pair_enum_Microsoft--Diagnostics--Aggr.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<enum Microsoft::Diagnostics::AggregatorPerEventAction const,Microsoft::Diagnostics::ForwarderMap>,void *>>>::~_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<enum Microsoft::Diagnostics::AggregatorPerEventAction const,Microsoft::Diagnostics::ForwarderMap>,void *>>>(
        __int64 a1)
{
  return std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,void *>>>(a1);
}
