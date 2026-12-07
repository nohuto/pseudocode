/*
 * XREFs of ?filename@path@filesystem@std@@QEBA?AV123@XZ
 * Callers:
 *     IsImageInDesktopSpotlightLocationCommonCheck
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@path@filesystem@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@2@W4format@012@@Z
 *     ??R_Is_slash_oper@filesystem@std@@SA_NG@Z
 *     ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 */

__int64 __fastcall std::filesystem::path::filename(__int64 a1, __int64 a2)
{
  std::filesystem *v3; // rax
  __int64 v4; // r8
  char *v5; // rbx
  char *v6; // rdi
  char *v7; // rdx
  char *v8; // r8
  _QWORD v10[4]; // [rsp+28h] [rbp-20h] BYREF

  v3 = (std::filesystem *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1, a2, a1);
  v5 = (char *)v3 + 2 * *(_QWORD *)(v4 + 16);
  v6 = v5;
  if ( std::filesystem::_Find_relative_path(v3, v5, (const unsigned __int16 *)v4) != (const unsigned __int16 *)v5 )
  {
    do
    {
      if ( std::filesystem::_Is_slash_oper::operator()(*((_WORD *)v6 - 1)) )
      {
        break;
      }
      v6 = v7;
    }
    while ( v8 != v7 );
  }
  v10[0] = v6;
  v10[1] = (v5 - v6) >> 1;
  std::filesystem::path::path(a2, v10);
  return a2;
}
