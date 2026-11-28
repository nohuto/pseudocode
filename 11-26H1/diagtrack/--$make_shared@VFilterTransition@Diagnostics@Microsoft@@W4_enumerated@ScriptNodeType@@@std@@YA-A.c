/*
 * XREFs of ??$make_shared@VFilterTransition@Diagnostics@Microsoft@@W4_enumerated@ScriptNodeType@@@std@@YA?AV?$shared_ptr@VFilterTransition@Diagnostics@Microsoft@@@0@$$QEAW4_enumerated@ScriptNodeType@@@Z @ 0x180177BE4
 * Callers:
 *     ?ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1800FE34C (-ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 *     ?ParseFromJson@ScriptFilterParser@Diagnostics@Microsoft@@SAJV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1801C687C (-ParseFromJson@ScriptFilterParser@Diagnostics@Microsoft@@SAJV-$iter_impl@$$CBV-$basic_json@Vmap@.c)
 * Callees:
 *     ??0FilterTransition@Diagnostics@Microsoft@@QEAA@VScriptNodeType@@@Z @ 0x180177C64 (--0FilterTransition@Diagnostics@Microsoft@@QEAA@VScriptNodeType@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::FilterTransition,enum ScriptNodeType::_enumerated>(
        _QWORD *a1,
        unsigned int *a2)
{
  _DWORD *v4; // rdi
  _QWORD *result; // rax

  v4 = operator new(0x80uLL);
  *(_OWORD *)v4 = 0LL;
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj2<Microsoft::Diagnostics::FilterTransition>::`vftable';
  Microsoft::Diagnostics::FilterTransition::FilterTransition(v4 + 4, *a2);
  result = a1;
  *a1 = v4 + 4;
  a1[1] = v4;
  return result;
}
