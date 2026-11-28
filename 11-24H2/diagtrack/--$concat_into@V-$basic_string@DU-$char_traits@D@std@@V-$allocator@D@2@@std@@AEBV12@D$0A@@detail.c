/*
 * XREFs of ??$concat_into@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@D$0A@@detail@json_abi_v3_11_2@nlohmann@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@$$QEAD@Z @ 0x1801DFAD4
 * Callers:
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0BK@$$CBDV12@D@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0BK@$$CBD$$QEAV34@$$QEAD@Z @ 0x1801DF744 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY0BK@$$CBDV12@D@detai.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0P@$$CBDAEBV12@D@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0P@$$CBDAEBV34@$$QEAD@Z @ 0x1801DF7D0 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY0P@$$CBDAEBV12@D@det.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBDAEAY0P@$$CBDV12@D@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$QEAPEBDAEAY0P@$$CBD$$QEAV34@$$QEAD@Z @ 0x1801DF85C (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBDAEAY0P@$$CBDV12@D@de.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0M@$$CBDAEBV12@D@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0M@$$CBDAEBV34@$$QEAD@Z @ 0x180203EE8 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY0M@$$CBDAEBV12@D@det.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800293C8 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 */

__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::concat_into<std::string,std::string const &,char,0>(
        _QWORD *a1,
        __int64 a2,
        char *a3)
{
  std::string::append(a1, a2);
  return std::string::push_back(a1, *a3);
}
