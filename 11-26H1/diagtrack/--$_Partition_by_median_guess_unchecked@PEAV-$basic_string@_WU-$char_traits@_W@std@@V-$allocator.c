/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YA?AU?$pair@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV12@@0@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0U?$less@X@0@@Z @ 0x18015C1B4
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0_JU?$less@X@0@@Z @ 0x18015BF8C (--$_Sort_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X.c)
 * Callees:
 *     ??$?M_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x1800718D0 (--$-M_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ??$_Guess_median_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@00U?$less@X@0@@Z @ 0x18015C07C (--$_Guess_median_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U.c)
 *     ?_Swap_data@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXAEAV12@@Z @ 0x18015C3C0 (-_Swap_data@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXAEAV12@@Z.c)
 */

const wchar_t **__fastcall std::_Partition_by_median_guess_unchecked<std::wstring *,std::less<void>>(
        const wchar_t **a1,
        unsigned __int64 a2,
        const wchar_t *a3)
{
  const wchar_t *v6; // rbx
  const wchar_t *v7; // rdi
  const wchar_t *v8; // rsi
  const wchar_t *v9; // rsi
  const wchar_t *v10; // rbp
  bool v11; // zf
  const wchar_t *v12; // r14
  const wchar_t *v13; // rax
  const wchar_t **result; // rax

  v6 = (const wchar_t *)(a2 + 32 * ((__int64)((__int64)a3 - a2) >> 6));
  std::_Guess_median_unchecked<std::wstring *,std::less<void>>(a2, (__int64)v6, (__int64)(a3 - 16));
  v7 = v6 + 16;
  if ( a2 < (unsigned __int64)v6 )
  {
    do
    {
      v8 = v6 - 16;
      if ( (unsigned __int8)std::operator<<wchar_t>(v6 - 16, v6) )
        break;
      if ( (unsigned __int8)std::operator<<wchar_t>(v6, v6 - 16) )
        break;
      v6 -= 16;
    }
    while ( a2 < (unsigned __int64)v8 );
  }
  while ( v7 < a3
       && !(unsigned __int8)std::operator<<wchar_t>(v7, v6)
       && !(unsigned __int8)std::operator<<wchar_t>(v6, v7) )
    v7 += 16;
  v9 = v7;
  v10 = v6;
  while ( 2 )
  {
    while ( v9 < a3 )
    {
      if ( !(unsigned __int8)std::operator<<wchar_t>(v6, v9) )
      {
        if ( (unsigned __int8)std::operator<<wchar_t>(v9, v6) )
          break;
        if ( v7 != v9 )
          std::wstring::_Swap_data(v7, v9);
        v7 += 16;
      }
LABEL_7:
      v9 += 16;
    }
    v11 = v10 == (const wchar_t *)a2;
    if ( (unsigned __int64)v10 <= a2 )
      goto LABEL_16;
    v12 = v10 - 16;
    while ( (unsigned __int8)std::operator<<wchar_t>(v12, v6) )
    {
LABEL_14:
      v10 -= 16;
      v12 -= 16;
      if ( a2 >= (unsigned __int64)v10 )
        goto LABEL_15;
    }
    if ( !(unsigned __int8)std::operator<<wchar_t>(v6, v12) )
    {
      v6 -= 16;
      if ( v6 != v12 )
        std::wstring::_Swap_data(v6, v12);
      goto LABEL_14;
    }
LABEL_15:
    v11 = v10 == (const wchar_t *)a2;
LABEL_16:
    if ( !v11 )
    {
      v13 = v10 - 16;
      v10 -= 16;
      if ( v9 == a3 )
      {
        v6 -= 16;
        if ( v13 != v6 )
          std::wstring::_Swap_data(v13, v6);
        v7 -= 16;
        if ( v6 != v7 )
          std::wstring::_Swap_data(v6, v7);
        continue;
      }
      if ( v9 != v13 )
        std::wstring::_Swap_data(v9, v13);
      goto LABEL_7;
    }
    break;
  }
  if ( v9 != a3 )
  {
    if ( v7 != v9 && v6 != v7 )
      std::wstring::_Swap_data(v6, v7);
    v7 += 16;
    if ( v6 != v9 )
      std::wstring::_Swap_data(v6, v9);
    v6 += 16;
    goto LABEL_7;
  }
  result = a1;
  *a1 = v6;
  a1[1] = v7;
  return result;
}
