/*
 * XREFs of ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z @ 0x1801D50BC
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180119BB8 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ??$create@$$T$0A@@out_of_range@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$T@Z @ 0x1801C75F8 (--$create@$$T$0A@@out_of_range@detail@json_abi_v3_11_2@nlohmann@@SA-AV0123@HAEBV-$basic_string@D.c)
 *     ??$create@$$T$0A@@type_error@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$T@Z @ 0x1801C77A8 (--$create@$$T$0A@@type_error@detail@json_abi_v3_11_2@nlohmann@@SA-AV0123@HAEBV-$basic_string@DU-.c)
 *     ??$create@PEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@$0A@@invalid_iterator@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@23@@Z @ 0x1801CB010 (--$create@PEAV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 *     ??$create@$$T$0A@@parse_error@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@HAEBUposition_t@123@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$T@Z @ 0x1801CFDCC (--$create@$$T$0A@@parse_error@detail@json_abi_v3_11_2@nlohmann@@SA-AV0123@HAEBUposition_t@123@AE.c)
 *     ??$create@PEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@$0A@@other_error@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@23@@Z @ 0x1801D49C8 (--$create@PEBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@st_ea_1801D49C8.c)
 *     ?name@exception@detail@json_abi_v3_11_2@nlohmann@@KA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV56@H@Z @ 0x1801D4B88 (-name@exception@detail@json_abi_v3_11_2@nlohmann@@KA-AV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     ?key@?$iter_impl@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEBAAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1801D4E10 (-key@-$iter_impl@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 * Callees:
 *     ??$?0PEAD$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEAD0AEBV?$allocator@D@1@@Z @ 0x1801B161C (--$-0PEAD$0A@@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEAD0AEBV-$alloc.c)
 *     ??$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z @ 0x1801D5154 (--$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

_QWORD *__fastcall std::to_string(_QWORD *a1, int a2)
{
  _BYTE *v3; // rdx
  _BYTE v5[3]; // [rsp+45h] [rbp-13h] BYREF

  if ( a2 >= 0 )
  {
    v3 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned int>(v5);
  }
  else
  {
    v3 = (_BYTE *)(std::_UIntegral_to_buff<char,unsigned int>(v5) - 1);
    *v3 = 45;
  }
  std::string::string(a1, v3, v5);
  return a1;
}
