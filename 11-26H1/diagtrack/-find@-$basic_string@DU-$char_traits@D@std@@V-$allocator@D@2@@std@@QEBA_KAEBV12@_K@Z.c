/*
 * XREFs of ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z @ 0x180105240
 * Callers:
 *     nlohmann::json_abi_v3_11_2::detail::unescape_std::basic_string_char_std::char_traits_char__std::allocator_char_____ @ 0x1801CD4E0 (nlohmann--json_abi_v3_11_2--detail--unescape_std--basic_string_char_std--char_traits_char__std--.c)
 * Callees:
 *     ??$_Traits_find@U?$char_traits@D@std@@@std@@YA_KQEBD_K101@Z @ 0x18010527C (--$_Traits_find@U-$char_traits@D@std@@@std@@YA_KQEBD_K101@Z.c)
 */

__int64 __fastcall std::string::find(_QWORD *a1, _QWORD *a2, int a3)
{
  __int64 v3; // r9
  __int64 v4; // rax

  v3 = a2[2];
  if ( a2[3] > 0xFuLL )
    a2 = (_QWORD *)*a2;
  v4 = a1[2];
  if ( a1[3] > 0xFuLL )
    a1 = (_QWORD *)*a1;
  return std::_Traits_find<std::char_traits<char>>((_DWORD)a1, v4, a3, (_DWORD)a2, v3);
}
