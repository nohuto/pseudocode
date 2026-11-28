/*
 * XREFs of ?parent_path@path@filesystem@std@@QEBA?AV123@XZ @ 0x1801F7988
 * Callers:
 *     IsImageInDesktopSpotlightLocationCommonCheck @ 0x1801F5D98 (IsImageInDesktopSpotlightLocationCommonCheck.c)
 * Callees:
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x1800D051C (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@path@filesystem@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@2@W4format@012@@Z @ 0x1801F46BC (--$-0V-$basic_string_view@GU-$char_traits@G@std@@@std@@$0A@@path@filesystem@std@@QEAA@AEBV-$basi.c)
 *     ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z @ 0x1801F6D88 (-_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z.c)
 */

__int64 __fastcall std::filesystem::path::parent_path(_QWORD *a1, __int64 a2)
{
  std::filesystem **v3; // rax
  std::filesystem *v4; // rdi
  const unsigned __int16 *v5; // rbx
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *relative_path; // rax
  const unsigned __int16 *v8; // rcx
  const unsigned __int16 *v9; // rcx
  _QWORD v11[2]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v12[4]; // [rsp+38h] [rbp-20h] BYREF

  v3 = (std::filesystem **)std::wstring::operator std::basic_string_view<unsigned short>(a1, v12);
  v4 = *v3;
  v5 = (const unsigned __int16 *)((char *)*v3 + 2 * (_QWORD)v3[1]);
  relative_path = std::filesystem::_Find_relative_path(*v3, v5, v6);
  if ( relative_path != v5 )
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
    if ( relative_path != v5 )
    {
      do
      {
        v9 = v5 - 1;
        if ( *(v5 - 1) != 92 && *v9 != 47 )
          break;
        --v5;
      }
      while ( relative_path != v9 );
    }
  }
  v11[0] = v4;
  v11[1] = ((char *)v5 - (char *)v4) >> 1;
  std::filesystem::path::path(a2, v11);
  return a2;
}
