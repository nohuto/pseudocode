/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YA?AU?$pair@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@0@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0U?$less@X@0@@Z @ 0x1800D9120
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_JU?$less@X@0@@Z @ 0x1800DA148 (--$_Sort_unchecked@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$less@X@2@.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18004832C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??$_Guess_median_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00U?$less@X@0@@Z @ 0x1800D85C0 (--$_Guess_median_unchecked@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$l.c)
 */

_QWORD *__fastcall std::_Partition_by_median_guess_unchecked<std::wstring *,std::less<void>>(
        _QWORD *a1,
        unsigned __int64 a2,
        _OWORD *a3)
{
  _OWORD *v6; // rbx
  _OWORD *v7; // rdi
  _OWORD *v8; // rsi
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  _OWORD *v13; // rsi
  _OWORD *v14; // rbp
  int v15; // eax
  int v16; // eax
  __int128 v17; // xmm2
  __int128 v18; // xmm3
  bool v19; // zf
  _OWORD *v20; // r14
  int v21; // eax
  int v22; // eax
  __int128 v23; // xmm2
  __int128 v24; // xmm3
  __int128 v25; // xmm2
  __int128 v26; // xmm3
  __int128 v27; // xmm2
  __int128 v28; // xmm3
  __int128 v29; // xmm2
  __int128 v30; // xmm3
  __int128 v31; // xmm2
  __int128 v32; // xmm3
  __int128 v33; // xmm2
  __int128 v34; // xmm3
  _QWORD *result; // rax

  v6 = (_OWORD *)(a2 + 32 * ((__int64)((__int64)a3 - a2) >> 6));
  std::_Guess_median_unchecked<std::wstring *,std::less<void>>(a2, (__int64)v6, (__int64)(a3 - 2));
  v7 = v6 + 2;
  if ( a2 < (unsigned __int64)v6 )
  {
    do
    {
      v8 = v6 - 2;
      LOBYTE(v9) = std::wstring::compare((__int64)(v6 - 2), (__int64)v6);
      if ( v9 < 0 )
        break;
      LOBYTE(v10) = std::wstring::compare((__int64)v6, (__int64)(v6 - 2));
      if ( v10 < 0 )
        break;
      v6 -= 2;
    }
    while ( a2 < (unsigned __int64)v8 );
  }
  while ( v7 < a3 )
  {
    LOBYTE(v11) = std::wstring::compare((__int64)v7, (__int64)v6);
    if ( v11 < 0 )
      break;
    LOBYTE(v12) = std::wstring::compare((__int64)v6, (__int64)v7);
    if ( v12 < 0 )
      break;
    v7 += 2;
  }
  v13 = v7;
  v14 = v6;
  while ( 1 )
  {
    while ( v13 < a3 )
    {
      LOBYTE(v15) = std::wstring::compare((__int64)v6, (__int64)v13);
      if ( v15 < 0 )
        goto LABEL_16;
      LOBYTE(v16) = std::wstring::compare((__int64)v13, (__int64)v6);
      if ( v16 < 0 )
        break;
      if ( v7 != v13 )
      {
        v17 = *v7;
        v18 = v7[1];
        *v7 = *v13;
        v7[1] = v13[1];
        *v13 = v17;
        v13[1] = v18;
      }
      v7 += 2;
LABEL_16:
      v13 += 2;
    }
    v19 = v14 == (_OWORD *)a2;
    if ( (unsigned __int64)v14 > a2 )
    {
      v20 = v14 - 2;
      do
      {
        LOBYTE(v21) = std::wstring::compare((__int64)v20, (__int64)v6);
        if ( v21 >= 0 )
        {
          LOBYTE(v22) = std::wstring::compare((__int64)v6, (__int64)v20);
          if ( v22 < 0 )
            break;
          v6 -= 2;
          if ( v6 != v20 )
          {
            v23 = *v6;
            v24 = v6[1];
            *v6 = *v20;
            v6[1] = v20[1];
            *v20 = v23;
            v20[1] = v24;
          }
        }
        v14 -= 2;
        v20 -= 2;
      }
      while ( a2 < (unsigned __int64)v14 );
      v19 = v14 == (_OWORD *)a2;
    }
    if ( v19 )
      break;
    v14 -= 2;
    if ( v13 != a3 )
    {
      if ( v13 != v14 )
      {
        v33 = *v13;
        v34 = v13[1];
        *v13 = *v14;
        v13[1] = v14[1];
        *v14 = v33;
        v14[1] = v34;
      }
      goto LABEL_16;
    }
    v6 -= 2;
    if ( v14 != v6 )
    {
      v29 = *v14;
      v30 = v14[1];
      *v14 = *v6;
      v14[1] = v6[1];
      *v6 = v29;
      v6[1] = v30;
    }
    v7 -= 2;
    if ( v6 != v7 )
    {
      v31 = *v6;
      v32 = v6[1];
      *v6 = *v7;
      v6[1] = v7[1];
      *v7 = v31;
      v7[1] = v32;
    }
  }
  if ( v13 != a3 )
  {
    if ( v7 != v13 && v6 != v7 )
    {
      v25 = *v6;
      v26 = v6[1];
      *v6 = *v7;
      v6[1] = v7[1];
      *v7 = v25;
      v7[1] = v26;
    }
    v7 += 2;
    if ( v6 != v13 )
    {
      v27 = *v6;
      v28 = v6[1];
      *v6 = *v13;
      v6[1] = v13[1];
      *v13 = v27;
      v13[1] = v28;
    }
    v6 += 2;
    goto LABEL_16;
  }
  *a1 = v6;
  result = a1;
  a1[1] = v7;
  return result;
}
