/*
 * XREFs of ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@path@filesystem@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@2@W4format@012@@Z @ 0x1801F46BC
 * Callers:
 *     ?filename@path@filesystem@std@@QEBA?AV123@XZ @ 0x1801F772C (-filename@path@filesystem@std@@QEBA-AV123@XZ.c)
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ @ 0x1801F7988 (-parent_path@path@filesystem@std@@QEBA-AV123@XZ.c)
 * Callees:
 *     ??$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$basic_string_view@GU?$char_traits@G@std@@@1@U_Normal_conversion@01@@Z @ 0x1801F4804 (--$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA-AV-$basic_.c)
 */

__int64 __fastcall std::filesystem::path::path(__int64 a1, _QWORD *a2)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v4[0] = *a2;
  v4[1] = a2[1];
  std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>(a1, v4);
  return a1;
}
