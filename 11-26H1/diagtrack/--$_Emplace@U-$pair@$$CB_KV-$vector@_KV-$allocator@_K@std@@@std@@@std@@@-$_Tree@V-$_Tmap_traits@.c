/*
 * XREFs of ??$_Emplace@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@_N@1@$$QEAU?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@1@@Z @ 0x1800A9988
 * Callers:
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tmap_traits@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@1@@Z @ 0x1800AA404 (--$insert@$0A@$0A@@-$_Tree@V-$_Tmap_traits@_KV-$vector@_KV-$allocator@_K@std@@@std@@U-$less@_K@2.c)
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180140A98 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1800A90A4 (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@_KV-$vector@_KV-$allocator@_K@std@@@std@@U-$less@_K@2@.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800A9A98 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@_KV-$allocator@_K@std@@@.c)
 *     ??$?0U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@1@$$QEAU?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@1@@Z @ 0x1800A9CF8 (--$-0U-$pair@$$CB_KV-$vector@_KV-$allocator@_K@std@@@std@@@std@@@-$_Tree_temp_node@V-$allocator@.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x1800AA4AC (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<unsigned __int64>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>,0>>::_Emplace<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>(
        _QWORD *a1,
        __int64 a2,
        unsigned __int64 *a3)
{
  __int64 *v4; // rdx
  __int64 *v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdi
  _BYTE v12[8]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h]
  __int128 v14; // [rsp+30h] [rbp-20h] BYREF

  v4 = (__int64 *)*a1;
  v7 = *(__int64 **)(*a1 + 8LL);
  v14 = (unsigned __int64)v7;
  if ( !*((_BYTE *)v7 + 25) )
  {
    v8 = *a3;
    do
    {
      *(_QWORD *)&v14 = v7;
      if ( v7[4] >= v8 )
      {
        DWORD2(v14) = 1;
        v4 = v7;
      }
      else
      {
        DWORD2(v14) = 0;
        v7 += 2;
      }
      v7 = (__int64 *)*v7;
    }
    while ( !*((_BYTE *)v7 + 25) );
  }
  if ( *((_BYTE *)v4 + 25) || *a3 < v4[4] )
  {
    std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<unsigned __int64>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>,0>>::_Check_grow_by_1((__int64)a1);
    v9 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>,void *>>>(
           v12,
           a1,
           *a1,
           a3);
    v10 = *(_QWORD *)(v9 + 8);
    *(_QWORD *)(v9 + 8) = 0LL;
    if ( v13 )
    {
      std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>(v13 + 40);
      if ( v13 )
        std::_Deallocate<16>(v13, 64LL);
    }
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>>::_Insert_node(
                      a1,
                      &v14,
                      v10);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v4;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
