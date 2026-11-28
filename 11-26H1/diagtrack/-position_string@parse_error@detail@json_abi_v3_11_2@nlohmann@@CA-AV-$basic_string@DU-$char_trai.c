/*
 * XREFs of ?position_string@parse_error@detail@json_abi_v3_11_2@nlohmann@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBUposition_t@234@@Z @ 0x1801DCD44
 * Callers:
 *     ??$create@$$T$0A@@parse_error@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@HAEBUposition_t@123@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$T@Z @ 0x1801CFDCC (--$create@$$T$0A@@parse_error@detail@json_abi_v3_11_2@nlohmann@@SA-AV0123@HAEBUposition_t@123@AE.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18009A764 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18011AD64 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x18011AF08 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18011B458 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$_Integral_to_string@D_K@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@_K@Z @ 0x1801DCE34 (--$_Integral_to_string@D_K@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@0@_.c)
 *     ??$concat_into@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY09$$CBDV12@$0A@@detail@json_abi_v3_11_2@nlohmann@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY09$$CBD$$QEAV34@@Z @ 0x1801DCE88 (--$concat_into@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY09$$CBDV12@$0A@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
const void **__fastcall nlohmann::json_abi_v3_11_2::detail::parse_error::position_string(const void **Src, __int64 a2)
{
  __int64 v4; // r8
  _QWORD v6[4]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v7[4]; // [rsp+50h] [rbp-38h] BYREF

  std::_Integral_to_string<char,unsigned __int64>(v7, *(_QWORD *)(a2 + 8));
  std::_Integral_to_string<char,unsigned __int64>(v6, *(_QWORD *)(a2 + 16) + 1LL);
  std::string::string((__int64)Src);
  std::string::reserve(Src, v6[2] + 18LL + v7[2]);
  std::string::append(Src, " at line ", 9uLL);
  std::string::append((__int64)Src, v6, v4);
  nlohmann::json_abi_v3_11_2::detail::concat_into<std::string,char const (&)[10],std::string,0>(Src, ", column ", v7);
  std::string::_Tidy_deallocate(v6);
  std::string::_Tidy_deallocate(v7);
  return Src;
}
