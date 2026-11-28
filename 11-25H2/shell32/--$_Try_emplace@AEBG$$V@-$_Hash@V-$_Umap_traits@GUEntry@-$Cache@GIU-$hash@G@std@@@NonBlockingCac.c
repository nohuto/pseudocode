/*
 * XREFs of ??$_Try_emplace@AEBG$$V@?$_Hash@V?$_Umap_traits@GUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@V?$_Uhash_compare@GU?$hash@G@std@@U?$equal_to@G@2@@std@@V?$allocator@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@PEAX@std@@_N@1@AEBG@Z @ 0x1802D878C
 * Callers:
 *     ?TryGet@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@QEAA?AV?$optional@I@std@@AEBG_N@Z @ 0x1802F1918 (-TryGet@-$Cache@GIU-$hash@G@std@@@NonBlockingCache@@QEAA-AV-$optional@I@std@@AEBG_N@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008715C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x180195EF0 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@GUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@V?$_Uhash_compare@GU?$hash@G@std@@U?$equal_to@G@2@@std@@V?$allocator@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@@5@$0A@@std@@@std@@IEBA_K_K@Z @ 0x18026D1E0 (-_Desired_grow_bucket_count@-$_Hash@V-$_Umap_traits@GUEntry@-$Cache@GIU-$hash@G@std@@@NonBlockin.c)
 *     ??$_Find_last@G@?$_Hash@V?$_Umap_traits@GUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@V?$_Uhash_compare@GU?$hash@G@std@@U?$equal_to@G@2@@std@@V?$allocator@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@@5@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@PEAX@std@@@1@AEBG_K@Z @ 0x1802D8684 (--$_Find_last@G@-$_Hash@V-$_Umap_traits@GUEntry@-$Cache@GIU-$hash@G@std@@@NonBlockingCache@@V-$_.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@U?$pair@QEAUHMONITOR__@@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1802DA8BC (--1-$_Alloc_construct_ptr@V-$allocator@U-$_List_node@U-$pair@QEAUHMONITOR__@@UXamlExplorerHostCh.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@GUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@V?$_Uhash_compare@GU?$hash@G@std@@U?$equal_to@G@2@@std@@V?$allocator@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x1802F5494 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@GUEntry@-$Cache@GIU-$hash@G@std@@@NonBlockingCache@@V-$_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned short,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry,std::_Uhash_compare<unsigned short,std::hash<unsigned short>,std::equal_to<unsigned short>>,std::allocator<std::pair<unsigned short const,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry>>,0>>::_Try_emplace<unsigned short const &,>(
        float *a1,
        __int64 a2,
        unsigned __int8 *a3)
{
  __int64 appended; // rbp
  char *v7; // rbx
  __int64 v8; // rdx
  float v9; // xmm0_4
  __int64 v10; // rcx
  float v11; // xmm1_4
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r9
  _QWORD *v20; // [rsp+20h] [rbp-58h] BYREF
  char *v21; // [rsp+28h] [rbp-50h]
  _OWORD v22[4]; // [rsp+30h] [rbp-48h] BYREF

  appended = std::_Fnv1a_append_bytes((__int64)a1, a3, 2uLL);
  std::_Hash<std::_Umap_traits<unsigned short,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry,std::_Uhash_compare<unsigned short,std::hash<unsigned short>,std::equal_to<unsigned short>>,std::allocator<std::pair<unsigned short const,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry>>,0>>::_Find_last<unsigned short>(
    a1,
    v22,
    a3,
    appended);
  if ( !*((_QWORD *)&v22[0] + 1) )
  {
    if ( *((_QWORD *)a1 + 2) == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("unordered_map/set too long");
    v20 = a1 + 2;
    v7 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
    v21 = v7;
    *((_WORD *)v7 + 8) = *(_WORD *)a3;
    *(_QWORD *)(v7 + 20) = 0LL;
    *((_DWORD *)v7 + 5) = 0;
    *((_DWORD *)v7 + 6) = 0;
    v8 = *((_QWORD *)a1 + 2) + 1LL;
    if ( v8 < 0 )
      v9 = (float)(v8 & 1 | (unsigned int)((unsigned __int64)v8 >> 1))
         + (float)(v8 & 1 | (unsigned int)((unsigned __int64)v8 >> 1));
    else
      v9 = (float)(int)v8;
    v10 = *((_QWORD *)a1 + 7);
    if ( v10 < 0 )
    {
      v12 = *((_QWORD *)a1 + 7) & 1LL | ((unsigned __int64)v10 >> 1);
      v11 = (float)(int)v12 + (float)(int)v12;
    }
    else
    {
      v11 = (float)(int)v10;
    }
    if ( (float)(v9 / v11) > *a1 )
    {
      v13 = std::_Hash<std::_Umap_traits<unsigned short,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry,std::_Uhash_compare<unsigned short,std::hash<unsigned short>,std::equal_to<unsigned short>>,std::allocator<std::pair<unsigned short const,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry>>,0>>::_Desired_grow_bucket_count(
              (__int64)a1,
              v8);
      std::_Hash<std::_Umap_traits<unsigned short,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry,std::_Uhash_compare<unsigned short,std::hash<unsigned short>,std::equal_to<unsigned short>>,std::allocator<std::pair<unsigned short const,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry>>,0>>::_Forced_rehash(
        a1,
        v13);
      v22[0] = *(_OWORD *)std::_Hash<std::_Umap_traits<unsigned short,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry,std::_Uhash_compare<unsigned short,std::hash<unsigned short>,std::equal_to<unsigned short>>,std::allocator<std::pair<unsigned short const,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry>>,0>>::_Find_last<unsigned short>(
                            a1,
                            v22,
                            (_WORD *)v7 + 8,
                            appended);
    }
    v21 = 0LL;
    v14 = *(_QWORD *)&v22[0];
    v15 = *(_QWORD **)(*(_QWORD *)&v22[0] + 8LL);
    ++*((_QWORD *)a1 + 2);
    *(_QWORD *)v7 = v14;
    *((_QWORD *)v7 + 1) = v15;
    *v15 = v7;
    *(_QWORD *)(v14 + 8) = v7;
    v16 = *((_QWORD *)a1 + 3);
    v17 = 2 * (appended & *((_QWORD *)a1 + 6));
    v18 = *(_QWORD *)(v16 + 16 * (appended & *((_QWORD *)a1 + 6)));
    if ( v18 == *((_QWORD *)a1 + 1) )
    {
      *(_QWORD *)(v16 + 16 * (appended & *((_QWORD *)a1 + 6))) = v7;
LABEL_18:
      *(_QWORD *)(v16 + 8 * v17 + 8) = v7;
      goto LABEL_19;
    }
    if ( v18 == v14 )
    {
      *(_QWORD *)(v16 + 16 * (appended & *((_QWORD *)a1 + 6))) = v7;
    }
    else if ( *(_QWORD **)(v16 + 16 * (appended & *((_QWORD *)a1 + 6)) + 8) == v15 )
    {
      goto LABEL_18;
    }
LABEL_19:
    *(_QWORD *)a2 = v7;
    *(_BYTE *)(a2 + 8) = 1;
    std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<HMONITOR__ * const,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<HMONITOR__ * const,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK>,void *>>>(&v20);
    return a2;
  }
  *(_QWORD *)a2 = *((_QWORD *)&v22[0] + 1);
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
