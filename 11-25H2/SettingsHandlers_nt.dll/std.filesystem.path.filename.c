/*
 * XREFs of ?filename@path@filesystem@std@@QEBA?AV123@XZ
 * Callers:
 *     IsImageInDesktopSpotlightLocationCommonCheck
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@path@filesystem@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@2@W4format@012@@Z
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z
 */

_QWORD *__fastcall std::filesystem::path::filename(_QWORD *a1, _QWORD *a2)
{
  std::filesystem **v3; // rax
  char *v4; // rbx
  char *v5; // rdi
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *relative_path; // rax
  const unsigned __int16 *v8; // rcx
  _QWORD v10[2]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v11[4]; // [rsp+38h] [rbp-20h] BYREF

  v3 = (std::filesystem **)std::wstring::operator std::basic_string_view<unsigned short>(a1, v11);
  v4 = (char *)*v3 + 2 * (_QWORD)v3[1];
  v5 = v4;
  relative_path = std::filesystem::_Find_relative_path(*v3, v4, v6);
  if ( relative_path != (const unsigned __int16 *)v4 )
  {
    do
    {
      v8 = (const unsigned __int16 *)(v5 - 2);
      if ( *((_WORD *)v5 - 1) == 92 )
      {
        break;
      }
      if ( *v8 == 47 )
      {
        break;
      }
      v5 -= 2;
    }
    while ( relative_path != v8 );
  }
  v10[0] = v5;
  v10[1] = (v4 - v5) >> 1;
  std::filesystem::path::path(a2, v10);
  return a2;
}
