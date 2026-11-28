/*
 * XREFs of ??$_Reallocate@$00@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAXAEA_K@Z @ 0x1802C668C
 * Callers:
 *     ?DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VDeserializeType@EnumDetails@23@@Z @ 0x1800A71F4 (-DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonCons.c)
 *     ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A8060 (-ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?shrink_to_fit@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800A88EC (-shrink_to_fit@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 *     ?reserve@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x18015CCD8 (-reserve@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPai.c)
 * Callees:
 *     ??$_Uninitialized_move@PEAUtagDIAGNOSTIC_COLLECTION_STATE@@V?$allocator@UtagDIAGNOSTIC_COLLECTION_STATE@@@std@@@std@@YAPEAUtagDIAGNOSTIC_COLLECTION_STATE@@QEAU1@0PEAU1@AEAV?$allocator@UtagDIAGNOSTIC_COLLECTION_STATE@@@0@@Z @ 0x1800EAE50 (--$_Uninitialized_move@PEAUtagDIAGNOSTIC_COLLECTION_STATE@@V-$allocator@UtagDIAGNOSTIC_COLLECTIO.c)
 *     ?allocate@?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@_K@Z @ 0x1800EAE90 (-allocate@-$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEAAPEAUScenarioDbLooku.c)
 *     ?_Change_array@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUScenarioDbLookupPair@Diagnostics@Microsoft@@_K1@Z @ 0x180152788 (-_Change_array@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 *     ??1_Simple_reallocation_guard@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180234530 (--1_Simple_reallocation_guard@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Reallocate<1>(
        __int64 *a1,
        unsigned __int64 *a2)
{
  __int64 v4; // rdi
  char *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rbx
  void *v8; // rcx
  __int64 v9; // r9
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = (a1[1] - *a1) >> 4;
  v5 = (char *)std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>::allocate((__int64)a1, *a2);
  v6 = a1[1];
  v7 = (__int64)v5;
  v8 = (void *)*a1;
  v10[2] = *a2;
  v10[0] = a1;
  std::_Uninitialized_move<tagDIAGNOSTIC_COLLECTION_STATE *>(v8, v6, v5);
  v9 = *a2;
  v10[1] = 0LL;
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Change_array(a1, v7, v4, v9);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Simple_reallocation_guard::~_Simple_reallocation_guard((__int64)v10);
}
