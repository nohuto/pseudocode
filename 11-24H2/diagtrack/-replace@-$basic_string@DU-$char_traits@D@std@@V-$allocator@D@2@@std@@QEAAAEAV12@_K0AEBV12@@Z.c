/*
 * XREFs of ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0AEBV12@@Z @ 0x180210F84
 * Callers:
 *     ??$replace_substring@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@json_abi_v3_11_2@nlohmann@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@1@Z @ 0x180205798 (--$replace_substring@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@detail@json_.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z @ 0x180210FE0 (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z.c)
 */

__int64 __fastcall std::string::replace(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v8; // rax

  v4 = *(_QWORD *)(a4 + 16);
  v8 = std::_String_val<std::_Simple_types<char>>::_Myptr(a4);
  return std::string::replace(a1, a2, a3, v8, v4);
}
