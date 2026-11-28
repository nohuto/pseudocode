/*
 * XREFs of ?filename@path@filesystem@std@@QEBA?AV123@XZ @ 0x18019D744
 * Callers:
 *     IsImageInDesktopSpotlightLocationCommonCheck @ 0x18019BD4C (IsImageInDesktopSpotlightLocationCommonCheck.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@path@filesystem@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@2@W4format@012@@Z @ 0x18019A0F0 (--$-0V-$basic_string_view@GU-$char_traits@G@std@@@std@@$0A@@path@filesystem@std@@QEAA@AEBV-$basi.c)
 *     ??R_Is_slash_oper@filesystem@std@@SA_NG@Z @ 0x18019A9F0 (--R_Is_slash_oper@filesystem@std@@SA_NG@Z.c)
 *     ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z @ 0x18019CEA4 (-_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z.c)
 */

__int64 __fastcall std::filesystem::path::filename(__int64 a1, __int64 a2)
{
  std::filesystem *v3; // rax
  __int64 v4; // r8
  const unsigned __int16 *v5; // rbx
  const unsigned __int16 *v6; // rdi
  const unsigned __int16 *v7; // rdx
  const unsigned __int16 *v8; // r8
  _QWORD v10[4]; // [rsp+28h] [rbp-20h] BYREF

  v3 = (std::filesystem *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  v5 = (const unsigned __int16 *)((char *)v3 + 2 * *(_QWORD *)(v4 + 16));
  v6 = v5;
  if ( std::filesystem::_Find_relative_path(v3, v5, (const unsigned __int16 *)v4) != v5 )
  {
    do
    {
      if ( std::filesystem::_Is_slash_oper::operator()(*(v6 - 1)) )
        break;
      v6 = v7;
    }
    while ( v8 != v7 );
  }
  v10[0] = v6;
  v10[1] = v5 - v6;
  std::filesystem::path::path(a2, v10);
  return a2;
}
