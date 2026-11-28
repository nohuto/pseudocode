/*
 * XREFs of ??1?$list@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@@2@@std@@QEAA@XZ @ 0x18016A848
 * Callers:
 *     _std::_Hash_std::_Umap_traits_unsigned___int64_std::bitset_6__std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_std::pair_unsigned___int64_const__std::bitset_6______0___::_Hash_std::_Umap_traits_unsigned___int64_std::bitset_6__std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_std::pair_unsigned___int64_const__std::bitset_6______0____::_1_::dtor$0 @ 0x18038011C (_std--_Hash_std--_Umap_traits_unsigned___int64_std--bitset_6__std--_Uhash_compare_unsigned___int.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800DF0E8 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CB_KV-$bitset@$05@std@@@std@@PEAX@std@@@s.c)
 */

__int64 __fastcall std::list<std::pair<unsigned __int64 const,std::bitset<6>>>::~list<std::pair<unsigned __int64 const,std::bitset<6>>>(
        __int64 *a1)
{
  std::_List_node<std::pair<unsigned __int64 const,std::bitset<6>>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<unsigned __int64 const,std::bitset<6>>,void *>>>(
    (__int64)a1,
    *a1);
  return std::_Deallocate<16>(*a1, 32LL);
}
