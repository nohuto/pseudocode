/*
 * XREFs of ??1?$_Hash@V?$_Umap_traits@U_GUID@@_KV?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180126230
 * Callers:
 *     ??1?$unordered_map@U_GUID@@_KU?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@@std@@QEAA@XZ @ 0x180196B2C (--1-$unordered_map@U_GUID@@_KU-$hash@U_GUID@@@std@@U-$equal_to@U_GUID@@@3@V-$allocator@U-$pair@$.c)
 *     ??1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18026D4D0 (--1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801262B0 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@_K@std@@PEAX@std@@@std@@@-$_Lis.c)
 */

void __fastcall std::_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::~_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>(
        __int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)(a1 + 24);
  if ( v2 )
  {
    std::_Deallocate<16,0>(
      v2,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 40) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL));
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  std::_List_node<std::pair<_GUID const,unsigned __int64>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<_GUID const,unsigned __int64>,void *>>>(
    v2,
    *(_QWORD *)(a1 + 8));
  std::_Deallocate<16,0>(*(char **)(a1 + 8), (const struct std::nothrow_t *)0x28);
}
