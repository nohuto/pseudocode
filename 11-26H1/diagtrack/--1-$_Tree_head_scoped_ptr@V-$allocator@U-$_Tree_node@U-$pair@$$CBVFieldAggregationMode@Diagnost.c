/*
 * XREFs of ??1?$_Tree_head_scoped_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18019E014
 * Callers:
 *     _std::_Tree_std::_Tmap_traits_Microsoft::Diagnostics::FieldAggregationMode_std::vector_unsigned_char_std::allocator_unsigned_char____std::less_Microsoft::Diagnostics::FieldAggregationMode__std::allocator_std::pair_Microsoft::Diagnostics::FieldAggregationMode_const__std::vector_unsigned_char_std::allocator_unsigned_char________0___::_Tree_std::_Tmap_traits_Microsoft::Diagnostics::FieldAggregationMode_std::vector_unsigned_char_std::allocator_unsigned_char____std::less_Microsoft::Diagnostics::FieldAggregationMode__std::allocator_std::pair_Microsoft::Diagnostics::FieldAggregationMode_const__std::vector_unsigned_char_std::allocator_unsigned_char________0____std::allocator_std::_Tree_node_std::pair_Microsoft::Diagnostics::FieldAggregationMode_const__std::vector_unsigned_char_std::allocator_unsigned_char______void________::_1_::dtor$0 @ 0x18036B479 (_std--_Tree_std--_Tmap_traits_Microsoft--Diagnostics--FieldAggregationMode_std--vector_unsigned_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Tree_head_scoped_ptr<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>,void *>>,std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>>>::~_Tree_head_scoped_ptr<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>,void *>>,std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>>>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 8) )
    return std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>,void *>>>(
             *(_QWORD **)(a1 + 8),
             *(_QWORD *)a1);
  return result;
}
