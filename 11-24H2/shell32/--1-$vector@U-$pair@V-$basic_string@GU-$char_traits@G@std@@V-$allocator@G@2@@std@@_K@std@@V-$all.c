/*
 * XREFs of ??1?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAA@XZ @ 0x1802A0DEC
 * Callers:
 *     _DragTrayAppHistory::UpdateOpenWithAppsHistory_std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________::_1_::dtor$2 @ 0x1805EDC66 (_DragTrayAppHistory--UpdateOpenWithAppsHistory_std--vector_std--basic_string_unsign_ea_1805EDC66.c)
 *     _DragTrayAppHistory::ReadExtensionHistoryFromSubKey_::_1_::dtor$0 @ 0x1805EDF3F (_DragTrayAppHistory--ReadExtensionHistoryFromSubKey_--_1_--dtor$0.c)
 *     _DragTrayAppHistory::UpdateConsolidatedAppsHistory_::_1_::dtor$0 @ 0x1805EE25F (_DragTrayAppHistory--UpdateConsolidatedAppsHistory_--_1_--dtor$0.c)
 *     _DragTrayAppHistory::UpdateConsolidatedAppsHistory_::_1_::dtor$1 @ 0x1805EE271 (_DragTrayAppHistory--UpdateConsolidatedAppsHistory_--_1_--dtor$1.c)
 *     _DragTrayAppHistory::UpdateConsolidatedAppsHistory_::_1_::dtor$2 @ 0x1805EE283 (_DragTrayAppHistory--UpdateConsolidatedAppsHistory_--_1_--dtor$2.c)
 *     _DragTrayAppHistory::UpdateConsolidatedAppsHistory_::_1_::dtor$7 @ 0x1805EE2B9 (_DragTrayAppHistory--UpdateConsolidatedAppsHistory_--_1_--dtor$7.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800E06E8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@0@@Z @ 0x18029EC24 (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 */

void __fastcall std::vector<std::pair<std::wstring,unsigned __int64>>::~vector<std::pair<std::wstring,unsigned __int64>>(
        __int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::pair<std::wstring,unsigned __int64>>>((__int64)v2, *(_QWORD *)(a1 + 8));
    std::_Deallocate<16,0>(
      *(char **)a1,
      (const struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
