/*
 * XREFs of ??4AggregateEventMetadata@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x180126580
 * Callers:
 *     ?Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ @ 0x180126464 (-Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Erase_tree_and_orphan@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@1@@Z @ 0x1800F4154 (--$_Erase_tree_and_orphan@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$vector@_KV-$allocator@_K@s.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1800F6404 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@@Z @ 0x1800F6518 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$vector@UDimensionValue@Diagnostics@Mi.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AggregateEventMetadata::operator=(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r15
  _QWORD *v3; // r14
  _QWORD *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 *v10; // r15
  __int64 *v11; // r14
  _QWORD *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 *v16; // r15
  __int64 *v17; // r14
  _QWORD *v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx

  v2 = (_QWORD *)(a2 + 32);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  v3 = (_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  if ( a1 + 32 != a2 + 32 )
  {
    v6 = (_QWORD *)*v3;
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>,void *>>>(
      a1 + 32,
      a1 + 32,
      *(char **)(*v3 + 8LL));
    v6[1] = v6;
    *v6 = v6;
    v6[2] = v6;
    v3[1] = 0LL;
    v7 = *v3;
    *v3 = *v2;
    v8 = v2[1];
    *v2 = v7;
    v9 = v3[1];
    v3[1] = v8;
    v2[1] = v9;
  }
  v10 = (__int64 *)(a2 + 48);
  v11 = (__int64 *)(a1 + 48);
  if ( a1 + 48 != a2 + 48 )
  {
    v12 = (_QWORD *)*v11;
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>,void *>>>(
      a1 + 48,
      a1 + 48,
      *(__int64 **)(*v11 + 8));
    v12[1] = v12;
    *v12 = v12;
    v12[2] = v12;
    *(_QWORD *)(a1 + 56) = 0LL;
    v13 = *v11;
    *v11 = *v10;
    v14 = *(_QWORD *)(a2 + 56);
    *v10 = v13;
    v15 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)(a1 + 56) = v14;
    *(_QWORD *)(a2 + 56) = v15;
  }
  v16 = (__int64 *)(a2 + 64);
  v17 = (__int64 *)(a1 + 64);
  if ( a1 + 64 != a2 + 64 )
  {
    v18 = (_QWORD *)*v17;
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>,void *>>>(
      a1 + 64,
      a1 + 64,
      *(__int64 **)(*v17 + 8));
    v18[1] = v18;
    *v18 = v18;
    v18[2] = v18;
    *(_QWORD *)(a1 + 72) = 0LL;
    v19 = *v17;
    *v17 = *v16;
    v20 = *(_QWORD *)(a2 + 72);
    *v16 = v19;
    v21 = *(_QWORD *)(a1 + 72);
    *(_QWORD *)(a1 + 72) = v20;
    *(_QWORD *)(a2 + 72) = v21;
  }
  *(_DWORD *)(a1 + 80) = *(_DWORD *)(a2 + 80);
  std::wstring::operator=(a1 + 88, a2 + 88);
  return a1;
}
