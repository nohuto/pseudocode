/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18005CA18
 * Callers:
 *     ??$_Append_range_unchecked@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@?$_List_node_insert_op2@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@1@V21@@Z @ 0x1800CD2C0 (--$_Append_range_unchecked@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@.c)
 *     __lambda_d1f9de369e40499087ec9f1e5124c7e1_::operator()_::_1_::dtor$124 @ 0x1802CA2A2 (__lambda_d1f9de369e40499087ec9f1e5124c7e1_--operator()_--_1_--dtor$124.c)
 *     __lambda_d1f9de369e40499087ec9f1e5124c7e1_::operator()_::_1_::dtor$133 @ 0x1802CA2C6 (__lambda_d1f9de369e40499087ec9f1e5124c7e1_--operator()_--_1_--dtor$133.c)
 *     __lambda_d1f9de369e40499087ec9f1e5124c7e1_::operator()_::_1_::dtor$142 @ 0x1802CA2EA (__lambda_d1f9de369e40499087ec9f1e5124c7e1_--operator()_--_1_--dtor$142.c)
 *     __lambda_d1f9de369e40499087ec9f1e5124c7e1_::operator()_::_1_::dtor$151 @ 0x1802CA30E (__lambda_d1f9de369e40499087ec9f1e5124c7e1_--operator()_--_1_--dtor$151.c)
 *     __lambda_d1f9de369e40499087ec9f1e5124c7e1_::operator()_::_1_::dtor$160 @ 0x1802CA332 (__lambda_d1f9de369e40499087ec9f1e5124c7e1_--operator()_--_1_--dtor$160.c)
 *     __lambda_d1f9de369e40499087ec9f1e5124c7e1_::operator()_::_1_::dtor$169 @ 0x1802CA356 (__lambda_d1f9de369e40499087ec9f1e5124c7e1_--operator()_--_1_--dtor$169.c)
 *     __lambda_d1f9de369e40499087ec9f1e5124c7e1_::operator()_::_1_::dtor$178 @ 0x1802CA37A (__lambda_d1f9de369e40499087ec9f1e5124c7e1_--operator()_--_1_--dtor$178.c)
 *     __lambda_d1f9de369e40499087ec9f1e5124c7e1_::operator()_::_1_::dtor$187 @ 0x1802CA39E (__lambda_d1f9de369e40499087ec9f1e5124c7e1_--operator()_--_1_--dtor$187.c)
 *     __lambda_d1f9de369e40499087ec9f1e5124c7e1_::operator()_::_1_::dtor$196 @ 0x1802CA3C2 (__lambda_d1f9de369e40499087ec9f1e5124c7e1_--operator()_--_1_--dtor$196.c)
 *     _std::_Hash_std::_Uset_traits_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::_Uhash_compare_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::hash_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::equal_to_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______0___::emplace_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&__::_1_::dtor$1 @ 0x1802CA400 (_std--_Hash_std--_Uset_traits_std--basic_string_unsigned_short_std--char_traits_uns_ea_1802CA400.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::wstring,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::wstring,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x30uLL);
}
