/*
 * XREFs of ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800DF0E8
 * Callers:
 *     ?clear@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x1800E0ACC (-clear@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_.c)
 *     ??1?$_Hash@V?$_Umap_traits@_KV?$bitset@$05@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18016A7EC (--1-$_Hash@V-$_Umap_traits@_KV-$bitset@$05@std@@V-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@.c)
 *     ??1?$list@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@@2@@std@@QEAA@XZ @ 0x18016A848 (--1-$list@U-$pair@$$CB_KV-$bitset@$05@std@@@std@@V-$allocator@U-$pair@$$CB_KV-$bitset@$05@std@@@.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@_KV?$bitset@$05@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18016A874 (-clear@-$_Hash@V-$_Umap_traits@_KV-$bitset@$05@std@@V-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_List_node<std::pair<unsigned __int64 const,std::bitset<6>>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<unsigned __int64 const,std::bitset<6>>,void *>>>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *result; // rax
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  result = *(_QWORD **)(a2 + 8);
  *result = 0LL;
  v3 = *(_QWORD **)a2;
  if ( *(_QWORD *)a2 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      result = (_QWORD *)std::_Deallocate<16>(v3, 32LL);
      v3 = v4;
    }
    while ( v4 );
  }
  return result;
}
