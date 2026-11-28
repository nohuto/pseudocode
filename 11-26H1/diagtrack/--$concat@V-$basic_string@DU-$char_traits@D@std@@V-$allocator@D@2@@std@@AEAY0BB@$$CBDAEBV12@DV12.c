/*
 * XREFs of ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0BB@$$CBDAEBV12@DV12@AEAY02$$CBD@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0BB@$$CBDAEBV34@$$QEAD$$QEAV34@AEAY02$$CBD@Z @ 0x1801D4C04
 * Callers:
 *     ?name@exception@detail@json_abi_v3_11_2@nlohmann@@KA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV56@H@Z @ 0x1801D4B88 (-name@exception@detail@json_abi_v3_11_2@nlohmann@@KA-AV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18009A764 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x18011AA80 (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x18011AF08 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18011B458 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z @ 0x1801634B4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
const void **__fastcall nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[17],std::string const &,char,std::string,char const (&)[3]>(
        const void **Src,
        __int64 a2,
        _QWORD *a3,
        char *a4,
        _QWORD *a5)
{
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8

  std::string::string((__int64)Src);
  std::string::reserve(Src, a3[2] + a5[2] + 19LL);
  std::string::append(Src, "[json.exception.", v8);
  std::string::append((__int64)Src, a3, v9);
  std::string::push_back(Src, *a4);
  std::string::append((__int64)Src, a5, v10);
  std::string::append(Src, "] ", v11);
  return Src;
}
