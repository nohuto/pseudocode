/*
 * XREFs of ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY09$$CBDV12@AEAY09$$CBDV12@@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY09$$CBD$$QEAV34@01@Z @ 0x1801DE8EC
 * Callers:
 *     ?position_string@parse_error@detail@json_abi_v3_11_2@nlohmann@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBUposition_t@234@@Z @ 0x1801E53DC (-position_string@parse_error@detail@json_abi_v3_11_2@nlohmann@@CA-AV-$basic_string@DU-$char_trai.c)
 * Callees:
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180028890 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180029240 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800293C8 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$concat_into@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY09$$CBDV12@$0A@@detail@json_abi_v3_11_2@nlohmann@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY09$$CBD$$QEAV34@@Z @ 0x1801DEF04 (--$concat_into@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY09$$CBDV12@$0A@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[10],std::string,char const (&)[10],std::string>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 15LL;
  *(_BYTE *)a1 = 0;
  std::string::reserve(a1, *(_QWORD *)(a3 + 16) + *(_QWORD *)(a5 + 16) + 18LL);
  std::string::append(a1, " at line ", 9uLL);
  std::string::append(a1, a3);
  nlohmann::json_abi_v3_11_2::detail::concat_into<std::string,char const (&)[10],std::string,0>(a1, ", column ", a5);
  return a1;
}
