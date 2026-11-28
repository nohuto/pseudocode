/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAIU?$less@X@std@@@std@@YA?AU?$pair@PEAIPEAI@0@PEAI0U?$less@X@0@@Z @ 0x180106D88
 * Callers:
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x180106C98 (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 * Callees:
 *     ??$_Med3_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI00U?$less@X@0@@Z @ 0x180125008 (--$_Med3_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI00U-$less@X@0@@Z.c)
 */

char **__fastcall std::_Partition_by_median_guess_unchecked<unsigned int *,std::less<void>>(
        char **a1,
        char *a2,
        char *a3)
{
  char *v3; // r14
  char *v7; // rcx
  char *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rax
  char *v11; // rbx
  __int64 v12; // r10
  __int64 v13; // r10
  __int64 v14; // r11
  char *v15; // rdx
  char *v16; // r8
  char *v17; // rdx
  char *v18; // r8
  char *v19; // r9
  unsigned int v20; // ecx
  bool v21; // zf
  char *v22; // rcx
  unsigned int v23; // r10d
  int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  char **result; // rax
  unsigned int v28; // eax
  unsigned int v29; // eax
  int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // ecx
  char *v33; // rcx
  unsigned int v34; // ecx

  v3 = a3 - 4;
  v7 = a2;
  v8 = &a2[4 * ((a3 - a2) >> 3)];
  v9 = (a3 - 4 - a2) >> 2;
  if ( v9 <= 40 )
  {
    v16 = a3 - 4;
  }
  else
  {
    v10 = (v9 + 1) >> 3;
    v11 = &a2[4 * v10];
    std::_Med3_unchecked<unsigned int *,std::less<void>>(a2, v11, &a2[8 * v10]);
    std::_Med3_unchecked<unsigned int *,std::less<void>>(&v8[-v12], v8, &v8[v12]);
    std::_Med3_unchecked<unsigned int *,std::less<void>>(&v3[-v14], &v3[-v13], v3);
    v16 = v15;
    v7 = v11;
  }
  std::_Med3_unchecked<unsigned int *,std::less<void>>(v7, v8, v16);
  v17 = v8 + 4;
  if ( a2 < v8 )
  {
    v28 = *(_DWORD *)v8;
    do
    {
      v33 = v8 - 4;
      if ( *((_DWORD *)v8 - 1) < v28 )
        break;
      if ( *((_DWORD *)v8 - 1) > v28 )
        break;
      v28 = *(_DWORD *)v33;
      v8 -= 4;
    }
    while ( a2 < v33 );
  }
  if ( v17 < a3 )
  {
    v29 = *(_DWORD *)v8;
    do
    {
      if ( *(_DWORD *)v17 < v29 )
        break;
      if ( *(_DWORD *)v17 > v29 )
        break;
      v17 += 4;
    }
    while ( v17 < a3 );
  }
  v18 = v17;
  v19 = v8;
  while ( 1 )
  {
    while ( v18 < a3 )
    {
      v20 = *(_DWORD *)v18;
      if ( *(_DWORD *)v8 < *(_DWORD *)v18 )
        goto LABEL_20;
      if ( *(_DWORD *)v8 > v20 )
        break;
      if ( v17 != v18 )
      {
        v30 = *(_DWORD *)v17;
        *(_DWORD *)v17 = v20;
        *(_DWORD *)v18 = v30;
      }
      v17 += 4;
LABEL_20:
      v18 += 4;
    }
    v21 = v19 == a2;
    if ( v19 > a2 )
    {
      v22 = v19 - 4;
      do
      {
        v23 = *(_DWORD *)v22;
        if ( *(_DWORD *)v22 >= *(_DWORD *)v8 )
        {
          if ( v23 > *(_DWORD *)v8 )
            break;
          v8 -= 4;
          if ( v8 != v22 )
          {
            v31 = *(_DWORD *)v8;
            *(_DWORD *)v8 = v23;
            *(_DWORD *)v22 = v31;
          }
        }
        v19 -= 4;
        v22 -= 4;
      }
      while ( a2 < v19 );
      v21 = v19 == a2;
    }
    if ( v21 )
      break;
    v19 -= 4;
    if ( v18 != a3 )
    {
      v26 = *(_DWORD *)v18;
      *(_DWORD *)v18 = *(_DWORD *)v19;
      *(_DWORD *)v19 = v26;
      goto LABEL_20;
    }
    v8 -= 4;
    if ( v19 != v8 )
    {
      v24 = *(_DWORD *)v19;
      *(_DWORD *)v19 = *(_DWORD *)v8;
      *(_DWORD *)v8 = v24;
    }
    v25 = *(_DWORD *)v8;
    v17 -= 4;
    *(_DWORD *)v8 = *(_DWORD *)v17;
    *(_DWORD *)v17 = v25;
  }
  if ( v18 != a3 )
  {
    if ( v17 != v18 )
    {
      v32 = *(_DWORD *)v8;
      *(_DWORD *)v8 = *(_DWORD *)v17;
      *(_DWORD *)v17 = v32;
    }
    v34 = *(_DWORD *)v8;
    v17 += 4;
    *(_DWORD *)v8 = *(_DWORD *)v18;
    v8 += 4;
    *(_DWORD *)v18 = v34;
    goto LABEL_20;
  }
  result = a1;
  *a1 = v8;
  a1[1] = v17;
  return result;
}
