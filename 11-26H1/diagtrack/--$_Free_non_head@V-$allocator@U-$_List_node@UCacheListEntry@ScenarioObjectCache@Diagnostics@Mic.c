/*
 * XREFs of ??$_Free_non_head@V?$allocator@U?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x18015E808
 * Callers:
 *     ?Clear@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015E7A4 (-Clear@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802418DC (--1-$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V-$allocator@UCacheListEntr.c)
 *     ??1ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802420D4 (--1ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_List_node<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry,void *>::_Free_non_head<std::allocator<std::_List_node<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry,void *>>>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *result; // rax
  _QWORD *v3; // rbx
  std::_Ref_count_base *v4; // rcx
  _QWORD *v5; // rdi

  result = *(_QWORD **)(a2 + 8);
  *result = 0LL;
  v3 = *(_QWORD **)a2;
  if ( *(_QWORD *)a2 )
  {
    do
    {
      v4 = (std::_Ref_count_base *)v3[5];
      v5 = (_QWORD *)*v3;
      if ( v4 )
        std::_Ref_count_base::_Decref(v4);
      result = (_QWORD *)std::_Deallocate<16>(v3, 56LL);
      v3 = v5;
    }
    while ( v5 );
  }
  return result;
}
