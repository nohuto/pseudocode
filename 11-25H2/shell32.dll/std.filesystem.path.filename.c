/*
 * XREFs of ?filename@path@filesystem@std@@QEBA?AV123@XZ
 * Callers:
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z
 *     IsImageInDesktopSpotlightLocationCommonCheck
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z
 */

__int64 __fastcall std::filesystem::path::filename(std::filesystem *a1, __int64 a2)
{
  std::filesystem *v3; // r8
  char *v4; // rbx
  char *v5; // rdi
  const unsigned __int16 *relative_path; // rax
  const unsigned __int16 *v7; // rcx
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = a1;
  if ( *((_QWORD *)a1 + 3) > 7uLL )
  {
    v3 = *(std::filesystem **)a1;
  }
  v4 = (char *)v3 + 2 * *((_QWORD *)a1 + 2);
  v5 = v4;
  relative_path = std::filesystem::_Find_relative_path(v3, v4, (const unsigned __int16 *)v3);
  if ( relative_path != (const unsigned __int16 *)v4 )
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
  }
  v9[0] = v5;
  v9[1] = (v4 - v5) >> 1;
  std::wstring::wstring(a2, (__int64)v9);
  return a2;
}
