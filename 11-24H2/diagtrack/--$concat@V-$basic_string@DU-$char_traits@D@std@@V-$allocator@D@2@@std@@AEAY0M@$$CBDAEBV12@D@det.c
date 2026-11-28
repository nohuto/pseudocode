/*
 * XREFs of ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0M@$$CBDAEBV12@D@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0M@$$CBDAEBV34@$$QEAD@Z @ 0x180203EE8
 * Callers:
 *     ??R_lambda_4_@?8??patch_inplace@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAAXAEBV234@@Z@QEBAAEAV234@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1_N@Z @ 0x18020774C (--R_lambda_4_@-8--patch_inplace@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits.c)
 * Callees:
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180028890 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180029240 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$concat_into@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@D$0A@@detail@json_abi_v3_11_2@nlohmann@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@$$QEAD@Z @ 0x1801DFAD4 (--$concat_into@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@D$0A@@detail.c)
 */

_QWORD *__fastcall nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[12],std::string const &,char>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        char *a4)
{
  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 15LL;
  *(_BYTE *)a1 = 0;
  std::string::reserve(a1, *(_QWORD *)(a3 + 16) + 12LL);
  std::string::append(a1, "operation '", 0xBuLL);
  nlohmann::json_abi_v3_11_2::detail::concat_into<std::string,std::string const &,char,0>(a1, a3, a4);
  return a1;
}
