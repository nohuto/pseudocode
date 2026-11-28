/*
 * XREFs of ??1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180059784
 * Callers:
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x180058318 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18017497C (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Mi.c)
 *     ??1?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180198BFC (--1-$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801A274C (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CB_KUAppIdCacheEntry@AppIdCache.c)
 *     _Microsoft::Diagnostics::AppIdCache::GetCacheEntry_::_1_::dtor$0 @ 0x1803684D0 (_Microsoft--Diagnostics--AppIdCache--GetCacheEntry_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::~AppIdCacheEntry(
        Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 14);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord(this);
}
