/*
 * XREFs of ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAA@XZ @ 0x1801E2254
 * Callers:
 *     _BadgeWindowPositionCache::ThreadSafeData::ThreadSafeData_::_1_::dtor$3 @ 0x1803BAD3D (_BadgeWindowPositionCache--ThreadSafeData--ThreadSafeData_--_1_--dtor$3.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801E1BC4 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@.c)
 */

void __fastcall std::list<std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>>::~list<std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>>(
        __int64 *a1)
{
  std::_List_node<std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>,void *>>>(
    (__int64)a1,
    *a1);
  std::_Deallocate<16,0>((void *)*a1, (struct std::nothrow_t *)0x38);
}
