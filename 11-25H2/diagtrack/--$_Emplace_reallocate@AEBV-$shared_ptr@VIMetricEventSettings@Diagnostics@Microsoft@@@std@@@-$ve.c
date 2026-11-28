/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1802C01C8
 * Callers:
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1802C41A0 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??$construct@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@1@QEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@AEBV31@@Z @ 0x18002ABF4 (--$construct@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@-$_Default_allocato.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18002AE64 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18010C2E0 (--$_Uninitialized_move@PEAV-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$tuple@J_J@std@@@std@@@std@@YAPEAV?$tuple@J_J@0@AEAV?$allocator@V?$tuple@J_J@std@@@0@AEA_K@Z @ 0x1801D3698 (--$_Allocate_at_least_helper@V-$allocator@V-$tuple@J_J@std@@@std@@@std@@YAPEAV-$tuple@J_J@0@AEAV.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings> const &>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // r15
  __int64 v6; // r14
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  _QWORD *v11; // rsi
  _QWORD *v12; // r15
  __int64 v13; // r12
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v18; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v19; // [rsp+78h] [rbp+10h]
  _QWORD *v20; // [rsp+80h] [rbp+18h]
  _QWORD *v21; // [rsp+88h] [rbp+20h]

  v20 = a3;
  v5 = a2 - *a1;
  v6 = (a1[1] - *a1) >> 4;
  v7 = 0xFFFFFFFFFFFFFFFLL;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = (a1[2] - *a1) >> 4;
  v10 = v9 >> 1;
  if ( v9 <= 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  v19 = v7;
  v18 = (_QWORD *)v7;
  v11 = std::_Allocate_at_least_helper<std::allocator<std::tuple<long,__int64>>>(v9, (unsigned __int64 *)&v18);
  v12 = (_QWORD *)((char *)v11 + (v5 & 0xFFFFFFFFFFFFFFF0uLL));
  v13 = (__int64)(v12 + 2);
  v21 = v12 + 2;
  std::_Default_allocator_traits<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>>::construct<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>,std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
    v14,
    v12,
    v20);
  v18 = v12;
  v15 = a1[1];
  v16 = *a1;
  if ( a2 == v15 )
  {
    v13 = (__int64)v11;
  }
  else
  {
    std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>(
      v16,
      a2,
      (__int64)v11,
      (__int64)a1);
    v18 = v11;
    v16 = a2;
    v15 = a1[1];
  }
  std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>(
    v16,
    v15,
    v13,
    (__int64)a1);
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(*a1, a1[1]);
    std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL));
  }
  *a1 = (__int64)v11;
  a1[1] = (__int64)&v11[2 * v8];
  a1[2] = (__int64)&v11[2 * v7];
  return v12;
}
