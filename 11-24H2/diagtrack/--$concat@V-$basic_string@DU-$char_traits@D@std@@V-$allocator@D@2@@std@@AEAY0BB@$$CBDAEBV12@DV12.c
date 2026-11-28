/*
 * XREFs of ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0BB@$$CBDAEBV12@DV12@AEAY02$$CBD@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0BB@$$CBDAEBV34@$$QEAD$$QEAV34@AEAY02$$CBD@Z @ 0x1801DF51C
 * Callers:
 *     ?name@exception@detail@json_abi_v3_11_2@nlohmann@@KA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV56@H@Z @ 0x1801E5BA0 (-name@exception@detail@json_abi_v3_11_2@nlohmann@@KA-AV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 * Callees:
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x180028830 (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180028890 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180029240 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800293C8 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[17],std::string const &,char,std::string,char const (&)[3]>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        char *a4,
        __int64 a5)
{
  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 15LL;
  *(_BYTE *)a1 = 0;
  std::string::reserve(a1, *(_QWORD *)(a3 + 16) + *(_QWORD *)(a5 + 16) + 19LL);
  std::string::append(a1, "[json.exception.", 0x10uLL);
  std::string::append(a1, a3);
  std::string::push_back(a1, *a4);
  std::string::append(a1, a5);
  std::string::append(a1, "] ", 2uLL);
  return a1;
}
