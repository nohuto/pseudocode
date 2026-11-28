/*
 * XREFs of ??$concat_into@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY09$$CBDV12@$0A@@detail@json_abi_v3_11_2@nlohmann@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY09$$CBD$$QEAV34@@Z @ 0x1801DCE88
 * Callers:
 *     ?position_string@parse_error@detail@json_abi_v3_11_2@nlohmann@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBUposition_t@234@@Z @ 0x1801DCD44 (-position_string@parse_error@detail@json_abi_v3_11_2@nlohmann@@CA-AV-$basic_string@DU-$char_trai.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY09$$CBDV12@@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY09$$CBD$$QEAV34@@Z @ 0x1802558C8 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY09$$CBDV12@@detail@j.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z @ 0x1801634B4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z.c)
 */

const void **__fastcall nlohmann::json_abi_v3_11_2::detail::concat_into<std::string,char const (&)[10],std::string,0>(
        const void **a1,
        _BYTE *a2,
        _QWORD *a3)
{
  __int64 v5; // r8

  std::string::append(a1, a2, (__int64)a3);
  return std::string::append((__int64)a1, a3, v5);
}
