/*
 * XREFs of ??1?$unordered_map@_KV?$bitset@$05@std@@U?$hash@_K@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801FBA74
 * Callers:
 *     _Microsoft::Diagnostics::EventBlockCache::EventBlockCache_::_1_::dtor$2 @ 0x18038015A (_Microsoft--Diagnostics--EventBlockCache--EventBlockCache_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventBlockCache::EventBlockCache_::_1_::dtor$5 @ 0x18038019C (_Microsoft--Diagnostics--EventBlockCache--EventBlockCache_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::unordered_map<unsigned __int64,std::bitset<6>>::~unordered_map<unsigned __int64,std::bitset<6>>(
        __int64 *a1)
{
  return std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<6>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<6>>>,0>>::~_Hash<std::_Umap_traits<unsigned __int64,std::bitset<6>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<6>>>,0>>(a1);
}
