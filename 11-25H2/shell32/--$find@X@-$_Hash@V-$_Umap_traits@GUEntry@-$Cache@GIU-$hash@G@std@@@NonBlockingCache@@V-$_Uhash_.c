/*
 * XREFs of ??$find@X@?$_Hash@V?$_Umap_traits@GUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@V?$_Uhash_compare@GU?$hash@G@std@@U?$equal_to@G@2@@std@@V?$allocator@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@@std@@@std@@@1@AEBG@Z @ 0x1802D8DBC
 * Callers:
 *     ??R_lambda_cabce5c62f950e0af634f5d6b72bfafb_@@QEBA@XZ @ 0x1802DC1A4 (--R_lambda_cabce5c62f950e0af634f5d6b72bfafb_@@QEBA@XZ.c)
 *     ?QueueBackgroundResolve@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@AEAAXAEBG@Z @ 0x1802ECE00 (-QueueBackgroundResolve@-$Cache@GIU-$hash@G@std@@@NonBlockingCache@@AEAAXAEBG@Z.c)
 *     ?TryGet@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@QEAA?AV?$optional@I@std@@AEBG_N@Z @ 0x1802F1918 (-TryGet@-$Cache@GIU-$hash@G@std@@@NonBlockingCache@@QEAA-AV-$optional@I@std@@AEBG_N@Z.c)
 *     __lambda_cabce5c62f950e0af634f5d6b72bfafb_::operator()_::_1_::catch$12 @ 0x18060572E (__lambda_cabce5c62f950e0af634f5d6b72bfafb_--operator()_--_1_--catch$12.c)
 * Callees:
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x180195EF0 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ??$_Find_last@G@?$_Hash@V?$_Umap_traits@GUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@V?$_Uhash_compare@GU?$hash@G@std@@U?$equal_to@G@2@@std@@V?$allocator@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@@5@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@PEAX@std@@@1@AEBG_K@Z @ 0x1802D8684 (--$_Find_last@G@-$_Hash@V-$_Umap_traits@GUEntry@-$Cache@GIU-$hash@G@std@@@NonBlockingCache@@V-$_.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned short,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry,std::_Uhash_compare<unsigned short,std::hash<unsigned short>,std::equal_to<unsigned short>>,std::allocator<std::pair<unsigned short const,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry>>,0>>::find<void>(
        _QWORD *a1,
        _QWORD *a2,
        const unsigned __int8 *a3)
{
  __int64 appended; // rax
  _WORD *v6; // r11
  __int64 v7; // r8
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  appended = std::_Fnv1a_append_bytes((__int64)a1, a3, 2uLL);
  v7 = std::_Hash<std::_Umap_traits<unsigned short,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry,std::_Uhash_compare<unsigned short,std::hash<unsigned short>,std::equal_to<unsigned short>>,std::allocator<std::pair<unsigned short const,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry>>,0>>::_Find_last<unsigned short>(
         a1,
         v9,
         v6,
         appended)[1];
  if ( !v7 )
    v7 = a1[1];
  *a2 = v7;
  return a2;
}
