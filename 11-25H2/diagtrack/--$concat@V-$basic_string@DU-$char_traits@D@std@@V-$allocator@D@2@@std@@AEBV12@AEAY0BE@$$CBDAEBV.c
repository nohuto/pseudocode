/*
 * XREFs of ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAY0BE@$$CBDAEBV12@AEAY01$$CBD@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@AEAY0BE@$$CBD0AEAY01$$CBD@Z @ 0x1802036A0
 * Callers:
 *     ??R_lambda_4_@?8??patch_inplace@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAAXAEBV234@@Z@QEBAAEAV234@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1_N@Z @ 0x180206BBC (--R_lambda_4_@-8--patch_inplace@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits.c)
 * Callees:
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180028890 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180029240 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800293C8 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$concat_into@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAY01$$CBD$0A@@detail@json_abi_v3_11_2@nlohmann@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@AEAY01$$CBD@Z @ 0x1802037D8 (--$concat_into@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEAY01$$CBD$.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall nlohmann::json_abi_v3_11_2::detail::concat<std::string,std::string const &,char const (&)[20],std::string const &,char const (&)[2]>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 15LL;
  *(_BYTE *)a1 = 0;
  std::string::reserve(a1, *(_QWORD *)(a2 + 16) + 20LL + *(_QWORD *)(a4 + 16));
  std::string::append(a1, a2);
  std::string::append(a1, " must have member '", 0x13uLL);
  nlohmann::json_abi_v3_11_2::detail::concat_into<std::string,std::string const &,char const (&)[2],0>(a1, a4);
  return a1;
}
