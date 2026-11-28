/*
 * XREFs of ??$_Emplace_hint@AEAU?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@1@QEAU21@AEAU?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@1@@Z @ 0x1800AA950
 * Callers:
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@AEAUAggregateEventMetadata@23@@Z @ 0x1801C02E4 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 * Callees:
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800A9048 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800A9A98 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@_KV-$allocator@_K@std@@@.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x1800AA4AC (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ??$?0AEAU?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@1@AEAU?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@1@@Z @ 0x1800AAE38 (--$-0AEAU-$pair@$$CB_KV-$vector@_KV-$allocator@_K@std@@@std@@@std@@@-$_Tree_temp_node@V-$allocat.c)
 *     ??$_Find_hint@_K@?$_Tree@V?$_Tmap_traits@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@1@AEB_K@Z @ 0x18016FD2C (--$_Find_hint@_K@-$_Tree@V-$_Tmap_traits@_KV-$vector@_KV-$allocator@_K@std@@@std@@U-$less@_K@2@V.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<unsigned __int64>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>,0>>::_Emplace_hint<std::pair<unsigned __int64 const,std::vector<unsigned __int64>> &>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rax
  __int128 v6; // xmm6
  __int64 v8; // rax
  __int64 v9; // rdi
  _BYTE v10[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h]
  __int128 v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-28h]

  v5 = std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<unsigned __int64>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>,0>>::_Find_hint<unsigned __int64>(
         a1,
         &v12,
         a2,
         a3);
  v6 = *(_OWORD *)v5;
  v13 = *(_QWORD *)(v5 + 16);
  if ( (_BYTE)v13 )
    return v6;
  if ( a1[1] == 0x3FFFFFFFFFFFFFFLL )
    std::_Throw_tree_length_error();
  v8 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>,void *>>>(
         v10,
         a1,
         *a1,
         a3);
  v9 = *(_QWORD *)(v8 + 8);
  *(_QWORD *)(v8 + 8) = 0LL;
  if ( v11 )
  {
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>((__int64 *)(v11 + 40));
    if ( v11 )
      std::_Deallocate<16>(v11, 64LL);
  }
  v12 = v6;
  return std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>>::_Insert_node(
           a1,
           (__int64)&v12,
           v9);
}
