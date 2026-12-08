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
  __int16 *v5; // rbx
  bool v6; // al
  __int16 *v7; // rdx
  __int16 *v8; // r8
  bool v9; // zf
  __int16 *v10; // rdx
  __int16 *v11; // r8
  _QWORD v13[4]; // [rsp+28h] [rbp-20h] BYREF

  v4 = (std::filesystem *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  v5 = (__int16 *)((char *)v4 + 2 * *(_QWORD *)(v3 + 16));
  if ( std::filesystem::_Find_relative_path(v4, (char *)v5, (const unsigned __int16 *)v3) != (const unsigned __int16 *)v5 )
  {
    while ( 1 )
    {
      v6 = std::filesystem::_Is_slash_oper::operator()(*--v5);
      v9 = !v6;
      if ( v6 )
      {
        break;
      }
      if ( v8 == v5 )
      {
        v9 = 1;
        break;
      }
    }
    if ( !v9 )
    {
      v5 = v7;
    }
    if ( v8 != v5 )
    {
      do
      {
        if ( !std::filesystem::_Is_slash_oper::operator()(*(v5 - 1)) )
        {
          break;
        }
        v5 = v10;
      }
      while ( v11 != v10 );
    }
  }
  v13[0] = v4;
  v13[1] = ((char *)v5 - (char *)v4) >> 1;
  std::filesystem::path::path(a2, v13);
  return a2;
}
