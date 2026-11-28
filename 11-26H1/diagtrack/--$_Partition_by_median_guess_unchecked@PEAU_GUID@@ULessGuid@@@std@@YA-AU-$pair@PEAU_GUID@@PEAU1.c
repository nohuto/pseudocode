/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAU_GUID@@ULessGuid@@@std@@YA?AU?$pair@PEAU_GUID@@PEAU1@@0@PEAU_GUID@@0ULessGuid@@@Z @ 0x180113840
 * Callers:
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x18011367C (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 * Callees:
 *     ??$_Guess_median_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00ULessGuid@@@Z @ 0x180113A94 (--$_Guess_median_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00ULessGuid@@@Z.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 */

char **__fastcall std::_Partition_by_median_guess_unchecked<_GUID *,LessGuid>(char **a1, char *a2, char *a3)
{
  char *v5; // rbx
  char *v6; // rdi
  char *v7; // rsi
  char *v8; // rbp
  __int128 v9; // xmm1
  __int128 v10; // xmm1
  char *v11; // r13
  bool v12; // zf
  char *v13; // r14
  __int128 v14; // xmm1
  __int128 v15; // xmm1
  __int128 v16; // xmm1
  __int128 v17; // xmm1
  char **result; // rax
  __int128 v19; // xmm1
  char *v20; // rsi

  v5 = &a2[16 * ((a3 - a2) >> 5)];
  std::_Guess_median_unchecked<_GUID *,LessGuid>(a2, v5, a3 - 16);
  v6 = v5 + 16;
  if ( a2 < v5 )
  {
    do
    {
      v20 = v5 - 16;
      if ( memcmp_0(v5 - 16, v5, 0x10uLL) < 0 )
        break;
      if ( memcmp_0(v5, v5 - 16, 0x10uLL) < 0 )
        break;
      v5 -= 16;
    }
    while ( a2 < v20 );
  }
  while ( v6 < a3 && memcmp_0(v6, v5, 0x10uLL) >= 0 && memcmp_0(v5, v6, 0x10uLL) >= 0 )
    v6 += 16;
  v7 = v6;
  v8 = v5;
  while ( 1 )
  {
    while ( v7 < a3 )
    {
      if ( memcmp_0(v5, v7, 0x10uLL) < 0 )
        goto LABEL_7;
      if ( memcmp_0(v7, v5, 0x10uLL) < 0 )
        break;
      if ( v6 != v7 )
      {
        v17 = *(_OWORD *)v6;
        *(_OWORD *)v6 = *(_OWORD *)v7;
        *(_OWORD *)v7 = v17;
      }
      v6 += 16;
LABEL_7:
      v7 += 16;
    }
    v11 = v8;
    v12 = v8 == a2;
    if ( v8 > a2 )
    {
      v13 = v8 - 16;
      do
      {
        if ( memcmp_0(v13, v5, 0x10uLL) >= 0 )
        {
          if ( memcmp_0(v5, v13, 0x10uLL) < 0 )
            break;
          v5 -= 16;
          if ( v5 != v13 )
          {
            v14 = *(_OWORD *)v5;
            *(_OWORD *)v5 = *(_OWORD *)v13;
            *(_OWORD *)v13 = v14;
          }
        }
        v8 -= 16;
        v13 -= 16;
        v11 = v8;
      }
      while ( a2 < v8 );
      v12 = v8 == a2;
    }
    if ( v12 )
      break;
    v8 -= 16;
    if ( v7 != a3 )
    {
      v19 = *(_OWORD *)v7;
      *(_OWORD *)v7 = *(_OWORD *)v8;
      *(_OWORD *)v8 = v19;
      goto LABEL_7;
    }
    v5 -= 16;
    if ( v11 - 16 != v5 )
    {
      v15 = *(_OWORD *)v8;
      *(_OWORD *)v8 = *(_OWORD *)v5;
      *(_OWORD *)v5 = v15;
    }
    v16 = *(_OWORD *)v5;
    v6 -= 16;
    *(_OWORD *)v5 = *(_OWORD *)v6;
    *(_OWORD *)v6 = v16;
  }
  if ( v7 != a3 )
  {
    if ( v6 != v7 )
    {
      v9 = *(_OWORD *)v5;
      *(_OWORD *)v5 = *(_OWORD *)v6;
      *(_OWORD *)v6 = v9;
    }
    v10 = *(_OWORD *)v5;
    v6 += 16;
    *(_OWORD *)v5 = *(_OWORD *)v7;
    v5 += 16;
    *(_OWORD *)v7 = v10;
    goto LABEL_7;
  }
  result = a1;
  *a1 = v5;
  a1[1] = v6;
  return result;
}
