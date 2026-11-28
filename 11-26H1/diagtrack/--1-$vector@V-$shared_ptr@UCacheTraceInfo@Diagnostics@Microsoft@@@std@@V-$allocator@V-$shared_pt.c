/*
 * XREFs of ??1?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800F0320
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x1800351D8 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x180052B54 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EF984 (--1ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800EFBE0 (--1-$vector@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x1800F17A4 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800F4CEC (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@QEAA@XZ @ 0x18014E274 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$vector@V-$shar.c)
 *     ??1WorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x18018F2A0 (--1WorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$_Tidy_guard@V?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x180190598 (--1-$_Tidy_guard@V-$vector@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801BB3D0 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ??4?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801F2D0C (--4-$vector@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x180285088 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ??1AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802BFA68 (--1AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x1802C1EB0 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::set_::_1_::dtor$1 @ 0x18036D204 (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpResponse___--set.c)
 *     _Microsoft::Diagnostics::AotSlot::GetRandomAot_::_1_::dtor$1 @ 0x18036D371 (_Microsoft--Diagnostics--AotSlot--GetRandomAot_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioManager::AcceptScenario_::_1_::dtor$4 @ 0x18036E507 (_Microsoft--Diagnostics--ScenarioManager--AcceptScenario_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$13 @ 0x18036EC79 (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::AotSlot::GetRandomAot_::_1_::dtor$2 @ 0x180376449 (_Microsoft--Diagnostics--AotSlot--GetRandomAot_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AotSlot::GetRandomAot_::_1_::dtor$3 @ 0x18037645B (_Microsoft--Diagnostics--AotSlot--GetRandomAot_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AotSlot::GetRandomAot_::_1_::dtor$4 @ 0x18037646D (_Microsoft--Diagnostics--AotSlot--GetRandomAot_--_1_--dtor$4.c)
 *     _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::_CancelInternal_::_1_::dtor$0 @ 0x180389ED9 (_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnostics--HttpResponse___--_Ca.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>(
        _QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  std::_Ref_count_base *v4; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    v3 = a1[1];
    while ( v1 != v3 )
    {
      v4 = *(std::_Ref_count_base **)(v1 + 8);
      if ( v4 )
        std::_Ref_count_base::_Decref(v4);
      v1 += 16LL;
    }
    result = std::_Deallocate<16>(*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
