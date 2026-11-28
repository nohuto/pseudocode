/*
 * XREFs of ?_Bump_erased@_Range_eraser@?$_Hash@V?$_Umap_traits@U_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18029FEDC
 * Callers:
 *     ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@U_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@@3@$0A@@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@2@PEAU32@QEAU32@@Z @ 0x1802A00C8 (-_Unchecked_erase@-$_Hash@V-$_Umap_traits@U_GUID@@V-$unique_ptr@VProvider@tld@@U-$default_delete.c)
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180276D94 (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@V-$unique_ptr@VProvider@tld@@U-$defa.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,std::unique_ptr<tld::Provider>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::unique_ptr<tld::Provider>>>,0>>::_Range_eraser::_Bump_erased(
        _QWORD *a1)
{
  tld::Provider **v1; // rdx
  __int64 result; // rax

  v1 = (tld::Provider **)a1[2];
  a1[2] = *v1;
  std::_List_node<std::pair<_GUID const,std::unique_ptr<tld::Provider>>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<_GUID const,std::unique_ptr<tld::Provider>>,void *>>>(
    (__int64)a1,
    v1);
  result = *a1;
  --*(_QWORD *)(*a1 + 8LL);
  return result;
}
