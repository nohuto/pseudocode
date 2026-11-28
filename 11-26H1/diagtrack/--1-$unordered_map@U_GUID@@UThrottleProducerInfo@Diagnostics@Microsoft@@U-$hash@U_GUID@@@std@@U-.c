/*
 * XREFs of ??1?$unordered_map@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1802E8984
 * Callers:
 *     _Microsoft::Diagnostics::EventRateMonitor::EventRateMonitor_::_1_::dtor$1 @ 0x18038B6D1 (_Microsoft--Diagnostics--EventRateMonitor--EventRateMonitor_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::unordered_map<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo>::~unordered_map<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo>(
        __int64 *a1)
{
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::~_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>(a1);
}
