/*
 * XREFs of ??$concat_into@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAY01$$CBD$0A@@detail@json_abi_v3_11_2@nlohmann@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@AEAY01$$CBD@Z @ 0x1801D51FC
 * Callers:
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAY0BL@$$CBDAEBV12@AEAY01$$CBD@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@AEAY0BL@$$CBD0AEAY01$$CBD@Z @ 0x1801CD6F0 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEAY0BL@$$CBDAEBV.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0BN@$$CBDAEBV12@AEAY01$$CBD@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0BN@$$CBDAEBV34@AEAY01$$CBD@Z @ 0x1801D5190 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY0BN@$$CBDAEBV12@AEAY.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0DG@$$CBDAEBV12@AEAY01$$CBD@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0DG@$$CBDAEBV34@AEAY01$$CBD@Z @ 0x180255B20 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY0DG@$$CBDAEBV12@AEAY.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAY0BE@$$CBDAEBV12@AEAY01$$CBD@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@AEAY0BE@$$CBD0AEAY01$$CBD@Z @ 0x180255D6C (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEAY0BE@$$CBDAEBV.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18011B458 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 */

const void **__fastcall nlohmann::json_abi_v3_11_2::detail::concat_into<std::string,std::string const &,char const (&)[2],0>(
        const void **Src,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v4; // r8

  std::string::append((__int64)Src, a2, a3);
  return std::string::append(Src, "'", v4);
}
