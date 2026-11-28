/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@QEAU21@$$QEAU21@@Z @ 0x1801D6F58
 * Callers:
 *     ?GetLayeredOsVersionInfo@Os@Utils@Diagnostics@Microsoft@@SA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@XZ @ 0x1801D9BE4 (-GetLayeredOsVersionInfo@Os@Utils@Diagnostics@Microsoft@@SA-AV-$vector@U-$pair@V-$basic_string@_.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@YAPEAV?$function@$$A6AXK@Z@0@AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@AEA_K@Z @ 0x1801D6D70 (--$_Allocate_at_least_helper@V-$allocator@V-$function@$$A6AXK@Z@std@@@std@@@std@@YAPEAV-$functio.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@0@@Z @ 0x1801D6E04 (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$_ea_1801D6E04.c)
 *     ??$_Uninitialized_move@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@0@@Z @ 0x1801D715C (--$_Uninitialized_move@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$alloc_ea_1801D715C.c)
 *     ??$construct@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@U12@@?$_Default_allocator_traits@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@1@QEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@$$QEAU31@@Z @ 0x1801D72EC (--$construct@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@@std@@.c)
 */

char *__fastcall std::vector<std::pair<std::wstring,std::wstring>>::_Emplace_reallocate<std::pair<std::wstring,std::wstring>>(
        Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo **a1,
        char *a2,
        __int64 a3)
{
  __int64 v5; // r15
  __int64 v6; // r14
  __int64 v7; // rbx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v11; // rax
  __int64 v12; // rcx
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v13; // rsi
  char *v14; // r15
  char *v15; // rdx
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v16; // r8
  char *v17; // rcx
  char *result; // rax
  char *v19; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v20; // [rsp+70h] [rbp+8h] BYREF
  __int64 v21; // [rsp+78h] [rbp+10h]
  __int64 v22; // [rsp+80h] [rbp+18h]
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v23; // [rsp+88h] [rbp+20h]

  v22 = a3;
  v5 = a2 - (char *)*a1;
  v6 = (a1[1] - *a1) >> 6;
  v7 = 0x3FFFFFFFFFFFFFFLL;
  if ( v6 == 0x3FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = (a1[2] - *a1) >> 6;
  v10 = v9 >> 1;
  if ( v9 <= 0x3FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  v21 = v7;
  v20 = (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)v7;
  v11 = (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)std::_Allocate_at_least_helper<std::allocator<std::function<void (unsigned long)>>>(
                                                                             v9,
                                                                             (unsigned __int64 *)&v20);
  v13 = v11;
  v19 = (char *)v11;
  v14 = (char *)v11 + (v5 & 0xFFFFFFFFFFFFFFC0uLL);
  v23 = (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)(v14 + 64);
  try
  {
    std::_Default_allocator_traits<std::allocator<std::pair<std::wstring,std::wstring>>>::construct<std::pair<std::wstring,std::wstring>,std::pair<std::wstring,std::wstring>>(
      v12,
      v14,
      v22);
    v20 = (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)v14;
    v15 = (char *)a1[1];
    v16 = v13;
    v17 = (char *)*a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<std::pair<std::wstring,std::wstring> *,std::allocator<std::pair<std::wstring,std::wstring>>>(
        v17,
        a2,
        v13);
      v20 = v13;
      v16 = (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)(v14 + 64);
      v15 = (char *)a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<std::pair<std::wstring,std::wstring> *,std::allocator<std::pair<std::wstring,std::wstring>>>(
      v17,
      v15,
      v16);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<std::pair<std::wstring,std::wstring>>>(*a1, a1[1]);
      std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFC0uLL));
    }
    *a1 = v13;
    a1[1] = (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)((char *)v13 + 64 * v8);
    a1[2] = (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)((char *)v13 + 64 * v7);
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<std::wstring,std::wstring>>>(v20, v23);
    std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(v21 << 6));
    throw;
  }
  return result;
}
