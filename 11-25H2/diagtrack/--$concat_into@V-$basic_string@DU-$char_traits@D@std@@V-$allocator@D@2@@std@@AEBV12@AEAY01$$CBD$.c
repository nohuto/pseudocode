/*
 * XREFs of ??$concat_into@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAY01$$CBD$0A@@detail@json_abi_v3_11_2@nlohmann@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@AEAY01$$CBD@Z @ 0x1802037D8
 * Callers:
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0BN@$$CBDAEBV12@AEAY01$$CBD@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0BN@$$CBDAEBV34@AEAY01$$CBD@Z @ 0x180202F4C (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY0BN@$$CBDAEBV12@AEAY.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0DG@$$CBDAEBV12@AEAY01$$CBD@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0DG@$$CBDAEBV34@AEAY01$$CBD@Z @ 0x1802032DC (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY0DG@$$CBDAEBV12@AEAY.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAY0BE@$$CBDAEBV12@AEAY01$$CBD@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@AEAY0BE@$$CBD0AEAY01$$CBD@Z @ 0x1802036A0 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEAY0BE@$$CBDAEBV.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAY0BL@$$CBDAEBV12@AEAY01$$CBD@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@AEAY0BL@$$CBD0AEAY01$$CBD@Z @ 0x18020373C (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEAY0BL@$$CBDAEBV.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800293C8 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 */

__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::concat_into<std::string,std::string const &,char const (&)[2],0>(
        _QWORD *a1,
        __int64 a2)
{
  std::string::append(a1, a2);
  return std::string::append(a1, "'", 1uLL);
}
