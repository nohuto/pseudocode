/*
 * XREFs of ??1State@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@QEAA@XZ @ 0x1802DAF6C
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@UState@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@EEAAXXZ @ 0x1802F4A60 (-_Destroy@-$_Ref_count_obj2@UState@-$Cache@GIU-$hash@G@std@@@NonBlockingCache@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$_Hash@V?$_Umap_traits@GUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@V?$_Uhash_compare@GU?$hash@G@std@@U?$equal_to@G@2@@std@@V?$allocator@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x1802DA8E0 (--1-$_Hash@V-$_Umap_traits@GUEntry@-$Cache@GIU-$hash@G@std@@@NonBlockingCache@@V-$_Uhash_compare.c)
 */

__int64 __fastcall NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::State::~State(
        __int64 a1)
{
  std::_Hash<std::_Umap_traits<unsigned short,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry,std::_Uhash_compare<unsigned short,std::hash<unsigned short>,std::equal_to<unsigned short>>,std::allocator<std::pair<unsigned short const,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry>>,0>>::~_Hash<std::_Umap_traits<unsigned short,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry,std::_Uhash_compare<unsigned short,std::hash<unsigned short>,std::equal_to<unsigned short>>,std::allocator<std::pair<unsigned short const,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry>>,0>>(a1 + 80);
  return std::_Func_class<unsigned int,unsigned short const &>::_Tidy(a1);
}
