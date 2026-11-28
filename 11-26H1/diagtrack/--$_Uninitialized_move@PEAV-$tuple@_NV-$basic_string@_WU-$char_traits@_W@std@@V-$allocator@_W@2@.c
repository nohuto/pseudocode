/*
 * XREFs of ??$_Uninitialized_move@PEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@YAPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@0@@Z @ 0x1801ECD68
 * Callers:
 *     ??$_Emplace_reallocate@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV12@@?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@AEAAPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@QEAV21@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@2@Z @ 0x1801BA27C (--$_Emplace_reallocate@_NAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV12@@-$vector.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@YAXPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@0@QEAV10@AEAV?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@0@@Z @ 0x180171438 (--$_Destroy_range@V-$allocator@V-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 */

Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *__fastcall std::_Uninitialized_move<std::tuple<bool,std::wstring,std::wstring> *,std::allocator<std::tuple<bool,std::wstring,std::wstring>>>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *a3)
{
  _BYTE *v4; // r8
  __int64 v5; // r9
  __int64 v6; // r8
  _BYTE *v7; // r8
  __int64 v8; // r9
  _BYTE *v9; // r10

  if ( a1 != a2 )
  {
    v4 = (_BYTE *)(a1 + 64);
    do
    {
      std::wstring::wstring((__int64)a3, (__int64)(v4 - 64));
      std::wstring::wstring(v6 + v5 - 32, v6 - 32);
      a3 = (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)((char *)a3 + 72);
      v7[v8] = *v7;
      v4 = v7 + 72;
    }
    while ( v4 - 64 != v9 );
  }
  std::_Destroy_range<std::allocator<std::tuple<bool,std::wstring,std::wstring>>>(a3, a3);
  return a3;
}
