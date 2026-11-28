/*
 * XREFs of ??4AppIdKey@Diagnostics@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800572C4
 * Callers:
 *     ?TryGetCachedAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA_NAEBV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAVAppIdKey@23@@Z @ 0x1802A6C0C (-TryGetCachedAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA_NAEBV-$IteratorSmartRef@VAppIdCac.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

_DWORD *__fastcall Microsoft::Diagnostics::AppIdKey::operator=(_DWORD *a1, _DWORD *a2)
{
  std::wstring::operator=(a1, a2);
  std::wstring::operator=(a1 + 8, a2 + 8);
  std::wstring::operator=(a1 + 16, a2 + 16);
  a1[24] = a2[24];
  a1[25] = a2[25];
  return a1;
}
