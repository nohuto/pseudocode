/*
 * XREFs of ??1?$unordered_multimap@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18032299C
 * Callers:
 *     _Microsoft::Diagnostics::GetProcessDumpActionDef::Execute_::_1_::dtor$3 @ 0x18037D960 (_Microsoft--Diagnostics--GetProcessDumpActionDef--Execute_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::unordered_multimap<unsigned long,std::wstring>::~unordered_multimap<unsigned long,std::wstring>(
        __int64 *a1)
{
  std::_Hash<std::_Umap_traits<unsigned long,std::wstring,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::wstring>>,1>>::~_Hash<std::_Umap_traits<unsigned long,std::wstring,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::wstring>>,1>>(a1);
}
