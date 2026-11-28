/*
 * XREFs of ??1?$list@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@@2@@std@@QEAA@XZ @ 0x180085608
 * Callers:
 *     _std::_Hash_std::_Umap_traits_unsigned___int64_std::bitset_6__std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_std::pair_unsigned___int64_const__std::bitset_6______0___::_Hash_std::_Umap_traits_unsigned___int64_std::bitset_6__std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_std::pair_unsigned___int64_const__std::bitset_6______0____::_1_::dtor$0 @ 0x18036B64D (_std--_Hash_std--_Umap_traits_unsigned___int64_std--bitset_6__std--_Uhash_compare_unsigned___int.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800855D0 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CB_KV-$bitset@$05@std@@@std@@PEAX@std@@@s.c)
 */

void __fastcall std::list<std::pair<unsigned __int64 const,std::bitset<6>>>::~list<std::pair<unsigned __int64 const,std::bitset<6>>>(
        char **a1)
{
  std::_List_node<std::pair<unsigned __int64 const,std::bitset<6>>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<unsigned __int64 const,std::bitset<6>>,void *>>>(
    (__int64)a1,
    (_QWORD **)*a1);
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x20);
}
