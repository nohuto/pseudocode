/*
 * XREFs of ??$_Emplace_reallocate@V?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@1@@Z @ 0x18010D4E4
 * Callers:
 *     ?GetDeploymentFilters@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18028EAF0 (-GetDeploymentFilters@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$vector@V-$shared_ptr@$$CBVIFil.c)
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18028FC0C (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ??$construct@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@V12@@?$_Default_allocator_traits@V?$allocator@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@@1@QEAV?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@1@$$QEAV31@@Z @ 0x18002AF20 (--$construct@V-$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@V12@@-$_.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x18010CC00 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18010D5F0 (--$_Uninitialized_move@PEAV-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@2@_K1@Z @ 0x18010D64C (-_Change_array@-$vector@V-$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@V-$allocato.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$tuple@J_J@std@@@std@@@std@@YAPEAV?$tuple@J_J@0@AEAV?$allocator@V?$tuple@J_J@std@@@0@AEA_K@Z @ 0x1801D3E48 (--$_Allocate_at_least_helper@V-$allocator@V-$tuple@J_J@std@@@std@@@std@@YAPEAV-$tuple@J_J@0@AEAV.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterDef>>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // r15
  __int64 v11; // r12
  __int64 v12; // r13
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdi
  _QWORD *v16; // rsi
  __int64 v17; // [rsp+20h] [rbp-48h]
  __int64 v18; // [rsp+78h] [rbp+10h] BYREF
  _QWORD *v19; // [rsp+80h] [rbp+18h]
  _QWORD *v20; // [rsp+88h] [rbp+20h]

  v19 = a3;
  v5 = a2 - *a1;
  v6 = (a1[1] - *a1) >> 4;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v11 = v6 + 1;
  v12 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v6 + 1);
  v18 = v12;
  v15 = std::_Allocate_at_least_helper<std::allocator<std::tuple<long,__int64>>>(v13, &v18);
  v17 = v15;
  v16 = (_QWORD *)(v15 + (v5 & 0xFFFFFFFFFFFFFFF0uLL));
  v9 = v16 + 2;
  v20 = v16 + 2;
  std::_Default_allocator_traits<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IScenarioTelemetryEventDef const>>>::construct<std::shared_ptr<Microsoft::Diagnostics::IScenarioTelemetryEventDef const>,std::shared_ptr<Microsoft::Diagnostics::IScenarioTelemetryEventDef const>>(
    v14,
    v16,
    v19);
  v7 = a1[1];
  v8 = *a1;
  if ( a2 == v7 )
  {
    v9 = (_QWORD *)v15;
  }
  else
  {
    std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>(
      v8,
      a2,
      v15,
      a1,
      v15);
    v8 = a2;
    v7 = a1[1];
  }
  std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>(
    v8,
    v7,
    v9,
    a1,
    v17);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricFieldInfo>>::_Change_array(a1, v15, v11, v12);
  return v16;
}
