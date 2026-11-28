/*
 * XREFs of ?AddParameter@IFilterNode@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180110CF8
 * Callers:
 *     ?ParseFromXml@ScriptFilter@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18029F2D0 (-ParseFromXml@ScriptFilter@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState.c)
 *     ?ParseFromJson@ScriptFilterParser@Diagnostics@Microsoft@@SAJV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1802C3B40 (-ParseFromJson@ScriptFilterParser@Diagnostics@Microsoft@@SAJV-$iter_impl@$$CBV-$basic_json@Vmap@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x180110D4C (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ??$_Construct_in_place@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@std@@YAXAEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@0@AEBV10@@Z @ 0x18017C5A0 (--$_Construct_in_place@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@std@@YAXA.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IFilterNode::AddParameter(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  std::_Ref_count_base *v7; // rcx

  v4 = a1 + 16;
  v5 = *(_QWORD *)(a1 + 24);
  if ( v5 == *(_QWORD *)(a1 + 32) )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
      v4,
      v5,
      a2);
  }
  else
  {
    std::_Construct_in_place<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>,std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
      v5,
      a2);
    *(_QWORD *)(v6 + 24) += 16LL;
  }
  v7 = *(std::_Ref_count_base **)(a2 + 8);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
}
