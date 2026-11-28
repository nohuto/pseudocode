/*
 * XREFs of ?EvictIfNeeded@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@AEAAXXZ @ 0x1802E1918
 * Callers:
 *     ?TryGet@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@QEAA?AV?$optional@I@std@@AEBG_N@Z @ 0x1802F1918 (-TryGet@-$Cache@GIU-$hash@G@std@@@NonBlockingCache@@QEAA-AV-$optional@I@std@@AEBG_N@Z.c)
 * Callees:
 *     ??$erase@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@@std@@@std@@@std@@$0A@@?$_Hash@V?$_Umap_traits@GUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@V?$_Uhash_compare@GU?$hash@G@std@@U?$equal_to@G@2@@std@@V?$allocator@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@@std@@@std@@@1@V21@@Z @ 0x1802D8D18 (--$erase@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBGUEntry@-$Cache@GIU-$h.c)
 */

_QWORD *__fastcall NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::EvictIfNeeded(
        __int64 *a1)
{
  _QWORD *result; // rax
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  result = (_QWORD *)*a1;
  v3 = *(_QWORD *)(*a1 + 64);
  if ( *(_QWORD *)(*a1 + 96) >= v3 )
  {
    result = (_QWORD *)result[11];
    v4 = v3 >> 1;
    while ( 1 )
    {
      v5 = *a1;
      result = (_QWORD *)*result;
      if ( result == *(_QWORD **)(*a1 + 88) || *(_QWORD *)(v5 + 96) <= v4 )
        break;
      if ( *((_DWORD *)result + 6) != 1 )
        result = std::_Hash<std::_Umap_traits<unsigned short,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry,std::_Uhash_compare<unsigned short,std::hash<unsigned short>,std::equal_to<unsigned short>>,std::allocator<std::pair<unsigned short const,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry>>,0>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry>>>>,0>(
                   (_QWORD *)(v5 + 80),
                   &v6,
                   (__int64)result);
    }
  }
  return result;
}
