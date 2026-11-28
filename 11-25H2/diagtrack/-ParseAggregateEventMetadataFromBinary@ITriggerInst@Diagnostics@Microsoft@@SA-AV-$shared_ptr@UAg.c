/*
 * XREFs of ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18006080C
 * Callers:
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005F210 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ReadAggregateDataFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x1800619E8 (-ReadAggregateDataFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180015AA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??1AggregateField@Diagnostics@Microsoft@@QEAA@XZ @ 0x180018958 (--1AggregateField@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXXZ @ 0x18001899C (-_Tidy@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$ba.c)
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x1800189E8 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x180018A54 (--1-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$allocator@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180026F84 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??$DeserializeSimpleVector@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x180027E14 (--$DeserializeSimpleVector@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x18002ADDC (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Tidy@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180075D40 (-_Tidy@-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionValue@Diagnostics@.c)
 *     ??1DimensionValue@Diagnostics@Microsoft@@QEAA@XZ @ 0x180077A2C (--1DimensionValue@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18007B470 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??0?$map@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@@std@@QEAA@XZ @ 0x180083EAC (--0-$map@U_GUID@@U-$pair@U_GUID@@J@std@@ULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@U-$pair@U_GU.c)
 *     ??0?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA@AEBUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@@Z @ 0x180083F5C (--0-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCas.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x18008B080 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@UAggregateEventMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B27B8 (--$make_shared@UAggregateEventMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UAggreg.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800BE6E4 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x1800BEB48 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800C9D48 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?_from_integral@EventAggregationMode@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800EE370 (-_from_integral@EventAggregationMode@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ??1?$map@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800F40F4 (--1-$map@_KV-$vector@_KV-$allocator@_K@std@@@std@@U-$less@_K@2@V-$allocator@U-$pair@$$CB_KV-$vec.c)
 *     ??$_Erase_tree_and_orphan@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@1@@Z @ 0x1800F4154 (--$_Erase_tree_and_orphan@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$vector@_KV-$allocator@_K@s.c)
 *     ??1?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x1800F63D4 (--1-$_Tree@V-$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U-$less@_K@std@@V-$allocator.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1800F6404 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@.c)
 *     ??1?$map@_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800F64E8 (--1-$map@_KV-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionValue@Diagnos.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@@Z @ 0x1800F6518 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$vector@UDimensionValue@Diagnostics@Mi.c)
 *     ??0?$map@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@@std@@QEAA@XZ @ 0x18010AA84 (--0-$map@_KUAggregateField@Diagnostics@Microsoft@@U-$less@_K@std@@V-$allocator@U-$pair@$$CB_KUAg.c)
 *     ??0DimensionValue@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x180117FAC (--0DimensionValue@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ??0?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18012B65C (--0-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$basic_.c)
 *     ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@AEBV01@@Z @ 0x18012B698 (--0-$vector@KV-$allocator@K@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?DeserializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@7@@Z @ 0x180135850 (-DeserializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonCo.c)
 *     ??$DeserializeSimpleVector@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$vector@KV?$allocator@K@std@@@6@@Z @ 0x180140FB0 (--$DeserializeSimpleVector@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ??$DeserializeSimpleVector@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$vector@_KV?$allocator@_K@std@@@6@@Z @ 0x18014240C (--$DeserializeSimpleVector@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJs.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tmap_traits@_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@1@@Z @ 0x180183224 (--$insert@$0A@$0A@@-$_Tree@V-$_Tmap_traits@_KV-$vector@UDimensionValue@Diagnostics@Microsoft@@V-.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@1@@Z @ 0x180183444 (--$insert@$0A@$0A@@-$_Tree@V-$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U-$less@_K@s.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tmap_traits@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@1@@Z @ 0x1801835AC (--$insert@$0A@$0A@@-$_Tree@V-$_Tmap_traits@_KV-$vector@_KV-$allocator@_K@std@@@std@@U-$less@_K@2.c)
 *     ??0?$map@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@@std@@QEAA@$$QEAV01@@Z @ 0x18018BAC0 (--0-$map@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$allocator@E@std@@@std@@U-$le.c)
 *     ??$?0AEA_KUAggregateField@Diagnostics@Microsoft@@$0A@@?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@QEAA@AEA_K$$QEAUAggregateField@Diagnostics@Microsoft@@@Z @ 0x18018EA44 (--$-0AEA_KUAggregateField@Diagnostics@Microsoft@@$0A@@-$pair@$$CB_KUAggregateField@Diagnostics@M.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UsageAndQualityInsights@@@details@wil@@QEAA_NXZ @ 0x1801F85B0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UsageAndQualityInsig_ea_1801F85B0.c)
 *     ??$MakeEnumSet@VFieldAggregationMode@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$0L@@std@@V?$initializer_list@VFieldAggregationMode@Diagnostics@Microsoft@@@5@@Z @ 0x1802B8148 (--$MakeEnumSet@VFieldAggregationMode@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@S.c)
 *     ??$_Emplace_reallocate@UDimensionValue@Diagnostics@Microsoft@@@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUDimensionValue@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1802B86DC (--$_Emplace_reallocate@UDimensionValue@Diagnostics@Microsoft@@@-$vector@UDimensionValue@Diagnost.c)
 *     ?ParseAggregateFieldValues@ITriggerInst@Diagnostics@Microsoft@@CAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$map@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@@std@@@Z @ 0x1802B9B98 (-ParseAggregateFieldValues@ITriggerInst@Diagnostics@Microsoft@@CAXAEBVJsonBuilder@@VJsonConstIte.c)
 */

