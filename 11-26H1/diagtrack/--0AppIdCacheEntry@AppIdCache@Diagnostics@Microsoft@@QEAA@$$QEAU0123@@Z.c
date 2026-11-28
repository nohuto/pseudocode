/*
 * XREFs of ??0AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x18005997C
 * Callers:
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x180058318 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ??$emplace@U?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@1@@Z @ 0x1800597B0 (--$emplace@U-$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::AppIdCacheEntry(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // r9
  __int64 v7; // r10

  std::wstring::wstring(a1, a2);
  std::wstring::wstring(v3 + 32, v2 + 32);
  std::wstring::wstring(v5 + 64, v4 + 64);
  *(_DWORD *)(v7 + 96) = *(_DWORD *)(v6 + 96);
  *(_DWORD *)(v7 + 100) = *(_DWORD *)(v6 + 100);
  *(_QWORD *)(v7 + 104) = 0LL;
  *(_QWORD *)(v7 + 112) = 0LL;
  *(_QWORD *)(v7 + 104) = *(_QWORD *)(v6 + 104);
  *(_QWORD *)(v7 + 112) = *(_QWORD *)(v6 + 112);
  *(_QWORD *)(v6 + 104) = 0LL;
  *(_QWORD *)(v6 + 112) = 0LL;
  *(_QWORD *)(v7 + 120) = *(_QWORD *)(v6 + 120);
  *(_BYTE *)(v7 + 128) = *(_BYTE *)(v6 + 128);
  return v7;
}
