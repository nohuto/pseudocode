/*
 * XREFs of re2::BuildShiftDFA @ 0x1801A4850
 * Callers:
 *     ?ConfigurePrefixAccel@Prog@re2@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_N@Z @ 0x1801A5860 (-ConfigurePrefixAccel@Prog@re2@@QEAAXAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x18019D63C (--_U@YAPEAX_K@Z.c)
 *     ??$_Sort_unchecked@PEADU?$less@X@std@@@std@@YAXPEAD0_JU?$less@X@0@@Z @ 0x1801A3A60 (--$_Sort_unchecked@PEADU-$less@X@std@@@std@@YAXPEAD0_JU-$less@X@0@@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__m128i *__fastcall re2::BuildShiftDFA(char *a1)
{
  unsigned __int64 v2; // r15
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // r9
  char *v5; // rax
  _WORD *v6; // rdx
  __int64 v7; // rax
  __m128 si128; // xmm2
  __int16 v9; // r12
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r9
  char *v12; // rax
  __int16 v13; // r8
  unsigned __int64 v14; // rax
  char *v15; // rcx
  char *v16; // rdx
  char *v17; // r8
  char *v18; // r9
  char *v19; // r10
  char *v20; // rcx
  char v21; // r11
  char v22; // dl
  char *v23; // rax
  unsigned __int64 v24; // r10
  __int64 v25; // rax
  signed __int64 v26; // r9
  unsigned __int64 v27; // rax
  char *v28; // rax
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rdi
  __m128i *v31; // rax
  __m128i *v32; // rdi
  unsigned __int64 v33; // r14
  char v34; // bp
  char *v35; // rcx
  char *v36; // rdx
  unsigned __int8 *v37; // r9
  unsigned __int8 *v38; // rsi
  __int16 v39; // r11
  __int64 v40; // r8
  __int16 v41; // cx
  __int64 v42; // rax
  __int64 v43; // rdx
  __m128 v44; // xmm2
  __m128i *v45; // rax
  __int64 v46; // rcx
  unsigned __int64 v47; // rdx
  const struct std::nothrow_t *v48; // rdx
  char *v49; // rcx
  char *v50; // r8
  char *v51; // rcx
  __int128 v53; // [rsp+28h] [rbp-250h]
  int v54; // [rsp+38h] [rbp-240h]
  _WORD v55[256]; // [rsp+40h] [rbp-238h] BYREF

  v2 = *((_QWORD *)a1 + 2);
  memset_0(v55, 0, sizeof(v55));
  v3 = 0LL;
  if ( v2 )
  {
    v4 = *((_QWORD *)a1 + 3);
    do
    {
      v5 = a1;
      if ( v4 > 0xF )
        v5 = *(char **)a1;
      v6 = &v55[(unsigned __int8)v5[v3]];
      *v6 |= 1 << ++v3;
    }
    while ( v3 < v2 );
  }
  v7 = 0LL;
  si128 = (__m128)_mm_load_si128((const __m128i *)&_xmm);
  do
  {
    *(__m128 *)&v55[v7] = _mm_or_ps(si128, (__m128)_mm_loadu_si128((const __m128i *)&v55[v7]));
    *(__m128 *)&v55[v7 + 8] = _mm_or_ps(si128, (__m128)_mm_loadu_si128((const __m128i *)&v55[v7 + 8]));
    *(__m128 *)&v55[v7 + 16] = _mm_or_ps((__m128)_mm_loadu_si128((const __m128i *)&v55[v7 + 16]), si128);
    *(__m128 *)&v55[v7 + 24] = _mm_or_ps(si128, (__m128)_mm_loadu_si128((const __m128i *)&v55[v7 + 24]));
    v7 += 32LL;
  }
  while ( v7 < 256 );
  v53 = 0LL;
  v54 = 0;
  v9 = 1;
  LOWORD(v53) = 1;
  v10 = 0LL;
  if ( v2 )
  {
    v11 = *((_QWORD *)a1 + 3);
    while ( 1 )
    {
      v12 = a1;
      if ( v11 > 0xF )
        v12 = *(char **)a1;
      v13 = ((2 * *((_WORD *)&v53 + v10)) | 1) & v55[(unsigned __int8)v12[v10]];
      v14 = v10 + 1;
      v10 = v14;
      if ( v14 == v2 )
        break;
      *((_WORD *)&v53 + v14) = v13;
      if ( v14 >= v2 )
        goto LABEL_16;
    }
    HIWORD(v54) = v13;
LABEL_16:
    v9 = v53;
  }
  if ( *((_QWORD *)a1 + 3) <= 0xFuLL )
  {
    v15 = a1;
    v16 = &a1[v2];
  }
  else
  {
    v15 = *(char **)a1;
    v16 = (char *)(v2 + *(_QWORD *)a1);
  }
  std::_Sort_unchecked<char *,std::less<void>>(v15, v16, v16 - v15, 0);
  if ( *((_QWORD *)a1 + 3) <= 0xFuLL )
  {
    v17 = a1;
    v18 = &a1[*((_QWORD *)a1 + 2)];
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
  v25 = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)a1 + 3) <= 0xFuLL )
  {
    v26 = v18 - a1;
    v29 = v25 - v26;
    if ( v29 < v24 )
      v24 = v29;
    v28 = a1;
  }
  else
  {
    v26 = (signed __int64)&v18[-*(_QWORD *)a1];
    v27 = v25 - v26;
    if ( v27 < v24 )
      v24 = v27;
    v28 = *(char **)a1;
  }
  v30 = *((_QWORD *)a1 + 2) - v24;
  memmove_0(&v28[v26], &v28[v26 + v24], v30 - v26 + 1);
  *((_QWORD *)a1 + 2) = v30;
  v31 = (__m128i *)operator new[](0x800uLL);
  v32 = v31;
  if ( v31 )
    memset_0(v31, 0, 0x800uLL);
  else
    v32 = 0LL;
  v33 = 0LL;
  if ( v2 )
  {
    v34 = 0;
    do
    {
      v35 = a1;
      if ( *((_QWORD *)a1 + 3) <= 0xFuLL )
      {
        v36 = a1;
      }
      else
      {
        v35 = *(char **)a1;
        v36 = *(char **)a1;
      }
      v37 = (unsigned __int8 *)v35;
      v38 = (unsigned __int8 *)&v36[*((_QWORD *)a1 + 2)];
      if ( v35 != (char *)v38 )
      {
        v39 = (2 * *((_WORD *)&v53 + v33)) | 1;
        do
        {
          v40 = *v37;
          v41 = v39 & v55[v40];
          v42 = 0LL;
          if ( v9 != v41 )
          {
            do
              ++v42;
            while ( *((_WORD *)&v53 + v42) != v41 );
          }
          v43 = (6 * v42) << v34;
          v32->m128i_i64[v40] |= v43;
          if ( (unsigned __int8)(v40 - 97) <= 0x19u )
            v32->m128i_i64[(unsigned __int8)(v40 - 32)] |= v43;
          ++v37;
        }
        while ( v37 != v38 );
      }
      ++v33;
      v34 += 6;
    }
    while ( v33 < v2 );
  }
  v44 = (__m128)_mm_load_si128(&_xmm);
  v45 = v32 + 2;
  v46 = 32LL;
  do
  {
    v45[-2] = (__m128i)_mm_or_ps((__m128)_mm_loadu_si128(v45 - 2), v44);
    v45[-1] = (__m128i)_mm_or_ps(v44, (__m128)_mm_loadu_si128(v45 - 1));
    *(__m128 *)v45 = _mm_or_ps((__m128)_mm_loadu_si128(v45), v44);
    v45[1] = (__m128i)_mm_or_ps((__m128)_mm_loadu_si128(v45 + 1), v44);
    v45 += 4;
    --v46;
  }
  while ( v46 );
  v47 = *((_QWORD *)a1 + 3);
  if ( v47 > 0xF )
  {
    v48 = (const struct std::nothrow_t *)(v47 + 1);
    v49 = *(char **)a1;
    if ( (unsigned __int64)v48 >= 0x1000 )
    {
      v48 = (const struct std::nothrow_t *)((char *)v48 + 39);
      v50 = (char *)*((_QWORD *)v49 - 1);
      v51 = (char *)(v49 - v50);
      if ( (unsigned __int64)(v51 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v51, v48);
        JUMPOUT(0x1801A4C3ELL);
      }
      v49 = v50;
    }
    operator delete(v49, v48);
  }
  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 3) = 15LL;
  *a1 = 0;
  return v32;
}
