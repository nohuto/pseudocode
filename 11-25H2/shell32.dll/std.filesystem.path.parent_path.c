/*
 * XREFs of ?parent_path@path@filesystem@std@@QEBA?AV123@XZ
 * Callers:
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z
 *     IsImageInDesktopSpotlightLocationCommonCheck
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z
 */

__int64 __fastcall std::filesystem::path::parent_path(std::filesystem *a1, __int64 a2, const unsigned __int16 *a3)
{
  std::filesystem *v4; // rdi
  char *v5; // rbx
  const unsigned __int16 *relative_path; // rax
  const unsigned __int16 *v7; // rcx
  const unsigned __int16 *v8; // rcx
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = a1;
  if ( *((_QWORD *)a1 + 3) > 7uLL )
  {
    v4 = *(std::filesystem **)a1;
  }
  v5 = (char *)v4 + 2 * *((_QWORD *)a1 + 2);
  relative_path = std::filesystem::_Find_relative_path(v4, v5, a3);
  if ( relative_path != (const unsigned __int16 *)v5 )
  {
    do
    {
      v7 = (const unsigned __int16 *)(v5 - 2);
      if ( *((_WORD *)v5 - 1) == 92 )
      {
        break;
      }
      if ( *v7 == 47 )
      {
        break;
      }
      v5 -= 2;
    }
    while ( relative_path != v7 );
    if ( relative_path != (const unsigned __int16 *)v5 )
    {
      do
      {
        v8 = (const unsigned __int16 *)(v5 - 2);
        if ( *((_WORD *)v5 - 1) != 92 && *v8 != 47 )
        {
          break;
        }
        v5 -= 2;
      }
      while ( relative_path != v8 );
    }
  }
  v10[0] = v4;
  v10[1] = (v5 - (char *)v4) >> 1;
  std::wstring::wstring(a2, (__int64)v10);
  return a2;
}
