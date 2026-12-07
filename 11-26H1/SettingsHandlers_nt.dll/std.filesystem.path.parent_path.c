/*
 * XREFs of ?parent_path@path@filesystem@std@@QEBA?AV123@XZ
 * Callers:
 *     IsImageInDesktopSpotlightLocationCommonCheck
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@path@filesystem@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@2@W4format@012@@Z
 *     ??R_Is_slash_oper@filesystem@std@@SA_NG@Z
 *     ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 */

__int64 __fastcall std::filesystem::path::parent_path(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  std::filesystem *v4; // rdi
  char *v5; // rbx
  const unsigned __int16 *relative_path; // r8
  char *v7; // rdx
  bool v8; // al
  char *v9; // rdx
  bool v10; // zf
  char *v11; // rdx
  char *v12; // r8
  _QWORD v14[4]; // [rsp+28h] [rbp-20h] BYREF

  v4 = (std::filesystem *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1, a2, a1);
  v5 = (char *)v4 + 2 * *(_QWORD *)(v3 + 16);
  relative_path = std::filesystem::_Find_relative_path(v4, v5, (const unsigned __int16 *)v3);
  if ( relative_path != (const unsigned __int16 *)v5 )
  {
    while ( 1 )
    {
      v7 = v5;
      v5 -= 2;
      v8 = std::filesystem::_Is_slash_oper::operator()(*(_WORD *)v5, v7, relative_path);
      v10 = !v8;
      if ( v8 )
      {
        break;
      }
      if ( relative_path == (const unsigned __int16 *)v5 )
      {
        v10 = 1;
        break;
      }
    }
    if ( !v10 )
    {
      v5 = v9;
    }
    if ( relative_path != (const unsigned __int16 *)v5 )
    {
      do
      {
        if ( !std::filesystem::_Is_slash_oper::operator()(*((_WORD *)v5 - 1)) )
        {
          break;
        }
        v5 = v11;
      }
      while ( v12 != v11 );
    }
  }
  v14[0] = v4;
  v14[1] = (v5 - (char *)v4) >> 1;
  std::filesystem::path::path(a2, v14);
  return a2;
}
