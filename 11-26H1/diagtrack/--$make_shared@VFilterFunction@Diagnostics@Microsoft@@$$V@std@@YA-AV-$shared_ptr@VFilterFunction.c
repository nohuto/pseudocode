/*
 * XREFs of ??$make_shared@VFilterFunction@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterFunction@Diagnostics@Microsoft@@@0@XZ @ 0x1800C4900
 * Callers:
 *     ?ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1800FE34C (-ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 *     ?ParseFromJson@ScriptFilterParser@Diagnostics@Microsoft@@SAJV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1801C687C (-ParseFromJson@ScriptFilterParser@Diagnostics@Microsoft@@SAJV-$iter_impl@$$CBV-$basic_json@Vmap@.c)
 * Callees:
 *     ??$_Construct_in_place@VFilterFunction@Diagnostics@Microsoft@@$$V@std@@YAXAEAVFilterFunction@Diagnostics@Microsoft@@@Z @ 0x1800C4974 (--$_Construct_in_place@VFilterFunction@Diagnostics@Microsoft@@$$V@std@@YAXAEAVFilterFunction@Dia.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::FilterFunction,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x138uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::FilterFunction>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::FilterFunction,>(v3 + 4);
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
