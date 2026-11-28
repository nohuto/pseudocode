/*
 * XREFs of ??1?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800587A8
 * Callers:
 *     _Microsoft::Diagnostics::AppIdCache::GetCacheEntry_::_1_::dtor$2 @ 0x1803684F4 (_Microsoft--Diagnostics--AppIdCache--GetCacheEntry_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::QueryTelemetryAccountIdByProcess_::_1_::dtor$4 @ 0x180368545 (_Microsoft--Diagnostics--AppIdMetadata--QueryTelemetryAccountIdByProcess_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::GetProcess_::_1_::dtor$2 @ 0x18036857B (_Microsoft--Diagnostics--AppIdMetadata--GetProcess_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId_::_1_::dtor$3 @ 0x180368EDE (_Microsoft--Diagnostics--ITriggerInst--GetResolvedUserSessionId_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::ProcessInfo_::_1_::dtor$0 @ 0x18036B42D (_Microsoft--Diagnostics--AppIdMetadata--ProcessInfo--ProcessInfo_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByPath_::_1_::dtor$8 @ 0x180383B9B (_Microsoft--Diagnostics--AppIdMetadata--QueryAppDataByPath_--_1_--dtor$8.c)
 * Callees:
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800590A4 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::~IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>(
        __int64 a1)
{
  return Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(a1);
}
