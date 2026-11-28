/*
 * XREFs of ??1?$_Hash@V?$_Umap_traits@GUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@V?$_Uhash_compare@GU?$hash@G@std@@U?$equal_to@G@2@@std@@V?$allocator@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x1802DA8E0
 * Callers:
 *     ??1State@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@QEAA@XZ @ 0x1802DAF6C (--1State@-$Cache@GIU-$hash@G@std@@@NonBlockingCache@@QEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180085CC8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1802D86E0 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBGUEntry@-$Cache@GIU-$hash@G@std@@@NonBl.c)
 */

void __fastcall std::_Hash<std::_Umap_traits<unsigned short,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry,std::_Uhash_compare<unsigned short,std::hash<unsigned short>,std::equal_to<unsigned short>>,std::allocator<std::pair<unsigned short const,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry>>,0>>::~_Hash<std::_Umap_traits<unsigned short,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry,std::_Uhash_compare<unsigned short,std::hash<unsigned short>,std::equal_to<unsigned short>>,std::allocator<std::pair<unsigned short const,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry>>,0>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 24);
  if ( v2 )
  {
    std::_Deallocate<16,0>(
      v2,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 40) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL));
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  std::_List_node<std::pair<unsigned short const,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<unsigned short const,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry>,void *>>>(
    (__int64)v2,
    *(_QWORD ***)(a1 + 8));
  std::_Deallocate<16,0>(*(void **)(a1 + 8), (const struct std::nothrow_t *)0x20);
}
