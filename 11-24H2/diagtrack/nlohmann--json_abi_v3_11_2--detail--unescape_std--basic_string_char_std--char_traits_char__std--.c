/*
 * XREFs of nlohmann::json_abi_v3_11_2::detail::unescape_std::basic_string_char_std::char_traits_char__std::allocator_char_____ @ 0x180205898
 * Callers:
 *     ?split@?$json_pointer@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@json_abi_v3_11_2@nlohmann@@CA?AV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x180211450 (-split@-$json_pointer@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@json_abi_v3.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180134D30 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$replace_substring@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@json_abi_v3_11_2@nlohmann@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@1@Z @ 0x180205798 (--$replace_substring@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@detail@json_.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall nlohmann::json_abi_v3_11_2::detail::unescape_std::basic_string_char_std::char_traits_char__std::allocator_char_____(
        __int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  _QWORD v6[4]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v7[4]; // [rsp+40h] [rbp-38h] BYREF

  v2 = std::string::string(v7, "/");
  v3 = std::string::string(v6, "~1");
  nlohmann::json_abi_v3_11_2::detail::replace_substring<std::string>(a1, (__int64)v3, (__int64)v2);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v6);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v7);
  v4 = std::string::string(v6, "~");
  v5 = std::string::string(v7, "~0");
  nlohmann::json_abi_v3_11_2::detail::replace_substring<std::string>(a1, (__int64)v5, (__int64)v4);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v7);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v6);
}
