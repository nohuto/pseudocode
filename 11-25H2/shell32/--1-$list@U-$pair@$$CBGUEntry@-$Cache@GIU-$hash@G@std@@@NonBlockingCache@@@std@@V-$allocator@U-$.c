/*
 * XREFs of ??1?$list@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@V?$allocator@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@@2@@std@@QEAA@XZ @ 0x1802DAA5C
 * Callers:
 *     _NonBlockingCache::Cache_unsigned_short_unsigned_int_std::hash_unsigned_short___::State::State_::_1_::dtor$3 @ 0x18060568D (_NonBlockingCache--Cache_unsigned_short_unsigned_int_std--hash_unsigned_short___--S_ea_18060568D.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1802D86E0 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBGUEntry@-$Cache@GIU-$hash@G@std@@@NonBl.c)
 */

void __fastcall std::list<std::pair<unsigned short const,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry>>::~list<std::pair<unsigned short const,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry>>(
        void **a1)
{
  std::_List_node<std::pair<unsigned short const,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<unsigned short const,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry>,void *>>>(
    (__int64)a1,
    (_QWORD **)*a1);
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x20);
}
