/*
 * XREFs of ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180276D94
 * Callers:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180276D0C (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@V-$unique_ptr@VProvider@tld@@U-.c)
 *     ?_Bump_erased@_Range_eraser@?$_Hash@V?$_Umap_traits@U_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18029FEDC (-_Bump_erased@_Range_eraser@-$_Hash@V-$_Umap_traits@U_GUID@@V-$unique_ptr@VProvider@tld@@U-$defa.c)
 * Callees:
 *     ??1?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@QEAA@XZ @ 0x18012DD34 (--1-$unique_ptr@VProvider@tld@@U-$default_delete@VProvider@tld@@@std@@@std@@QEAA@XZ.c)
 */

void __fastcall std::_List_node<std::pair<_GUID const,std::unique_ptr<tld::Provider>>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<_GUID const,std::unique_ptr<tld::Provider>>,void *>>>(
        __int64 a1,
        tld::Provider **a2)
{
  std::unique_ptr<tld::Provider>::~unique_ptr<tld::Provider>(a2 + 4);
  std::_Deallocate<16>(a2, (struct std::nothrow_t *)0x28);
}
