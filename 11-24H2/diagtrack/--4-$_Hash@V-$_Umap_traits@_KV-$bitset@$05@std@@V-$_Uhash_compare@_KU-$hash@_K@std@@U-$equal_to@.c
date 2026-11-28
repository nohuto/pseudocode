/*
 * XREFs of ??4?$_Hash@V?$_Umap_traits@_KV?$bitset@$05@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180085844
 * Callers:
 *     ?NotifySettingUpdate@EventBlockCache@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802135C0 (-NotifySettingUpdate@EventBlockCache@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?clear@?$_Hash@V?$_Umap_traits@_KV?$bitset@$05@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18008555C (-clear@-$_Hash@V-$_Umap_traits@_KV-$bitset@$05@std@@V-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<6>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<6>>>,0>>::operator=(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx

  if ( a1 != a2 )
  {
    std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<6>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<6>>>,0>>::clear(a1);
    *(_DWORD *)a1 = *(_DWORD *)a2;
    v4 = a1[1];
    a1[1] = a2[1];
    a2[1] = v4;
    v5 = a1[2];
    a1[2] = a2[2];
    a2[2] = v5;
    v6 = a1[3];
    a1[3] = a2[3];
    a2[3] = v6;
    v7 = a1[4];
    a1[4] = a2[4];
    a2[4] = v7;
    v8 = a1[5];
    a1[5] = a2[5];
    a2[5] = v8;
    v9 = a1[6];
    a1[6] = a2[6];
    a2[6] = v9;
    v10 = a1[7];
    a1[7] = a2[7];
    a2[7] = v10;
  }
  return a1;
}
