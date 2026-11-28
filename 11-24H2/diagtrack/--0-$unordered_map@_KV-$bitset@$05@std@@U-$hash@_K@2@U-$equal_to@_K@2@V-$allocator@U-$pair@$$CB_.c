/*
 * XREFs of ??0?$unordered_map@_KV?$bitset@$05@std@@U?$hash@_K@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@@2@@std@@QEAA@XZ @ 0x18021299C
 * Callers:
 *     ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802129F4 (--0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$_Hash@V?$_Umap_traits@_KV?$bitset@$05@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@@2@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@1@AEBV?$allocator@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@@1@@Z @ 0x180212870 (--0-$_Hash@V-$_Umap_traits@_KV-$bitset@$05@std@@V-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@.c)
 */

__int64 __fastcall std::unordered_map<unsigned __int64,std::bitset<6>>::unordered_map<unsigned __int64,std::bitset<6>>(
        __int64 a1)
{
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+34h] [rbp+Ch]

  v4 = HIDWORD(a1);
  v3 = 0;
  std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<6>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<6>>>,0>>::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<6>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<6>>>,0>>(
    a1,
    &v3);
  return a1;
}
