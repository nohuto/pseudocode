/*
 * XREFs of re2::BuildShiftDFA @ 0x1802081D0
 * Callers:
 *     ?ConfigurePrefixAccel@Prog@re2@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_N@Z @ 0x180209290 (-ConfigurePrefixAccel@Prog@re2@@QEAAXAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 *     ??$_Sort_unchecked@PEADU?$less@X@std@@@std@@YAXPEAD0_JU?$less@X@0@@Z @ 0x1802073D0 (--$_Sort_unchecked@PEADU-$less@X@std@@@std@@YAXPEAD0_JU-$less@X@0@@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__m128i *__fastcall re2::BuildShiftDFA(char *a1)
{
  unsigned __int64 v2; // r14
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // r9
  char *v5; // rax
  _WORD *v6; // rdx
  __int64 v7; // rax
  __m128 si128; // xmm2
  __int16 v9; // r15
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r8
  char *v12; // rax
  __int16 v13; // cx
  unsigned __int64 v14; // rax
  char *v15; // rcx
  char *v16; // rdx
  char *v17; // rdx
  char *v18; // r9
  char *v19; // r10
  char *v20; // rcx
  char v21; // r11
  char v22; // r8
  char *v23; // rax
  unsigned __int64 v24; // r10
  signed __int64 v25; // r9
  char *v26; // rcx
  unsigned __int64 v27; // rdi
  __m128i *v28; // rax
  __m128i *v29; // rdi
  unsigned __int64 v30; // rbp
  char v31; // si
  char *v32; // rcx
  char *v33; // rdx
  unsigned __int8 *v34; // r9
  unsigned __int8 *v35; // r11
  __int16 v36; // r10
  __int64 v37; // rdx
  __int16 v38; // cx
  __int64 v39; // rax
  __int64 v40; // r8
  __m128 v41; // xmm2
  __m128i *v42; // rcx
  __int64 v43; // rax
  __int128 v45; // [rsp+28h] [rbp-240h]
  int v46; // [rsp+38h] [rbp-230h]
  _OWORD v47[32]; // [rsp+40h] [rbp-228h] BYREF

  v2 = *((_QWORD *)a1 + 2);
  memset_0(v47, 0, sizeof(v47));
  v3 = 0LL;
  if ( v2 )
  {
    v4 = *((_QWORD *)a1 + 3);
    do
    {
      v5 = a1;
      if ( v4 > 0xF )
        v5 = *(char **)a1;
      v6 = (_WORD *)v47 + (unsigned __int8)v5[v3];
      *v6 |= 1 << ++v3;
    }
    while ( v3 < v2 );
  }
  v7 = 0LL;
  si128 = (__m128)_mm_load_si128((const __m128i *)&_xmm);
  do
  {
    v47[v7] = _mm_or_ps((__m128)_mm_loadu_si128((const __m128i *)&v47[v7]), si128);
    v47[v7 + 1] = _mm_or_ps(si128, (__m128)_mm_loadu_si128((const __m128i *)&v47[v7 + 1]));
    v47[v7 + 2] = _mm_or_ps((__m128)_mm_loadu_si128((const __m128i *)&v47[v7 + 2]), si128);
    v47[v7 + 3] = _mm_or_ps(si128, (__m128)_mm_loadu_si128((const __m128i *)&v47[v7 + 3]));
    v7 += 4LL;
  }
  while ( v7 < 32 );
  v45 = 0LL;
  v46 = 0;
  v9 = 1;
  LOWORD(v45) = 1;
  v10 = 0LL;
  if ( v2 )
  {
    v11 = *((_QWORD *)a1 + 3);
    while ( 1 )
    {
      v12 = a1;
      if ( v11 > 0xF )
        v12 = *(char **)a1;
      v13 = *((_WORD *)v47 + (unsigned __int8)v12[v10]) & ((2 * *((_WORD *)&v45 + v10)) | 1);
      v14 = v10 + 1;
      v10 = v14;
      if ( v14 == v2 )
        break;
      *((_WORD *)&v45 + v14) = v13;
      if ( v14 >= v2 )
        goto LABEL_16;
    }
    HIWORD(v46) = v13;
LABEL_16:
    v9 = v45;
  }
  if ( *((_QWORD *)a1 + 3) <= 0xFuLL )
  {
    v16 = &a1[v2];
    v15 = a1;
  }
  else
  {
    v15 = *(char **)a1;
    v16 = (char *)(v2 + *(_QWORD *)a1);
  }
  std::_Sort_unchecked<char *,std::less<void>>(v15, v16, v16 - v15, 0);
  if ( *((_QWORD *)a1 + 3) <= 0xFuLL )
  {
    v18 = &a1[*((_QWORD *)a1 + 2)];
    v17 = a1;
  }
  else
  {
    v17 = *(char **)a1;
    v18 = (char *)(*((_QWORD *)a1 + 2) + *(_QWORD *)a1);
  }
  v19 = v18;
  if ( v17 != v18 )
  {
    v20 = v17 + 1;
    if ( v17 + 1 != v18 )
    {
      v21 = *v17;
      while ( 1 )
      {
        v22 = *v20;
        v23 = v20 + 1;
        if ( v21 == *v20 )
          break;
        v17 = v20++;
        v21 = v22;
        if ( v23 == v18 )
          goto LABEL_34;
      }
      for ( ; v23 != v18; ++v23 )
      {
        if ( *v17 != *v23 )
          *++v17 = *v23;
      }
      v18 = v17 + 1;
    }
  }
LABEL_34:
  v24 = v19 - v18;
  if ( *((_QWORD *)a1 + 3) <= 0xFuLL )
  {
    v25 = v18 - a1;
    v26 = a1;
  }
  else
  {
    v25 = (signed __int64)&v18[-*(_QWORD *)a1];
    v26 = *(char **)a1;
  }
  if ( *((_QWORD *)a1 + 2) - v25 < v24 )
    v24 = *((_QWORD *)a1 + 2) - v25;
  v27 = *((_QWORD *)a1 + 2) - v24;
  memmove_0(&v26[v25], &v26[v25 + v24], v27 - v25 + 1);
  *((_QWORD *)a1 + 2) = v27;
  v28 = (__m128i *)operator new[](0x800uLL);
  v29 = v28;
  if ( v28 )
    memset_0(v28, 0, 0x800uLL);
  else
    v29 = 0LL;
  v30 = 0LL;
  if ( v2 )
  {
    v31 = 0;
    do
    {
      v32 = a1;
      if ( *((_QWORD *)a1 + 3) <= 0xFuLL )
      {
        v34 = (unsigned __int8 *)a1;
        v33 = a1;
      }
      else
      {
        v32 = *(char **)a1;
        v33 = *(char **)a1;
        v34 = *(unsigned __int8 **)a1;
      }
      v35 = (unsigned __int8 *)&v33[*((_QWORD *)a1 + 2)];
      if ( v32 != (char *)v35 )
      {
        v36 = (2 * *((_WORD *)&v45 + v30)) | 1;
        do
        {
          v37 = *v34;
          v38 = v36 & *((_WORD *)v47 + v37);
          v39 = 0LL;
          if ( v9 != v38 )
          {
            do
              ++v39;
            while ( *((_WORD *)&v45 + v39) != v38 );
          }
          v40 = (6 * v39) << v31;
          v29->m128i_i64[v37] |= v40;
          if ( (unsigned __int8)(v37 - 97) <= 0x19u )
            v29->m128i_i64[(unsigned __int8)(v37 - 32)] |= v40;
          ++v34;
        }
        while ( v34 != v35 );
      }
      ++v30;
      v31 += 6;
    }
    while ( v30 < v2 );
  }
  v41 = (__m128)_mm_load_si128((const __m128i *)&_xmm);
  v42 = v29 + 2;
  v43 = 32LL;
  do
  {
    v42[-2] = (__m128i)_mm_or_ps(v41, (__m128)_mm_loadu_si128(v42 - 2));
    v42[-1] = (__m128i)_mm_or_ps((__m128)_mm_loadu_si128(v42 - 1), v41);
    *(__m128 *)v42 = _mm_or_ps((__m128)_mm_loadu_si128(v42), v41);
    v42[1] = (__m128i)_mm_or_ps(v41, (__m128)_mm_loadu_si128(v42 + 1));
    v42 += 4;
    --v43;
  }
  while ( v43 );
  std::string::_Tidy_deallocate(a1);
  return v29;
}
