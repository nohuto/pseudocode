/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@0U?$less@X@0@@Z @ 0x1800BC824
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0_JU?$less@X@0@@Z @ 0x18015BF8C (--$_Sort_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X.c)
 * Callees:
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180071A10 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

wchar_t **__fastcall std::_Insertion_sort_unchecked<std::wstring *,std::less<void>>(__int64 a1, wchar_t **a2)
{
  wchar_t **i; // rdi
  wchar_t **v6; // rsi
  wchar_t **v7; // rax
  wchar_t **v8; // r14
  wchar_t **v9; // rcx
  wchar_t **v10; // r14
  const wchar_t *v11; // rdx
  size_t v12; // rsi
  const wchar_t *v13; // rcx
  size_t v14; // r12
  size_t v15; // r8
  int v16; // eax
  wchar_t **j; // rsi
  size_t v18; // r13
  const wchar_t *v19; // rdx
  const wchar_t *v20; // rcx
  size_t v21; // r12
  size_t v22; // r8
  int v23; // eax
  wchar_t *S1[2]; // [rsp+20h] [rbp-30h] BYREF
  size_t N; // [rsp+30h] [rbp-20h]
  unsigned __int64 v26; // [rsp+38h] [rbp-18h]

  if ( (wchar_t **)a1 != a2 )
  {
    for ( i = (wchar_t **)(a1 + 32); i != a2; i += 4 )
    {
      N = 0LL;
      v26 = 0LL;
      v10 = i;
      *(_OWORD *)S1 = 0LL;
      std::wstring::_Take_contents(S1, i);
      v11 = (const wchar_t *)a1;
      v12 = *(_QWORD *)(a1 + 16);
      if ( *(_QWORD *)(a1 + 24) > 7uLL )
        v11 = *(const wchar_t **)a1;
      v13 = (const wchar_t *)S1;
      v14 = N;
      v15 = *(_QWORD *)(a1 + 16);
      if ( v26 > 7 )
        v13 = S1[0];
      if ( v12 >= N )
        v15 = N;
      v16 = std::_WChar_traits<wchar_t>::compare(v13, v11, v15);
      if ( v16 )
      {
        if ( v16 >= 0 )
        {
LABEL_22:
          for ( j = i; ; v10 = j )
          {
            v18 = (size_t)*(j - 2);
            j -= 4;
            v19 = (const wchar_t *)j;
            if ( (unsigned __int64)j[3] > 7 )
              v19 = *j;
            v20 = (const wchar_t *)S1;
            v21 = N;
            v22 = v18;
            if ( v26 > 7 )
              v20 = S1[0];
            if ( v18 >= N )
              v22 = N;
            v23 = std::_WChar_traits<wchar_t>::compare(v20, v19, v22);
            if ( v23 )
            {
              if ( v23 >= 0 )
                goto LABEL_31;
            }
            else if ( v21 >= v18 )
            {
LABEL_31:
              if ( v10 != S1 )
              {
                std::wstring::_Tidy_deallocate(v10);
                v9 = v10;
LABEL_11:
                std::wstring::_Take_contents(v9, S1);
              }
              goto LABEL_12;
            }
            if ( v10 != j )
            {
              std::wstring::_Tidy_deallocate(v10);
              std::wstring::_Take_contents(v10, j);
            }
          }
        }
      }
      else if ( v14 >= v12 )
      {
        goto LABEL_22;
      }
      v6 = i;
      while ( v6 != (wchar_t **)a1 )
      {
        v7 = v6;
        v8 = v6;
        v6 -= 4;
        if ( v7 != v6 )
        {
          std::wstring::_Tidy_deallocate(v7);
          std::wstring::_Take_contents(v8, v6);
        }
      }
      if ( (wchar_t **)a1 != S1 )
      {
        std::wstring::_Tidy_deallocate(a1);
        v9 = (wchar_t **)a1;
        goto LABEL_11;
      }
LABEL_12:
      std::wstring::_Tidy_deallocate(S1);
    }
  }
  return a2;
}
