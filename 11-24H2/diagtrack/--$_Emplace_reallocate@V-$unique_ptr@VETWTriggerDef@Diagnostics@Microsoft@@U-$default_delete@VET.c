/*
 * XREFs of ??$_Emplace_reallocate@V?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802D43DC
 * Callers:
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x1802D5DD4 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x18010CC00 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18010D5F0 (--$_Uninitialized_move@PEAV-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@2@_K1@Z @ 0x18010D64C (-_Change_array@-$vector@V-$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@V-$allocato.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$tuple@J_J@std@@@std@@@std@@YAPEAV?$tuple@J_J@0@AEAV?$allocator@V?$tuple@J_J@std@@@0@AEA_K@Z @ 0x1801D3E48 (--$_Allocate_at_least_helper@V-$allocator@V-$tuple@J_J@std@@@std@@@std@@YAPEAV-$tuple@J_J@0@AEAV.c)
 *     ??$construct@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@2@@?$_Default_allocator_traits@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@1@QEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@$$QEAV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802D4824 (--$construct@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$unique_ptr@VETWTriggerDe.c)
 */

char *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r13
  __int64 v9; // rcx
  __int64 v10; // rcx
  char *v11; // rdi
  char *v12; // rsi
  __int64 v13; // r15
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v17; // [rsp+70h] [rbp+8h]
  __int64 v18; // [rsp+78h] [rbp+10h] BYREF
  char *v19; // [rsp+88h] [rbp+20h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v18 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v7 + 1);
  v11 = (char *)std::_Allocate_at_least_helper<std::allocator<std::tuple<long,__int64>>>(v9, (unsigned __int64 *)&v18);
  v12 = &v11[v6 & 0xFFFFFFFFFFFFFFF0uLL];
  v13 = (__int64)(v12 + 16);
  v19 = v12 + 16;
  try
  {
    std::_Default_allocator_traits<std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>>::construct<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>,std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
      v10,
      v12,
      a3);
    v17 = (__int64)v12;
    v14 = a1[1];
    v15 = *a1;
    if ( a2 == v14 )
    {
      v13 = (__int64)v11;
    }
    else
    {
      std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>(
        v15,
        a2,
        (__int64)v11,
        (__int64)a1);
      v17 = (__int64)v11;
      v15 = a2;
      v14 = a1[1];
    }
    std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>(
      v15,
      v14,
      v13,
      (__int64)a1);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      v17,
      (__int64)v19);
    std::_Deallocate<16,0>(v11, (const struct std::nothrow_t *)(16 * v18));
    throw;
  }
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricFieldInfo>>::_Change_array((char **)a1, v11, v8, v18);
  return v12;
}
