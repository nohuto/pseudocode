/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18021856C
 * Callers:
 *     ??$_Append_range_unchecked@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@?$_List_node_insert_op2@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@V21@@Z @ 0x180215D28 (--$_Append_range_unchecked@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18021866C (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostic.c)
 *     _std::_List_node_emplace_op2_std::allocator_std::_List_node_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec_void_______::_List_node_emplace_op2_std::allocator_std::_List_node_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec_void________Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec__::_1_::dtor$0 @ 0x18036A13C (_std--_List_node_emplace_op2_std--allocator_std--_List_node_Microsoft--Diagnostics--UtcWatchdog-.c)
 *     _std::_List_node_insert_op2_std::allocator_std::_List_node_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec_void_______::_Append_range_unchecked_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec____std::_Iterator_base0__std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec____std::_Iterator_base0____::_1_::dtor$0 @ 0x18036A224 (_std--_List_node_insert_op2_std--allocator_std--_List_node_Microsoft--Diagnostics--UtcWatchdog--.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    std::_Deallocate<16,0>(*(char **)(a1 + 8), (const struct std::nothrow_t *)0x500);
}
