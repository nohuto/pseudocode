/*
 * XREFs of ??$replace_substring@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@json_abi_v3_11_2@nlohmann@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@1@Z @ 0x180205798
 * Callers:
 *     nlohmann::json_abi_v3_11_2::detail::unescape_std::basic_string_char_std::char_traits_char__std::allocator_char_____ @ 0x180205898 (nlohmann--json_abi_v3_11_2--detail--unescape_std--basic_string_char_std--char_traits_char__std--.c)
 * Callees:
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z @ 0x1801974BC (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z.c)
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0AEBV12@@Z @ 0x180210F84 (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0AEBV12@@Z.c)
 */

__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::replace_substring<std::string>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdi
  size_t v5; // r8
  __int64 i; // rsi
  __int64 result; // rax
  __int64 v8; // rbx

  v4 = a2;
  v5 = 0LL;
  for ( i = a1; ; a1 = i )
  {
    result = std::string::find(a1, a2, v5);
    v8 = result;
    if ( result == -1 )
      break;
    std::string::replace(i, result, *(_QWORD *)(v4 + 16), a3);
    a2 = v4;
    v5 = v8 + *(_QWORD *)(a3 + 16);
  }
  return result;
}
