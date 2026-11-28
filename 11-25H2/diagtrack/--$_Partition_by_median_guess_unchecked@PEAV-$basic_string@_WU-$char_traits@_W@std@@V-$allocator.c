/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YA?AU?$pair@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV12@@0@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0U?$less@X@0@@Z @ 0x180125C58
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0_JU?$less@X@0@@Z @ 0x180125B54 (--$_Sort_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X.c)
 * Callees:
 *     ??$?M_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x1800250C0 (--$-M_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ??$_Guess_median_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@00U?$less@X@0@@Z @ 0x18013CD4C (--$_Guess_median_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U.c)
 */

char **__fastcall std::_Partition_by_median_guess_unchecked<std::wstring *,std::less<void>>(
        char **a1,
        char *a2,
        char *a3)
{
  char *v6; // rbx
  char *v7; // r8
  char *v8; // rdi
  char *v9; // rdi
  char *v10; // rsi
  __int128 v11; // xmm2
  __int128 v12; // xmm3
  bool v13; // zf
  char *v14; // rbp
  __int128 v15; // xmm2
  __int128 v16; // xmm3
  __int128 v17; // xmm2
  __int128 v18; // xmm3
  __int128 v19; // xmm2
  __int128 v20; // xmm3
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __int128 v23; // xmm2
  __int128 v24; // xmm3
  __int128 v25; // xmm2
  __int128 v26; // xmm3
  char **result; // rax

  v6 = &a2[32 * ((a3 - a2) >> 6)];
  std::_Guess_median_unchecked<std::wstring *,std::less<void>>(a2, v6, a3 - 32);
  v7 = v6 + 32;
  if ( a2 < v6 )
  {
    do
    {
      v8 = v6 - 32;
      if ( (unsigned __int8)std::operator<<wchar_t>((__int64)(v6 - 32), (__int64)v6) )
        break;
      if ( (unsigned __int8)std::operator<<wchar_t>((__int64)v6, (__int64)(v6 - 32)) )
        break;
      v6 -= 32;
    }
    while ( a2 < v8 );
  }
  while ( v7 < a3
       && !(unsigned __int8)std::operator<<wchar_t>((__int64)v7, (__int64)v6)
       && !(unsigned __int8)std::operator<<wchar_t>((__int64)v6, (__int64)v7) )
    v7 += 32;
  v9 = v7;
  v10 = v6;
  while ( 1 )
  {
    while ( v9 < a3 )
    {
      if ( (unsigned __int8)std::operator<<wchar_t>((__int64)v6, (__int64)v9) )
        goto LABEL_16;
      if ( (unsigned __int8)std::operator<<wchar_t>((__int64)v9, (__int64)v6) )
        break;
      if ( v7 != v9 )
      {
        v11 = *(_OWORD *)v7;
        v12 = *((_OWORD *)v7 + 1);
        *(_OWORD *)v7 = *(_OWORD *)v9;
        *((_OWORD *)v7 + 1) = *((_OWORD *)v9 + 1);
        *(_OWORD *)v9 = v11;
        *((_OWORD *)v9 + 1) = v12;
      }
      v7 += 32;
LABEL_16:
      v9 += 32;
    }
    v13 = v10 == a2;
    if ( v10 > a2 )
    {
      v14 = v10 - 32;
      do
      {
        if ( !(unsigned __int8)std::operator<<wchar_t>((__int64)v14, (__int64)v6) )
        {
          if ( (unsigned __int8)std::operator<<wchar_t>((__int64)v6, (__int64)v14) )
            break;
          v6 -= 32;
          if ( v6 != v14 )
          {
            v15 = *(_OWORD *)v6;
            v16 = *((_OWORD *)v6 + 1);
            *(_OWORD *)v6 = *(_OWORD *)v14;
            *((_OWORD *)v6 + 1) = *((_OWORD *)v14 + 1);
            *(_OWORD *)v14 = v15;
            *((_OWORD *)v14 + 1) = v16;
          }
        }
        v10 -= 32;
        v14 -= 32;
      }
      while ( a2 < v10 );
      v13 = v10 == a2;
    }
    if ( v13 )
      break;
    v10 -= 32;
    if ( v9 != a3 )
    {
      if ( v9 != v10 )
      {
        v25 = *(_OWORD *)v9;
        v26 = *((_OWORD *)v9 + 1);
        *(_OWORD *)v9 = *(_OWORD *)v10;
        *((_OWORD *)v9 + 1) = *((_OWORD *)v10 + 1);
        *(_OWORD *)v10 = v25;
        *((_OWORD *)v10 + 1) = v26;
      }
      goto LABEL_16;
    }
    v6 -= 32;
    if ( v10 != v6 )
    {
      v21 = *(_OWORD *)v10;
      v22 = *((_OWORD *)v10 + 1);
      *(_OWORD *)v10 = *(_OWORD *)v6;
      *((_OWORD *)v10 + 1) = *((_OWORD *)v6 + 1);
      *(_OWORD *)v6 = v21;
      *((_OWORD *)v6 + 1) = v22;
    }
    v7 -= 32;
    if ( v6 != v7 )
    {
      v23 = *(_OWORD *)v6;
      v24 = *((_OWORD *)v6 + 1);
      *(_OWORD *)v6 = *(_OWORD *)v7;
      *((_OWORD *)v6 + 1) = *((_OWORD *)v7 + 1);
      *(_OWORD *)v7 = v23;
      *((_OWORD *)v7 + 1) = v24;
    }
  }
  if ( v9 != a3 )
  {
    if ( v7 != v9 && v6 != v7 )
    {
      v17 = *(_OWORD *)v6;
      v18 = *((_OWORD *)v6 + 1);
      *(_OWORD *)v6 = *(_OWORD *)v7;
      *((_OWORD *)v6 + 1) = *((_OWORD *)v7 + 1);
      *(_OWORD *)v7 = v17;
      *((_OWORD *)v7 + 1) = v18;
    }
    v7 += 32;
    if ( v6 != v9 )
    {
      v19 = *(_OWORD *)v6;
      v20 = *((_OWORD *)v6 + 1);
      *(_OWORD *)v6 = *(_OWORD *)v9;
      *((_OWORD *)v6 + 1) = *((_OWORD *)v9 + 1);
      *(_OWORD *)v9 = v19;
      *((_OWORD *)v9 + 1) = v20;
    }
    v6 += 32;
    goto LABEL_16;
  }
  *a1 = v6;
  result = a1;
  a1[1] = v7;
  return result;
}
