/*
 * XREFs of ??0AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x18006EA04
 * Callers:
 *     ??$construct@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@U?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@2@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@1@$$QEAU?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@1@@Z @ 0x18017CEA4 (--$construct@U-$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@U-$pair@_KUA.c)
 * Callees:
 *     ??0AppIdKey@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18006EA54 (--0AppIdKey@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

__int64 Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::AppIdCacheEntry()
{
  __int64 v0; // rcx
  __int64 v1; // rdx

  Microsoft::Diagnostics::AppIdKey::AppIdKey();
  *(_QWORD *)(v0 + 104) = 0LL;
  *(_QWORD *)(v0 + 112) = 0LL;
  *(_QWORD *)(v0 + 104) = *(_QWORD *)(v1 + 104);
  *(_QWORD *)(v0 + 112) = *(_QWORD *)(v1 + 112);
  *(_QWORD *)(v1 + 104) = 0LL;
  *(_QWORD *)(v1 + 112) = 0LL;
  *(_QWORD *)(v0 + 120) = *(_QWORD *)(v1 + 120);
  *(_BYTE *)(v0 + 128) = *(_BYTE *)(v1 + 128);
  return v0;
}
