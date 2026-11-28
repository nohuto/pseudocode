/*
 * XREFs of ??$concat_into@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@AEBV12@$0A@@detail@json_abi_v3_11_2@nlohmann@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$QEAV34@AEBV34@@Z @ 0x1801D5124
 * Callers:
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@AEAY0M@$$CBDV12@AEAY02$$CBDV12@AEBV12@@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$QEAV34@AEAY0M@$$CBD0AEAY02$$CBD0AEBV34@@Z @ 0x1801D4CB0 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@AEAY0M@$$CBDV12@AEAY.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@V12@AEBV12@@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$QEAV34@0AEBV34@@Z @ 0x1801D5038 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@V12@AEBV12@@detail@j.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18011B458 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 */

const void **__fastcall nlohmann::json_abi_v3_11_2::detail::concat_into<std::string,std::string,std::string const &,0>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v5; // r8

  std::string::append(a1, a2, (__int64)a3);
  return std::string::append(a1, a3, v5);
}
