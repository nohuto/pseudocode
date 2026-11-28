/*
 * XREFs of ??4AppIdKey@Diagnostics@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18006EB24
 * Callers:
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18006FD30 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?TryGetCachedAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA_NAEBV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAVAppIdKey@23@@Z @ 0x1802669DC (-TryGetCachedAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA_NAEBV-$IteratorSmartRef@VAppIdCac.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18008C608 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

_DWORD *__fastcall Microsoft::Diagnostics::AppIdKey::operator=(_DWORD *a1, __int64 a2)
{
  std::wstring::operator=(a1);
  std::wstring::operator=(a1 + 8);
  std::wstring::operator=(a1 + 16);
  a1[24] = *(_DWORD *)(a2 + 96);
  a1[25] = *(_DWORD *)(a2 + 100);
  return a1;
}
