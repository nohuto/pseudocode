/*
 * XREFs of ?RemoveTabsFromWindowOrder@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBV?$vector@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@AEBV?$unordered_map@_KUguid@winrt@@U?$hash@_K@std@@U?$equal_to@_K@4@V?$allocator@U?$pair@$$CB_KUguid@winrt@@@std@@@4@@8@@Z
 * Callers:
 *     ?RemoveWindowTabDataModel@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAX_K@Z
 *     ?SyncGlobalTabOrder@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAX_KAEBV?$vector@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@1@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_back_internal@AEB_K@?$deque@_KV?$allocator@_K@std@@@std@@AEAAXAEB_K@Z
 *     ??$_Erase@Uguid@winrt@@@?$_Hash@V?$_Umap_traits@Uguid@winrt@@_KV?$_Uhash_compare@Uguid@winrt@@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUguid@winrt@@_K@std@@@4@$0A@@std@@@std@@AEAA_KAEBUguid@winrt@@@Z
 *     ??$_Try_emplace@AEBUguid@winrt@@$$V@?$_Hash@V?$_Umap_traits@Uguid@winrt@@_KV?$_Uhash_compare@Uguid@winrt@@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUguid@winrt@@_K@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBUguid@winrt@@_K@std@@PEAX@std@@_N@1@AEBUguid@winrt@@@Z
 *     ??4?$deque@_KV?$allocator@_K@std@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy@?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXXZ
 *     ?at@?$unordered_map@_KUguid@winrt@@U?$hash@_K@std@@U?$equal_to@_K@4@V?$allocator@U?$pair@$$CB_KUguid@winrt@@@std@@@4@@std@@QEBAAEBUguid@winrt@@AEB_K@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::RemoveTabsFromWindowOrder(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v6; // rax
  unsigned __int64 v7; // rsi
  __int64 v8; // rdx
  unsigned __int64 j; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdi
  _QWORD *v14; // rax
  _QWORD *v15; // rdi
  _QWORD *k; // rbx
  void *v17; // rcx
  _BYTE v18[16]; // [rsp+20h] [rbp-40h] BYREF
  _OWORD v19[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h]
  unsigned __int64 i; // [rsp+A8h] [rbp+48h] BYREF

  memset(v19, 0, sizeof(v19));
  v20 = 0LL;
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(16LL);
  v6[1] = 0LL;
  *(_QWORD *)&v19[0] = v6;
  *v6 = v19;
  v7 = 0LL;
  for ( i = 0LL; v7 < a1[95]; i = v7 )
  {
    v8 = 0xCBF29CE484222325uLL;
    for ( j = 0LL; j < 8; ++j )
    {
      v8 = 0x100000001B3LL * (*((unsigned __int8 *)&i + j) ^ (unsigned __int64)v8);
    }
    v10 = 2 * (v8 & a3[6]);
    v11 = a3[3];
    v12 = *(_QWORD *)(v11 + 8 * v10 + 8);
    if ( v12 == a3[1] )
    {
LABEL_5:
      v12 = 0LL;
    }
    else
    {
      while ( v7 != *(_QWORD *)(v12 + 16) )
      {
        if ( v12 == *(_QWORD *)(v11 + 8 * v10) )
        {
          goto LABEL_5;
        }
        v12 = *(_QWORD *)(v12 + 8);
      }
    }
    if ( v12 && v12 != a3[1] )
    {
      v13 = v20;
      v14 = (_QWORD *)std::unordered_map<unsigned __int64,winrt::guid>::at((__int64)a3, (__int64)&i);
      *(_QWORD *)(*(_QWORD *)std::_Hash<std::_Umap_traits<winrt::guid,unsigned __int64,std::_Uhash_compare<winrt::guid,std::hash<winrt::guid>,std::equal_to<winrt::guid>>,std::allocator<std::pair<winrt::guid const,unsigned __int64>>,0>>::_Try_emplace<winrt::guid const &,>(
                               a1 + 96,
                               (__int64)v18,
                               v14)
                + 32LL) = v13;
      std::deque<unsigned __int64>::_Emplace_back_internal<unsigned __int64 const &>(
        (__int64)v19,
        (__int64 *)(*(_QWORD *)(a1[92] + 8 * (((v7 + a1[94]) >> 1) & (a1[93] - 1LL)))
                  + 8LL * (((_DWORD)v7 + *((_DWORD *)a1 + 188)) & 1)));
    }
    ++v7;
  }
  std::deque<unsigned __int64>::operator=(a1 + 91, v19);
  v15 = *(_QWORD **)(a2 + 8);
  for ( k = *(_QWORD **)a2; k != v15; k += 2 )
  {
    std::_Hash<std::_Umap_traits<winrt::guid,unsigned __int64,std::_Uhash_compare<winrt::guid,std::hash<winrt::guid>,std::equal_to<winrt::guid>>,std::allocator<std::pair<winrt::guid const,unsigned __int64>>,0>>::_Erase<winrt::guid>(
      a1 + 96,
      k);
  }
  std::deque<tagRECT>::_Tidy(v19);
  v17 = *(void **)&v19[0];
  *(_QWORD *)&v19[0] = 0LL;
  std::_Deallocate<16,0>(v17, (const struct std::nothrow_t *)0x10);
}
