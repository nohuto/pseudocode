/*
 * XREFs of ?filename@path@filesystem@std@@QEBA?AV123@XZ @ 0x1801F772C
 * Callers:
 *     IsImageInDesktopSpotlightLocationCommonCheck @ 0x1801F5D98 (IsImageInDesktopSpotlightLocationCommonCheck.c)
 * Callees:
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x1800D051C (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@path@filesystem@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@2@W4format@012@@Z @ 0x1801F46BC (--$-0V-$basic_string_view@GU-$char_traits@G@std@@@std@@$0A@@path@filesystem@std@@QEAA@AEBV-$basi.c)
 *     ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z @ 0x1801F6D88 (-_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z.c)
 */

__int64 __fastcall std::filesystem::path::filename(_QWORD *a1, __int64 a2)
{
  std::filesystem **v3; // rax
  const unsigned __int16 *v4; // rbx
  const unsigned __int16 *v5; // rdi
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *relative_path; // rax
  const unsigned __int16 *v8; // rcx
  _QWORD v10[2]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v11[4]; // [rsp+38h] [rbp-20h] BYREF

  v3 = (std::filesystem **)std::wstring::operator std::basic_string_view<unsigned short>(a1, v11);
  v4 = (const unsigned __int16 *)((char *)*v3 + 2 * (_QWORD)v3[1]);
  v5 = v4;
  relative_path = std::filesystem::_Find_relative_path(*v3, v4, v6);
  if ( relative_path != v4 )
  {
    do
    {
      v8 = v5 - 1;
      if ( *(v5 - 1) == 92 )
        break;
      if ( *v8 == 47 )
        break;
      --v5;
    }
    while ( relative_path != v8 );
  }
  v10[0] = v5;
  v10[1] = v4 - v5;
  std::filesystem::path::path(a2, v10);
  return a2;
}
