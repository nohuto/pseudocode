/*
 * XREFs of ??$_Integral_to_string@D_K@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@_K@Z @ 0x1801DCE34
 * Callers:
 *     ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18011ABA4 (-GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@_K@Z @ 0x180194400 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@_K@Z.c)
 *     ??R_lambda_2_@?1??patch_inplace@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAAXAEBV234@@Z@QEBA@AEAV?$json_pointer@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@34@V234@@Z @ 0x1801CD7F8 (--R_lambda_2_@-1--patch_inplace@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits.c)
 *     ?dump_escaped@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_N@Z @ 0x1801D8384 (-dump_escaped@-$serializer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@s.c)
 *     ?position_string@parse_error@detail@json_abi_v3_11_2@nlohmann@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBUposition_t@234@@Z @ 0x1801DCD44 (-position_string@parse_error@detail@json_abi_v3_11_2@nlohmann@@CA-AV-$basic_string@DU-$char_trai.c)
 *     ??$create@$$T$0A@@parse_error@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@H_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$T@Z @ 0x180255DF4 (--$create@$$T$0A@@parse_error@detail@json_abi_v3_11_2@nlohmann@@SA-AV0123@H_KAEBV-$basic_string@.c)
 *     ?erase@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAAX_K@Z @ 0x18025A93C (-erase@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 *     ??$CreateBucketBoundaryString@_K@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVJsonValue@@@Z @ 0x1802E5D78 (--$CreateBucketBoundaryString@_K@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$cha.c)
 *     ??$int_to_string@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@json_abi_v3_11_2@nlohmann@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@Z @ 0x1802EB69C (--$int_to_string@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@detail@json_abi_.c)
 *     _nlohmann::json_abi_v3_11_2::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::json_abi_v3_11_2::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_____::at_::_1_::catch$8 @ 0x18037871A (_nlohmann--json_abi_v3_11_2--basic_json_std--map_std--vector_std--basic_string_char_ea_18037871A.c)
 * Callees:
 *     ??$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z @ 0x180178E24 (--$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z.c)
 *     ??$?0PEAD$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEAD0AEBV?$allocator@D@1@@Z @ 0x1801B161C (--$-0PEAD$0A@@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEAD0AEBV-$alloc.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

_QWORD *__fastcall std::_Integral_to_string<char,unsigned __int64>(_QWORD *a1, unsigned __int64 a2)
{
  _BYTE *v3; // rax
  _BYTE v5[3]; // [rsp+45h] [rbp-13h] BYREF

  v3 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned __int64>((__int64)v5, a2);
  std::string::string(a1, v3, v5);
  return a1;
}
