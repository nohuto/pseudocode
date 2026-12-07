/*
 * XREFs of ??$_Traits_find_last_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 * Callers:
 *     ?GetModuleName@@YAXPEBGAEBU_GUID@@PEAUIComCatalog@@PEAUIPropertyStore@@PEAPEAG4@Z
 * Callees:
 *     __std_find_last_of_trivial_pos_2
 *     memset_0
 *     wmemchr
 */

unsigned __int64 __fastcall std::_Traits_find_last_of<std::char_traits<unsigned short>>(
        __m128i *Src,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        size_t N)
{
  __int64 v6; // rbx
  char v8; // dl
  wchar_t *v9; // rcx
  __int64 v10; // rax
  __m128i *v11; // rbx
  _BYTE v12[256]; // [rsp+20h] [rbp-118h] BYREF

  if ( !N || !a2 )
  {
    return -1LL;
  }
  v6 = a2 - 1;
  if ( a2 + N >= 0x10 )
  {
    return _std_find_last_of_trivial_pos_2(Src, a2 & -(__int64)(a2 != 0), (__m128i *)L"/\\", N);
  }
  memset_0(v12, 0, sizeof(v12));
  v8 = 1;
  v9 = L"/\\";
  if ( 2 * N )
  {
    while ( *v9 < 0x100u )
    {
      v10 = *(unsigned __int8 *)v9++;
      v12[v10] = 1;
      if ( v9 == &asc_1400C63AC[N] )
      {
        goto LABEL_10;
      }
    }
    v8 = 0;
  }
LABEL_10:
  v11 = (__m128i *)((char *)Src + 2 * v6);
  if ( v8 )
  {
    while ( v11->m128i_i16[0] >= 0x100u || !v12[v11->m128i_u16[0]] )
    {
      if ( v11 == Src )
      {
        return -1LL;
      }
      v11 = (__m128i *)((char *)v11 - 2);
    }
  }
  else
  {
    while ( !wmemchr(v9, v11->m128i_i16[0], N) )
    {
      if ( v11 == Src )
      {
        return -1LL;
      }
      v11 = (__m128i *)((char *)v11 - 2);
    }
  }
  return ((char *)v11 - (char *)Src) >> 1;
}
