/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@U?$pair@$$CB_KH@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801BE010
 * Callers:
 *     _std::_Hash_std::_Umap_traits_unsigned___int64_int_std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_std::pair_unsigned___int64_const__int____0___::_Try_emplace_unsigned___int64_const_&__::_1_::dtor$0 @ 0x180365A90 (_std--_Hash_std--_Umap_traits_unsigned___int64_int_std--_Uhash_compare_unsigned___int64_std--has.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<unsigned __int64 const,int>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<unsigned __int64 const,int>,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    operator delete(v1, (const struct std::nothrow_t *)0x20);
}