// Hidden C++ exception states: #wind=23
std::_Ref_count_base **__fastcall Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary(
        std::_Ref_count_base **a1,
        __int64 *a2,
        __int64 a3)
{
  std::_Ref_count_base **result; // rax
  __int128 v6; // xmm6
  int v7; // r9d
  int v8; // r9d
  int v9; // r9d
  int v10; // r9d
  std::_Ref_count_base *v11; // rbx
  int v12; // r9d
  __int64 v13; // rdx
  int v14; // r9d
  __int64 *v15; // r15
  int v16; // ebx
  unsigned int Index; // r14d
  JsonBuilder *v18; // r12
  int v19; // r9d
  int v20; // r9d
  __int128 v21; // xmm6
  int v22; // r9d
  int v23; // r9d
  int v24; // r9d
  int v25; // r9d
  int v26; // r9d
  int v27; // r9d
  _QWORD *v28; // r14
  _QWORD *v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // r12
  JsonBuilder *v33; // r15
  __int64 v34; // rbx
  unsigned int v35; // r14d
  int v36; // r9d
  __int64 *v37; // rcx
  unsigned int v38; // r15d
  int v39; // r9d
  __int128 v40; // xmm6
  int v41; // r9d
  int v42; // r9d
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // r8
  __int64 v47; // rcx
  __int64 v48; // rax
  _QWORD *v49; // r14
  _QWORD *v50; // rbx
  __int64 v51; // rcx
  __int64 v52; // rcx
  JsonBuilder *v53; // r14
  unsigned int v54; // ebx
  JsonBuilder *v55; // r15
  int v56; // r9d
  __int128 v57; // xmm6
  int v58; // r9d
  __int64 v59; // r8
  __int64 v60; // rcx
  __int64 v61; // rax
  _QWORD *v62; // rsi
  _QWORD *v63; // rbx
  __int64 v64; // rcx
  __int64 v65; // rcx
  const char *v66; // r9
  int v67; // [rsp+20h] [rbp-428h]
  int v68; // [rsp+20h] [rbp-428h]
  char v69; // [rsp+30h] [rbp-418h] BYREF
  char v70; // [rsp+31h] [rbp-417h] BYREF
  __int128 v71; // [rsp+40h] [rbp-408h] BYREF
  __int128 v72; // [rsp+50h] [rbp-3F8h] BYREF
  __int128 v73; // [rsp+60h] [rbp-3E8h] BYREF
  _DWORD v74[4]; // [rsp+70h] [rbp-3D8h] BYREF
  __int128 v75; // [rsp+80h] [rbp-3C8h] BYREF
  _DWORD v76[4]; // [rsp+90h] [rbp-3B8h] BYREF
  JsonBuilder *v77[2]; // [rsp+A0h] [rbp-3A8h] BYREF
  JsonBuilder *v78[2]; // [rsp+B0h] [rbp-398h] BYREF
  __int128 v79; // [rsp+C0h] [rbp-388h] BYREF
  std::_Ref_count_base *v80[2]; // [rsp+D0h] [rbp-378h] BYREF
  int v81[4]; // [rsp+E0h] [rbp-368h] BYREF
  JsonBuilder *v82[2]; // [rsp+F0h] [rbp-358h] BYREF
  int v83[2]; // [rsp+100h] [rbp-348h] BYREF
  unsigned int v84; // [rsp+108h] [rbp-340h]
  __int128 v85; // [rsp+110h] [rbp-338h] BYREF
  __int64 v86; // [rsp+120h] [rbp-328h] BYREF
  __int64 v87; // [rsp+128h] [rbp-320h]
  __int64 v88; // [rsp+130h] [rbp-318h] BYREF
  __int64 v89; // [rsp+138h] [rbp-310h]
  __int64 v90; // [rsp+140h] [rbp-308h] BYREF
  __int64 v91; // [rsp+148h] [rbp-300h]
  __int128 v92; // [rsp+150h] [rbp-2F8h] BYREF
  __int64 v93; // [rsp+160h] [rbp-2E8h]
  __int128 v94; // [rsp+168h] [rbp-2E0h] BYREF
  __int64 v95; // [rsp+178h] [rbp-2D0h]
  __int128 v96; // [rsp+180h] [rbp-2C8h] BYREF
  __int64 v97; // [rsp+190h] [rbp-2B8h]
  std::_Ref_count_base **v98; // [rsp+1A0h] [rbp-2A8h]
  __int128 v99; // [rsp+1A8h] [rbp-2A0h] BYREF
  __int64 v100; // [rsp+1B8h] [rbp-290h]
  __int128 v101; // [rsp+1C0h] [rbp-288h] BYREF
  __int64 v102; // [rsp+1D0h] [rbp-278h]
  _BYTE v103[16]; // [rsp+1D8h] [rbp-270h] BYREF
  __int128 v104; // [rsp+1F8h] [rbp-250h] BYREF
  __int64 v105; // [rsp+208h] [rbp-240h]
  __int64 v106; // [rsp+210h] [rbp-238h]
  __int128 v107; // [rsp+218h] [rbp-230h] BYREF
  __int64 v108; // [rsp+228h] [rbp-220h]
  __int64 v109; // [rsp+230h] [rbp-218h]
  _OWORD v110[2]; // [rsp+238h] [rbp-210h] BYREF
  _DWORD v111[2]; // [rsp+260h] [rbp-1E8h] BYREF
  __int64 v112; // [rsp+268h] [rbp-1E0h]
  __int64 v113; // [rsp+270h] [rbp-1D8h]
  __int64 v114; // [rsp+278h] [rbp-1D0h]
  int v115; // [rsp+280h] [rbp-1C8h]
  int v116; // [rsp+284h] [rbp-1C4h]
  char v117[40]; // [rsp+288h] [rbp-1C0h] BYREF
  int v118; // [rsp+2B0h] [rbp-198h] BYREF
  char v119[32]; // [rsp+2B8h] [rbp-190h] BYREF
  int v120; // [rsp+2D8h] [rbp-170h]
  __int64 v121; // [rsp+2E0h] [rbp-168h]
  char v122[24]; // [rsp+2E8h] [rbp-160h] BYREF
  char v123[24]; // [rsp+300h] [rbp-148h] BYREF
  char v124[32]; // [rsp+318h] [rbp-130h] BYREF
  char v125[24]; // [rsp+338h] [rbp-110h] BYREF
  char v126[8]; // [rsp+350h] [rbp-F8h] BYREF
  char v127[152]; // [rsp+358h] [rbp-F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+448h] [rbp+0h]

  v98 = a1;
  *(_QWORD *)&v72 = L"aemd";
  *((_QWORD *)&v72 + 1) = 4LL;
  JsonBuilder::find<>(a2, (__int64)&v85, a3, (__int64)&v72);
  if ( DWORD2(v85) )
  {
    try
    {
      if ( *(_BYTE *)(*(_QWORD *)v85 + 4LL * DWORD2(v85) + 7) != 0xFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xA02,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
          (const char *)0x8007000DLL,
          v67);
      std::make_shared<Microsoft::Diagnostics::AggregateEventMetadata,>(v80);
      v73 = *(_OWORD *)&off_18039CC20;
      v6 = v85;
      v72 = v85;
      LOBYTE(v7) = 1;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
        (_DWORD)a2,
        (unsigned int)&v72,
        (unsigned int)&v73,
        v7,
        (__int64)v80[0]);
      v73 = *(_OWORD *)&off_18039CC30;
      v72 = v6;
      LOBYTE(v8) = 1;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
        (_DWORD)a2,
        (unsigned int)&v72,
        (unsigned int)&v73,
        v8,
        (__int64)v80[0] + 8);
      v73 = *(_OWORD *)&off_18039CC10;
      v72 = v6;
      LOBYTE(v9) = 1;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
        (_DWORD)a2,
        (unsigned int)&v72,
        (unsigned int)&v73,
        v9,
        (__int64)v80[0] + 16);
      v73 = *(_OWORD *)&off_18039CBF0;
      v72 = v6;
      LOBYTE(v10) = 1;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
        (_DWORD)a2,
        (unsigned int)&v72,
        (unsigned int)&v73,
        v10,
        (__int64)v80[0] + 20);
      v11 = v80[0];
      v69 = 0;
      v73 = *(_OWORD *)&off_180380040;
      v72 = v6;
      LOBYTE(v12) = 1;
      if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
                              (_DWORD)a2,
                              (unsigned int)&v72,
                              (unsigned int)&v73,
                              v12,
                              (__int64)&v69) )
      {
        LOBYTE(v13) = v69;
        *((_BYTE *)v11 + 24) = *(_BYTE *)Microsoft::Diagnostics::EventAggregationMode::_from_integral(&v69, v13);
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UsageAndQualityInsights>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UsageAndQualityInsights>::GetImpl'::`2'::impl) )
      {
        v73 = *(_OWORD *)&off_18039CC00;
        v72 = v6;
        LOBYTE(v14) = 1;
        Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
          (_DWORD)a2,
          (unsigned int)&v72,
          (unsigned int)&v73,
          v14,
          (__int64)v80[0] + 88);
      }
      v73 = *(_OWORD *)&off_18039CC40;
      v72 = v6;
      LOBYTE(v14) = 1;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
        (_DWORD)a2,
        (unsigned int)&v72,
        (unsigned int)&v73,
        v14,
        (__int64)v80[0] + 80);
      std::map<unsigned __int64,Microsoft::Diagnostics::AggregateField>::map<unsigned __int64,Microsoft::Diagnostics::AggregateField>(&v90);
      *(_QWORD *)&v72 = L"agdps";
      *((_QWORD *)&v72 + 1) = 5LL;
      JsonBuilder::find<>(a2, (__int64)v77, (__int64)&v85, (__int64)&v72);
      if ( LODWORD(v77[1]) )
      {
        v15 = (__int64 *)v77[0];
        if ( *(_BYTE *)(*(_QWORD *)v77[0] + 4LL * LODWORD(v77[1]) + 7) != 0xFE )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xA39,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
            (const char *)0x8007000DLL,
            v68);
        v69 = 0;
        *(_QWORD *)&v72 = &v69;
        *((_QWORD *)&v72 + 1) = &v70;
        Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::FieldAggregationMode>(v76, &v72);
        *(_QWORD *)v83 = 0LL;
        JsonBuilder::cbegin(v15, (__int64)v82, (__int64)v77);
        v16 = v76[0];
        Index = (unsigned int)v82[1];
        v18 = v82[0];
        while ( 1 )
        {
          JsonBuilder::cend(v15, &v79, v77);
          if ( Index == DWORD2(v79) )
            break;
          if ( *(_BYTE *)(*(_QWORD *)v18 + 4LL * Index + 7) != 0xFF )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0xA40,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
              (const char *)0x87C52502LL,
              v68);
          *(_OWORD *)v81 = *(_OWORD *)&off_18039CBE0;
          v71 = *(_OWORD *)v82;
          LOBYTE(v19) = 0;
          Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
            (_DWORD)a2,
            (unsigned int)&v71,
            (unsigned int)v81,
            v19,
            (__int64)v83);
          *(_QWORD *)&v73 = L"agf";
          *((_QWORD *)&v73 + 1) = 3LL;
          JsonBuilder::find<>(a2, (__int64)v78, (__int64)v82, (__int64)&v73);
          if ( LODWORD(v78[1]) )
          {
            if ( *(_BYTE *)(*(_QWORD *)v78[0] + 4LL * LODWORD(v78[1]) + 7) != 0xFF )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0xA4C,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
                (const char *)0x8007000DLL,
                v68);
            *(_QWORD *)v81 = 0LL;
            v71 = *(_OWORD *)&off_180380040;
            v21 = *(_OWORD *)v78;
            v75 = *(_OWORD *)v78;
            LOBYTE(v20) = 0;
            if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
                                    (_DWORD)a2,
                                    (unsigned int)&v75,
                                    (unsigned int)&v71,
                                    v20,
                                    (__int64)v81) )
              v16 = v81[0] & 0x7FF;
            v101 = 0LL;
            v102 = 0LL;
            v75 = *(_OWORD *)&off_18039CBA0;
            v71 = v21;
            LOBYTE(v22) = 1;
            Microsoft::Diagnostics::ScenarioObjectCache::DeserializeStringVectorA(
              (_DWORD)a2,
              (unsigned int)&v71,
              (unsigned int)&v75,
              v22,
              (__int64)&v101);
            v99 = 0LL;
            v100 = 0LL;
            v75 = *(_OWORD *)&off_18039CBB0;
            v71 = v21;
            LOBYTE(v23) = 1;
            Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleVector<unsigned long>(
              (_DWORD)a2,
              (unsigned int)&v71,
              (unsigned int)&v75,
              v23,
              (__int64)&v99);
            std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>(&v72);
            v75 = v21;
            Microsoft::Diagnostics::ITriggerInst::ParseAggregateFieldValues(a2, &v75, &v72);
            v104 = 0LL;
            v105 = 0LL;
            v106 = 7LL;
            LOWORD(v104) = 0;
            v75 = *(_OWORD *)&off_18039CB80;
            v71 = v21;
            LOBYTE(v24) = 1;
            Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
              (_DWORD)a2,
              (unsigned int)&v71,
              (unsigned int)&v75,
              v24,
              (__int64)&v104);
            v107 = 0LL;
            v108 = 0LL;
            v109 = 7LL;
            LOWORD(v107) = 0;
            v75 = *(_OWORD *)&off_18039CB90;
            v71 = v21;
            LOBYTE(v25) = 0;
            Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
              (_DWORD)a2,
              (unsigned int)&v71,
              (unsigned int)&v75,
              v25,
              (__int64)&v107);
            v74[0] = 0;
            v75 = *(_OWORD *)&off_18039CB60;
            v71 = v21;
            LOBYTE(v26) = 0;
            Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
              (_DWORD)a2,
              (unsigned int)&v71,
              (unsigned int)&v75,
              v26,
              (__int64)v74);
            *(_QWORD *)v81 = 0LL;
            v75 = *(_OWORD *)&off_18039CB70;
            v71 = v21;
            LOBYTE(v27) = 0;
            Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
              (_DWORD)a2,
              (unsigned int)&v71,
              (unsigned int)&v75,
              v27,
              (__int64)v81);
            v75 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v107);
            v118 = v16;
            std::wstring::wstring(v119, &v75);
            v120 = v74[0];
            v121 = *(_QWORD *)v81;
            std::vector<std::string>::vector<std::string>(v122, &v101);
            std::vector<unsigned long>::vector<unsigned long>(v123, &v99);
            std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(v124, &v104);
            std::map<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>>::map<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>>(
              v125,
              &v72);
            std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>(
              v126,
              v83,
              &v118);
            std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>::insert<0,0>(
              &v90,
              v103,
              v126);
            Microsoft::Diagnostics::AggregateField::~AggregateField((Microsoft::Diagnostics::AggregateField *)v127);
            Microsoft::Diagnostics::AggregateField::~AggregateField((Microsoft::Diagnostics::AggregateField *)&v118);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v107);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v104);
            std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::~_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>((void **)&v72);
            std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64)&v99);
            std::vector<std::string>::_Tidy((char **)&v101);
          }
          Index = JsonBuilder::NextIndex(v18, Index);
          LODWORD(v82[1]) = Index;
        }
        v28 = (_QWORD *)((char *)v80[0] + 64);
        if ( (__int64 *)v80[0] + 8 != &v90 )
        {
          v29 = (_QWORD *)*v28;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>,void *>>>(
            (char *)v80[0] + 64,
            (char *)v80[0] + 64,
            *(_QWORD *)(*v28 + 8LL));
          v29[1] = v29;
          *v29 = v29;
          v29[2] = v29;
          v28[1] = 0LL;
          v30 = *v28;
          *v28 = v90;
          v90 = v30;
          v31 = v28[1];
          v28[1] = v91;
          v91 = v31;
        }
      }
      *(_QWORD *)v81 = 0LL;
      v74[0] = 0;
      v110[0] = 0LL;
      v110[1] = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v110[0]) = 0;
      std::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>(&v88);
      v92 = 0LL;
      v32 = 0LL;
      v93 = 0LL;
      v96 = 0LL;
      v97 = 0LL;
      *(_QWORD *)&v73 = L"dmvs";
      *((_QWORD *)&v73 + 1) = 4LL;
      JsonBuilder::find<>(a2, (__int64)v77, (__int64)&v85, (__int64)&v73);
      if ( LODWORD(v77[1]) )
      {
        v33 = v77[0];
        if ( *(_BYTE *)(*(_QWORD *)v77[0] + 4LL * LODWORD(v77[1]) + 7) != 0xFE )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xA9B,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
            (const char *)0x8007000DLL,
            v68);
        JsonBuilder::cbegin((__int64 *)v77[0], (__int64)v82, (__int64)v77);
        v34 = *((_QWORD *)&v92 + 1);
        v35 = (unsigned int)v82[1];
        while ( 1 )
        {
          JsonBuilder::cend(v33, &v75, v77);
          if ( v35 == DWORD2(v75) )
            break;
          if ( *(_BYTE *)(*(_QWORD *)v82[0] + 4LL * v35 + 7) != 0xFF )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0xA9F,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
              (const char *)0x87C52502LL,
              v68);
          v71 = *(_OWORD *)&off_18039CC30;
          v79 = *(_OWORD *)v82;
          LOBYTE(v36) = 0;
          Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
            (_DWORD)a2,
            (unsigned int)&v79,
            (unsigned int)&v71,
            v36,
            (__int64)v81);
          *(_QWORD *)&v73 = L"dmnep";
          *((_QWORD *)&v73 + 1) = 5LL;
          JsonBuilder::find<>(a2, (__int64)v83, (__int64)v82, (__int64)&v73);
          if ( *(_BYTE *)(**(_QWORD **)v83 + 4LL * v84 + 7) != 0xFE )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0xAA8,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
              (const char *)0x8007000DLL,
              v68);
          JsonBuilder::cbegin(*(__int64 **)v83, (__int64)v78, (__int64)v83);
          v38 = (unsigned int)v78[1];
          while ( 1 )
          {
            JsonBuilder::cend(v37, &v72, v83);
            if ( v38 == DWORD2(v72) )
              break;
            if ( *(_BYTE *)(*(_QWORD *)v78[0] + 4LL * v38 + 7) != 0xFF )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0xAAC,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
                (const char *)0x8007000DLL,
                v68);
            v71 = *(_OWORD *)&off_18039CB20;
            v40 = *(_OWORD *)v78;
            v79 = *(_OWORD *)v78;
            LOBYTE(v39) = 0;
            Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
              (_DWORD)a2,
              (unsigned int)&v79,
              (unsigned int)&v71,
              v39,
              (__int64)v74);
            v71 = *(_OWORD *)&off_18039CB10;
            v79 = v40;
            Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleVector<unsigned char>(
              (__int64)a2,
              (__int64)&v79,
              (JsonBuilder **)&v71,
              0,
              &v96);
            v76[0] = 0;
            v71 = *(_OWORD *)&off_18039CB30;
            v79 = v40;
            LOBYTE(v41) = 0;
            Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
              (_DWORD)a2,
              (unsigned int)&v79,
              (unsigned int)&v71,
              v41,
              (__int64)v76);
            v71 = *(_OWORD *)&off_18039CB00;
            v79 = v40;
            LOBYTE(v42) = 0;
            Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
              (_DWORD)a2,
              (unsigned int)&v79,
              (unsigned int)&v71,
              v42,
              (__int64)v110);
            v111[0] = v74[0];
            v111[1] = 0;
            v43 = v97;
            v97 = 0LL;
            v44 = *((_QWORD *)&v96 + 1);
            v45 = v96;
            v96 = 0uLL;
            v112 = v45;
            v113 = v44;
            v114 = v43;
            v115 = v76[0];
            v116 = 0;
            std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(v117, v110);
            if ( v34 == v32 )
            {
              std::vector<Microsoft::Diagnostics::DimensionValue>::_Emplace_reallocate<Microsoft::Diagnostics::DimensionValue>(
                &v92,
                v34,
                v111);
              v32 = v93;
              v34 = *((_QWORD *)&v92 + 1);
            }
            else
            {
              Microsoft::Diagnostics::DimensionValue::DimensionValue(v34, v111);
              v34 += 72LL;
              *((_QWORD *)&v92 + 1) = v34;
            }
            Microsoft::Diagnostics::DimensionValue::~DimensionValue((Microsoft::Diagnostics::DimensionValue *)v111);
            v38 = JsonBuilder::NextIndex(v78[0], v38);
            LODWORD(v78[1]) = v38;
            v37 = *(__int64 **)v83;
          }
          *(_QWORD *)&v104 = *(_QWORD *)v81;
          v46 = v32;
          v32 = 0LL;
          v93 = 0LL;
          v47 = v34;
          v34 = 0LL;
          v48 = v92;
          v92 = 0uLL;
          *((_QWORD *)&v104 + 1) = v48;
          v105 = v47;
          v106 = v46;
          std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::DimensionValue>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>>,0>>::insert<0,0>(
            &v88,
            v103,
            &v104);
          std::vector<Microsoft::Diagnostics::DimensionValue>::_Tidy((char *)&v104 + 8);
          v35 = JsonBuilder::NextIndex(v82[0], v35);
          LODWORD(v82[1]) = v35;
          v33 = v77[0];
        }
        v49 = (_QWORD *)((char *)v80[0] + 32);
        if ( (__int64 *)v80[0] + 4 != &v88 )
        {
          v50 = (_QWORD *)*v49;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>,void *>>>(
            (char *)v80[0] + 32,
            (char *)v80[0] + 32,
            *(_QWORD *)(*v49 + 8LL));
          v50[1] = v50;
          *v50 = v50;
          v50[2] = v50;
          v49[1] = 0LL;
          v51 = *v49;
          *v49 = v88;
          v88 = v51;
          v52 = v49[1];
          v49[1] = v89;
          v89 = v52;
        }
      }
      v94 = 0LL;
      v95 = 0LL;
      std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>(&v86);
      *(_QWORD *)&v73 = L"dmfdId";
      *((_QWORD *)&v73 + 1) = 6LL;
      JsonBuilder::find<>(a2, (__int64)v78, (__int64)&v85, (__int64)&v73);
      if ( LODWORD(v78[1]) )
      {
        v53 = v78[0];
        if ( *(_BYTE *)(*(_QWORD *)v78[0] + 4LL * LODWORD(v78[1]) + 7) != 0xFE )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xADA,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
            (const char *)0x8007000DLL,
            v68);
        JsonBuilder::cbegin((__int64 *)v78[0], (__int64)v77, (__int64)v78);
        v54 = (unsigned int)v77[1];
        v55 = v77[0];
        while ( 1 )
        {
          JsonBuilder::cend(v53, &v75, v78);
          if ( v54 == DWORD2(v75) )
            break;
          if ( *(_BYTE *)(*(_QWORD *)v55 + 4LL * v54 + 7) != 0xFF )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0xADE,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
              (const char *)0x87C52502LL,
              v68);
          v71 = *(_OWORD *)&off_18039CC30;
          v57 = *(_OWORD *)v77;
          v79 = *(_OWORD *)v77;
          LOBYTE(v56) = 0;
          Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
            (_DWORD)a2,
            (unsigned int)&v79,
            (unsigned int)&v71,
            v56,
            (__int64)v81);
          v71 = *(_OWORD *)&off_18039CAF0;
          v79 = v57;
          LOBYTE(v58) = 0;
          Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleVector<unsigned __int64>(
            (_DWORD)a2,
            (unsigned int)&v79,
            (unsigned int)&v71,
            v58,
            (__int64)&v94);
          *(_QWORD *)&v104 = *(_QWORD *)v81;
          v59 = v95;
          v95 = 0LL;
          v60 = *((_QWORD *)&v94 + 1);
          v61 = v94;
          v94 = 0uLL;
          *((_QWORD *)&v104 + 1) = v61;
          v105 = v60;
          v106 = v59;
          std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<unsigned __int64>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>,0>>::insert<0,0>(
            &v86,
            v103,
            &v104);
          std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>((__int64 *)&v104 + 1);
          v54 = JsonBuilder::NextIndex(v55, v54);
          LODWORD(v77[1]) = v54;
        }
        v62 = (_QWORD *)((char *)v80[0] + 48);
        if ( (__int64 *)v80[0] + 6 != &v86 )
        {
          v63 = (_QWORD *)*v62;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>,void *>>>(
            (char *)v80[0] + 48,
            (char *)v80[0] + 48,
            *(_QWORD *)(*v62 + 8LL));
          v63[1] = v63;
          *v63 = v63;
          v63[2] = v63;
          v62[1] = 0LL;
          v64 = *v62;
          *v62 = v86;
          v86 = v64;
          v65 = v62[1];
          v62[1] = v87;
          v87 = v65;
        }
      }
      *a1 = v80[0];
      a1[1] = v80[1];
      *(_OWORD *)v80 = 0LL;
      std::map<unsigned __int64,std::vector<unsigned __int64>>::~map<unsigned __int64,std::vector<unsigned __int64>>(&v86);
      std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>((__int64 *)&v94);
      std::vector<unsigned char>::_Tidy((__int64)&v96);
      std::vector<Microsoft::Diagnostics::DimensionValue>::_Tidy(&v92);
      std::map<unsigned __int64,std::vector<Microsoft::Diagnostics::DimensionValue>>::~map<unsigned __int64,std::vector<Microsoft::Diagnostics::DimensionValue>>(&v88);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v110);
      std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>(&v90);
      if ( v80[1] )
        std::_Ref_count_base::_Decref(v80[1]);
      result = a1;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xAF5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
        v66);
      result = v98;
      *v98 = 0LL;
      result[1] = 0LL;
    }
  }
  else
  {
    *a1 = 0LL;
    a1[1] = 0LL;
    return a1;
  }
  return result;
}
