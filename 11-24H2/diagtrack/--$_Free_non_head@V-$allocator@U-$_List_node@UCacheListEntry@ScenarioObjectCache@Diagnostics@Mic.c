/*
 * XREFs of ??$_Free_non_head@V?$allocator@U?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x18012B3D8
 * Callers:
 *     ?Clear@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x18012B388 (-Clear@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EBB8C (--1-$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V-$allocator@UCacheListEntr.c)
 *     ??1ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EC704 (--1ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_List_node<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry,void *>::_Free_non_head<std::allocator<std::_List_node<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry,void *>>>(
        __int64 a1,
        char **a2)
{
  char *v2; // rbx
  std::_Ref_count_base *v3; // rcx
  char *v4; // rdi

  *(_QWORD *)a2[1] = 0LL;
  v2 = *a2;
  if ( *a2 )
  {
    do
    {
      v3 = (std::_Ref_count_base *)*((_QWORD *)v2 + 5);
      v4 = *(char **)v2;
      if ( v3 )
        std::_Ref_count_base::_Decref(v3);
      std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)0x38);
      v2 = v4;
    }
    while ( v4 );
  }
}
