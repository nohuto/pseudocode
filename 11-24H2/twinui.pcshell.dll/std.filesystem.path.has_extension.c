/*
 * XREFs of ?has_extension@path@filesystem@std@@QEBA_NXZ
 * Callers:
 *     ?GetFileDescription@StartupNotification@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z
 * Callees:
 *     __std_find_trivial_2
 */

bool __fastcall std::filesystem::path::has_extension(std::filesystem::path *this)
{
  std::filesystem::path *i; // rdx
  __int64 v2; // r8
  const __m128i *v3; // rcx
  const __m128i *v4; // rbx
  std::filesystem::path *v5; // rax
  const __m128i *trivial_2; // rax
  const __m128i *v7; // rcx

  i = this;
  if ( *((_QWORD *)this + 3) > 7uLL )
  {
    i = *(std::filesystem::path **)this;
  }
  v2 = *((_QWORD *)this + 2);
  v3 = (const __m128i *)((char *)i + 2 * v2);
  v4 = v3;
  if ( v2 >= 2 )
  {
    if ( (*(_DWORD *)i & 0xFFFFFFDF) - 3801153 >= 0x1A )
    {
      if ( *(_WORD *)i == 92 || *(_WORD *)i == 47 )
      {
        if ( v2 >= 4
          && (*((_WORD *)i + 3) == 92 || *((_WORD *)i + 3) == 47)
          && (v2 == 4 || *((_WORD *)i + 4) != 92 && *((_WORD *)i + 4) != 47)
          && ((*((_WORD *)i + 1) == 92 || *((_WORD *)i + 1) == 47)
           && (*((_WORD *)i + 2) == 63 || *((_WORD *)i + 2) == 46)
           || *((_WORD *)i + 1) == 63 && *((_WORD *)i + 2) == 63) )
        {
          i = (std::filesystem::path *)((char *)i + 6);
        }
        else if ( 2 * v2 >= 6
               && (*((_WORD *)i + 1) == 92 || *((_WORD *)i + 1) == 47)
               && *((_WORD *)i + 2) != 92
               && *((_WORD *)i + 2) != 47 )
        {
          for ( i = (std::filesystem::path *)((char *)i + 6);
                i != (std::filesystem::path *)v3 && *(_WORD *)i != 92 && *(_WORD *)i != 47;
                i = (std::filesystem::path *)((char *)i + 2) )
          {
            ;
          }
        }
      }
    }
    else
    {
      i = (std::filesystem::path *)((char *)i + 4);
    }
  }
  while ( i != (std::filesystem::path *)v3 && (*(_WORD *)i == 92 || *(_WORD *)i == 47) )
  {
    i = (std::filesystem::path *)((char *)i + 2);
  }
  if ( i != (std::filesystem::path *)v3 )
  {
    do
    {
      v5 = (std::filesystem::path *)((char *)&v4[-1].m128i_u64[1] + 6);
      if ( v4[-1].m128i_i16[7] == 92 )
      {
        break;
      }
      if ( *(_WORD *)v5 == 47 )
      {
        break;
      }
      v4 = (const __m128i *)((char *)v4 - 2);
    }
    while ( i != v5 );
  }
  trivial_2 = _std_find_trivial_2(v4, v3, 58);
  if ( v4 == trivial_2 )
  {
    goto LABEL_22;
  }
  v7 = (const __m128i *)((char *)trivial_2 - 2);
  if ( v4 == (const __m128i *)((char *)&trivial_2[-1].m128i_u64[1] + 6) )
  {
    goto LABEL_22;
  }
  if ( v7->m128i_i16[0] != 46 )
  {
    while ( 1 )
    {
      v7 = (const __m128i *)((char *)v7 - 2);
      if ( v4 == v7 )
      {
        break;
      }
      if ( v7->m128i_i16[0] == 46 )
      {
        return trivial_2 != v7;
      }
    }
    goto LABEL_22;
  }
  if ( v4 == (const __m128i *)((char *)&trivial_2[-1].m128i_u64[1] + 4) && trivial_2[-1].m128i_i16[6] == 46 )
  {
LABEL_22:
    v7 = trivial_2;
  }
  return trivial_2 != v7;
}
