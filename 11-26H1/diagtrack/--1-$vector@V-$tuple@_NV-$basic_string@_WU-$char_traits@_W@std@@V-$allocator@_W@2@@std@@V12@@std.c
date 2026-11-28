/*
 * XREFs of ??1?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x1802E264C
 * Callers:
 *     _Microsoft::Diagnostics::MiniSlot::MiniSlot_::_1_::dtor$4 @ 0x1803869DE (_Microsoft--Diagnostics--MiniSlot--MiniSlot_--_1_--dtor$4.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@YAXPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@0@QEAV10@AEAV?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@0@@Z @ 0x180171438 (--$_Destroy_range@V-$allocator@V-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<std::tuple<bool,std::wstring,std::wstring>>::~vector<std::tuple<bool,std::wstring,std::wstring>>(
        __int64 a1)
{
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v2; // rcx

  v2 = *(Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::tuple<bool,std::wstring,std::wstring>>>(
      v2,
      *(Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo **)(a1 + 8));
    std::_Deallocate<16>(*(void **)a1, (struct std::nothrow_t *)(72 * ((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 72LL)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
