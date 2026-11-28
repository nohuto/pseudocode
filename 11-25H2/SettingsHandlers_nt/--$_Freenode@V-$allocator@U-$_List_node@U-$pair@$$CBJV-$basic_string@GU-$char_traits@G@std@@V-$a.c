/*
 * XREFs of ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18007351C
 * Callers:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18004292C (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBJV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??1?$unordered_map@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@J@2@U?$equal_to@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180054F70 (--1-$unordered_map@JV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$hash@J@2@U-.c)
 *     ??1?$list@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180056EA4 (--1-$list@U-$pair@$$CBJV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@V-$al.c)
 *     ?_Bump_erased@_Range_eraser@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180090D08 (-_Bump_erased@_Range_eraser@-$_Hash@V-$_Umap_traits@JV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     _anonymous_namespace_::_dynamic_atexit_destructor_for__c_errorResourceIds__ @ 0x1802F3A80 (_anonymous_namespace_--_dynamic_atexit_destructor_for__c_errorResourceIds__.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall std::_List_node<std::pair<long const,std::wstring>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<long const,std::wstring>,void *>>>(
        __int64 a1,
        void **a2)
{
  std::wstring::_Tidy_deallocate(a2 + 3);
  std::_Deallocate<16,0>(a2, 0x38uLL);
}
