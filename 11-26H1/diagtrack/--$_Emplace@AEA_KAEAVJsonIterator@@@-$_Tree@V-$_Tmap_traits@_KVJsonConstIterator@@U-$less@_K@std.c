/*
 * XREFs of ??$_Emplace@AEA_KAEAVJsonIterator@@@?$_Tree@V?$_Tmap_traits@_KVJsonConstIterator@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVJsonConstIterator@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@_N@1@AEA_KAEAVJsonIterator@@@Z @ 0x1800AAA50
 * Callers:
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x18016C55C (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 * Callees:
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@_KVJsonConstIterator@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVJsonConstIterator@@@std@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x1800AA62C (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@_KVJsonConstIterator@@U-$less@_K@std@@V-$allocator@U-$.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KVJsonConstIterator@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800AAB60 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KVJsonConstIterator@@@std@@@std@@@s.c)
 *     ??$?0AEA_KAEAVJsonIterator@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@1@AEA_KAEAVJsonIterator@@@Z @ 0x1800AAC88 (--$-0AEA_KAEAVJsonIterator@@@-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KVJsonCon.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,JsonConstIterator,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,JsonConstIterator>>,0>>::_Emplace<unsigned __int64 &,JsonIterator &>(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        __int64 a4)
{
  __int64 *v5; // rdx
  int v7; // edi
  __int64 *v9; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdi
  char v14; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+38h] [rbp-30h]
  __int128 v16; // [rsp+40h] [rbp-28h] BYREF

  v5 = *(__int64 **)a1;
  v7 = (int)a3;
  v9 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  v16 = (unsigned __int64)v9;
  if ( !*((_BYTE *)v9 + 25) )
  {
    v10 = *a3;
    do
    {
      *(_QWORD *)&v16 = v9;
      if ( v9[4] >= v10 )
      {
        DWORD2(v16) = 1;
        v5 = v9;
      }
      else
      {
        DWORD2(v16) = 0;
        v9 += 2;
      }
      v9 = (__int64 *)*v9;
    }
    while ( !*((_BYTE *)v9 + 25) );
  }
  if ( *((_BYTE *)v5 + 25) || *a3 < v5[4] )
  {
    std::_Tree<std::_Tmap_traits<unsigned __int64,JsonConstIterator,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,JsonConstIterator>>,0>>::_Check_grow_by_1(a1);
    v11 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,JsonConstIterator>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,JsonConstIterator>,void *>>>(
            (unsigned int)&v14,
            a1,
            *(_QWORD *)a1,
            v7,
            a4);
    v12 = *(_QWORD *)(v11 + 8);
    *(_QWORD *)(v11 + 8) = 0LL;
    if ( v15 )
      std::_Deallocate<16>(v15, 56LL);
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,JsonConstIterator>>>::_Insert_node(
                      a1,
                      &v16,
                      v12);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v5;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
