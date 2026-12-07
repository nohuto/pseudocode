/*
 * XREFs of ??$_Traits_find_last_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 * Callers:
 *     ?GetCapabilityNameLanguagePair@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEBUFeatureResult@@@Z
 * Callees:
 *     __std_find_last_of_trivial_pos_2
 *     memset_0
 *     wmemchr
 */

unsigned __int64 __fastcall std::_Traits_find_last_of<std::char_traits<unsigned short>>(
        __m128i *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        size_t N)
{
  unsigned __int64 v6; // rbx
  char v8; // dl
  const wchar_t *v9; // r8
  const wchar_t *v10; // rcx
  __int64 v11; // rax
  wchar_t *v12; // rbx
  _BYTE v13[296]; // [rsp+20h] [rbp-128h] BYREF

  if ( !N || !a2 )
  {
    return -1LL;
  }
  v6 = a2 - 1;
  if ( a2 + N >= 0x10 )
  {
    return _std_find_last_of_trivial_pos_2(a1, a2, (__m128i *)L".", N);
  }
  memset_0(v13, 0, 0x100uLL);
  v8 = 1;
  v9 = &S[N];
  v10 = L".";
  if ( L"." != v9 )
  {
    while ( *v10 < 0x100u )
    {
      v11 = *(unsigned __int8 *)v10++;
      v13[v11] = 1;
      if ( v10 == v9 )
      {
        goto LABEL_10;
      }
    }
    v8 = 0;
  }
LABEL_10:
  v12 = (wchar_t *)a1 + v6;
  if ( v8 )
  {
    while ( *v12 >= 0x100u || !v13[*v12] )
    {
      if ( v12 == (wchar_t *)a1 )
      {
        return -1LL;
      }
      --v12;
    }
  }
  else
  {
    while ( !wmemchr(L".", *v12, N) )
    {
      if ( v12 == (wchar_t *)a1 )
      {
        return -1LL;
      }
      --v12;
    }
  }
  return ((char *)v12 - (char *)a1) >> 1;
}
