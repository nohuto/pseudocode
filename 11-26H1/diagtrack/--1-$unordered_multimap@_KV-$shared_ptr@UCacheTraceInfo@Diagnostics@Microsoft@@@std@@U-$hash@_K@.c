/*
 * XREFs of ??1?$unordered_multimap@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@U?$hash@_K@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1802D9924
 * Callers:
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$2 @ 0x180386137 (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$4 @ 0x180386169 (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::unordered_multimap<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::~unordered_multimap<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>(
        __int64 *a1)
{
  std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::~_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>(a1);
}
