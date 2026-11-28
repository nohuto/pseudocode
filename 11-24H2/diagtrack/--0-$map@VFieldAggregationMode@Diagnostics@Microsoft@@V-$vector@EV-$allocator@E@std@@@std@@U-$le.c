/*
 * XREFs of ??0?$map@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@@std@@QEAA@$$QEAV01@@Z @ 0x18018BC20
 * Callers:
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18006080C (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x180063B4C (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ??0AggregateField@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x18011D1B0 (--0AggregateField@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ??$construct@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@1@QEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x18026E1FC (--$construct@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@U1234@@-$_Default_all.c)
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBV?$unordered_map@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@U?$hash@U_GUID@@@3@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@@5@@Z @ 0x1802710E0 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$map@UScenarioDbLo.c)
 *     ??0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x180313D9C (--0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 * Callees:
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@1@@Z @ 0x180083E48 (--$_Buyheadnode@V-$allocator@U-$_Tree_node@U-$pair@$$CBVFieldAggregationMode@Diagnostics@Microso.c)
 */

__int64 *__fastcall std::map<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>>::map<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 *result; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v4 = std::_Tree_node<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>,void *>>>();
  *a1 = v4;
  *a1 = *a2;
  *a2 = v4;
  v5 = a1[1];
  a1[1] = a2[1];
  result = a1;
  a2[1] = v5;
  return result;
}
