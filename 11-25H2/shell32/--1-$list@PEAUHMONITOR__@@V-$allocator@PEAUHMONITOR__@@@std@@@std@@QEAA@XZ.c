/*
 * XREFs of ??1?$list@PEAUHMONITOR__@@V?$allocator@PEAUHMONITOR__@@@std@@@std@@QEAA@XZ @ 0x1802014D8
 * Callers:
 *     _std::_Hash_std::_Uset_traits_HMONITOR_____std::_Uhash_compare_HMONITOR_____std::hash_HMONITOR______std::equal_to_HMONITOR________std::allocator_HMONITOR______0___::_Hash_std::_Uset_traits_HMONITOR_____std::_Uhash_compare_HMONITOR_____std::hash_HMONITOR______std::equal_to_HMONITOR________std::allocator_HMONITOR______0____::_1_::dtor$0 @ 0x18060232B (_std--_Hash_std--_Uset_traits_HMONITOR_____std--_Uhash_compare_HMONITOR_____std--hash_HMONITOR__.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@PEAUHMONITOR__@@PEAX@std@@@std@@@?$_List_node@PEAUHMONITOR__@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@PEAUHMONITOR__@@PEAX@std@@@1@PEAU01@@Z @ 0x180201558 (--$_Free_non_head@V-$allocator@U-$_List_node@PEAUHMONITOR__@@PEAX@std@@@std@@@-$_List_node@PEAUH.c)
 */

void __fastcall std::list<HMONITOR__ *>::~list<HMONITOR__ *>(void **a1)
{
  std::_List_node<HMONITOR__ *,void *>::_Free_non_head<std::allocator<std::_List_node<HMONITOR__ *,void *>>>(a1, *a1);
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x18);
}
