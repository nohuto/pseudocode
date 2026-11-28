/*
 * XREFs of ?position_string@parse_error@detail@json_abi_v3_11_2@nlohmann@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBUposition_t@234@@Z @ 0x1801E5F6C
 * Callers:
 *     ??$create@$$T$0A@@parse_error@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@HAEBUposition_t@123@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$T@Z @ 0x1801DFDE4 (--$create@$$T$0A@@parse_error@detail@json_abi_v3_11_2@nlohmann@@SA-AV0123@HAEBUposition_t@123@AE.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@_K@Z @ 0x180029400 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@_K@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY09$$CBDV12@AEAY09$$CBDV12@@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY09$$CBD$$QEAV34@01@Z @ 0x1801DF47C (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY09$$CBDV12@AEAY09$$C.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall nlohmann::json_abi_v3_11_2::detail::parse_error::position_string(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r9
  _QWORD v7[4]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v8[4]; // [rsp+60h] [rbp-38h] BYREF

  v2 = std::to_string((__int64)v8);
  v3 = std::to_string((__int64)v7);
  nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[10],std::string,char const (&)[10],std::string>(
    a1,
    v4,
    v3,
    v5,
    v2);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v7);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v8);
  return a1;
}
