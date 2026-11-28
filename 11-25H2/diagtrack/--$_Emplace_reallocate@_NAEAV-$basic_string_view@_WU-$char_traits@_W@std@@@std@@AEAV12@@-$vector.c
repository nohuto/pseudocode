/*
 * XREFs of ??$_Emplace_reallocate@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV12@@?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@AEAAPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@QEAV21@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@2@Z @ 0x1802B3214
 * Callers:
 *     ?ReceiveSetting@MiniSlot@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801263A0 (-ReceiveSetting@MiniSlot@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@YAXPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@0@QEAV10@AEAV?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@0@@Z @ 0x18012A498 (--$_Destroy_range@V-$allocator@V-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 *     ??$construct@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@2@AEAV32@@?$_Default_allocator_traits@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@SAXAEAV?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@1@QEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@3@Z @ 0x180180A78 (--$construct@V-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@@st.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDimensionValue@Diagnostics@Microsoft@@AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x1801CBA84 (--$_Allocate_at_least_helper@V-$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAP.c)
 *     ??$_Uninitialized_move@PEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@YAPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@0@@Z @ 0x1802B3448 (--$_Uninitialized_move@PEAV-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 */

__int64 __fastcall std::vector<std::tuple<bool,std::wstring,std::wstring>>::_Emplace_reallocate<bool,std::wstring_view &,std::wstring_view &>(
        Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo **a1,
        char *a2,
        char *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rdi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v14; // rsi
  __int64 v15; // r14
  char *v16; // rdx
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v17; // r8
  char *v18; // rcx
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v20; // [rsp+80h] [rbp+8h] BYREF
  __int64 v21; // [rsp+88h] [rbp+10h]
  char *v22; // [rsp+90h] [rbp+18h]
  _QWORD *v23; // [rsp+98h] [rbp+20h]

  v23 = a4;
  v22 = a3;
  v7 = (a2 - (char *)*a1) / 72;
  v8 = (a1[1] - *a1) / 72;
  v9 = 0x38E38E38E38E38ELL;
  if ( v8 == 0x38E38E38E38E38ELL )
    std::_Xlength_error("vector too long");
  v10 = v8 + 1;
  v11 = (a1[2] - *a1) / 72;
  v12 = v11 >> 1;
  if ( v11 <= 0x38E38E38E38E38ELL - (v11 >> 1) )
  {
    v9 = v12 + v11;
    if ( v12 + v11 < v10 )
      v9 = v10;
  }
  v21 = v9;
  v20 = (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)v9;
  v14 = (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::DimensionValue>>(
                                                                             v12,
                                                                             (unsigned __int64 *)&v20);
  v15 = (__int64)v14 + 72 * v7;
  v20 = (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)(v15 + 72);
  try
  {
    std::_Default_allocator_traits<std::allocator<std::tuple<bool,std::wstring,std::wstring>>>::construct<std::tuple<bool,std::wstring,std::wstring>,bool,std::wstring_view &,std::wstring_view &>(
      v13,
      v15,
      v22,
      v23,
      a5);
    v20 = (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)v15;
    v16 = (char *)a1[1];
    v17 = v14;
    v18 = (char *)*a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move<std::tuple<bool,std::wstring,std::wstring> *,std::allocator<std::tuple<bool,std::wstring,std::wstring>>>(
        v18,
        a2,
        v14);
      v20 = v14;
      v17 = (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)(v15 + 72);
      v16 = (char *)a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move<std::tuple<bool,std::wstring,std::wstring> *,std::allocator<std::tuple<bool,std::wstring,std::wstring>>>(
      v18,
      v16,
      v17);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::tuple<bool,std::wstring,std::wstring>>>(
      v20,
      (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)(v15 + 72));
    std::_Deallocate<16,0>((char *)v14, (const struct std::nothrow_t *)(72 * v21));
    throw;
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<std::tuple<bool,std::wstring,std::wstring>>>(*a1, a1[1]);
    std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)(72 * ((a1[2] - *a1) / 72)));
  }
  *a1 = v14;
  a1[1] = (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)((char *)v14 + 72 * v10);
  a1[2] = (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)((char *)v14 + 72 * v9);
  return v15;
}
