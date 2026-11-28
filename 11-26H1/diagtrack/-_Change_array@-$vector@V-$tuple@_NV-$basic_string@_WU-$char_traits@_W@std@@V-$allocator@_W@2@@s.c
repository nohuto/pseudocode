/*
 * XREFs of ?_Change_array@?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@AEAAXQEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@2@_K1@Z @ 0x1801EB190
 * Callers:
 *     ??$_Emplace_reallocate@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV12@@?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@AEAAPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@QEAV21@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@2@Z @ 0x1801BA27C (--$_Emplace_reallocate@_NAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV12@@-$vector.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@YAXPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@0@QEAV10@AEAV?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@0@@Z @ 0x180171438 (--$_Destroy_range@V-$allocator@V-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<std::tuple<bool,std::wstring,std::wstring>>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v6; // rcx
  __int64 result; // rax

  v6 = *(Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo **)a1;
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<std::tuple<bool,std::wstring,std::wstring>>>(
      v6,
      *(Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo **)(a1 + 8));
    std::_Deallocate<16>(*(void **)a1, (struct std::nothrow_t *)(72 * ((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 72LL)));
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 72 * a3;
  result = 9 * a4;
  *(_QWORD *)(a1 + 16) = a2 + 72 * a4;
  return result;
}
