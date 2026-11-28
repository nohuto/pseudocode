/*
 * XREFs of ??$_Partition_by_pivot_unchecked@PEAIU?$less@X@std@@@std@@YA?AU?$pair@PEAIPEAI@0@PEAI00U?$less@X@0@@Z @ 0x180175658
 * Callers:
 *     ??$_Partition_by_median_guess_unchecked@PEAIU?$less@X@std@@@std@@YA?AU?$pair@PEAIPEAI@0@PEAI0U?$less@X@0@@Z @ 0x18010B7C0 (--$_Partition_by_median_guess_unchecked@PEAIU-$less@X@std@@@std@@YA-AU-$pair@PEAIPEAI@0@PEAI0U-$.c)
 * Callees:
 *     <none>
 */

unsigned int **__fastcall std::_Partition_by_pivot_unchecked<unsigned int *,std::less<void>>(
        unsigned int **a1,
        unsigned __int64 a2,
        unsigned int *a3,
        unsigned int *a4)
{
  unsigned int *v4; // r10
  unsigned int *v8; // rax
  unsigned int v9; // r11d
  unsigned int v10; // eax
  unsigned int *v11; // rdx
  unsigned int *v12; // r9
  unsigned int v13; // ecx
  unsigned int v14; // eax
  bool v15; // zf
  unsigned int *v16; // rcx
  unsigned int v17; // r11d
  unsigned int *v18; // rax
  unsigned int v19; // eax
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int *v22; // r11
  unsigned int *v23; // rcx
  unsigned int *v24; // rax
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int **result; // rax

  v4 = a3 + 1;
  if ( a2 < (unsigned __int64)a3 )
  {
    do
    {
      v8 = a3 - 1;
      v9 = *(a3 - 1);
      if ( v9 < *a3 )
        break;
      if ( v9 > *a3 )
        break;
      --a3;
    }
    while ( a2 < (unsigned __int64)v8 );
  }
  if ( v4 < a4 )
  {
    v10 = *a3;
    do
    {
      if ( *v4 < v10 )
        break;
      if ( *v4 > v10 )
        break;
      ++v4;
    }
    while ( v4 < a4 );
  }
  v11 = v4;
  v12 = a3;
  while ( 1 )
  {
    while ( v11 < a4 )
    {
      v13 = *v11;
      if ( *a3 < *v11 )
        goto LABEL_16;
      if ( *a3 > v13 )
        break;
      if ( v4 != v11 )
      {
        v14 = *v4;
        *v4 = v13;
        *v11 = v14;
      }
      ++v4;
LABEL_16:
      ++v11;
    }
    v15 = v12 == (unsigned int *)a2;
    if ( (unsigned __int64)v12 > a2 )
    {
      do
      {
        v16 = v12 - 1;
        v17 = *(v12 - 1);
        if ( v17 >= *a3 )
        {
          if ( v17 > *a3 )
            break;
          v18 = a3--;
          if ( v12 != v18 )
          {
            v19 = *a3;
            *a3 = v17;
            *v16 = v19;
          }
        }
        --v12;
      }
      while ( a2 < (unsigned __int64)v16 );
      v15 = v12 == (unsigned int *)a2;
    }
    if ( v15 )
      break;
    v22 = v12 - 1;
    if ( v11 != a4 )
    {
      v27 = *v11;
      --v12;
      *v11 = *v22;
      *v22 = v27;
      goto LABEL_16;
    }
    v23 = a3;
    v24 = v12;
    --a3;
    --v12;
    if ( v23 != v24 )
    {
      v25 = *v22;
      *v22 = *a3;
      *a3 = v25;
    }
    v26 = *a3;
    *a3 = *--v4;
    *v4 = v26;
  }
  if ( v11 != a4 )
  {
    if ( v4 != v11 )
    {
      v20 = *a3;
      *a3 = *v4;
      *v4 = v20;
    }
    v21 = *a3;
    ++v4;
    *a3++ = *v11;
    *v11 = v21;
    goto LABEL_16;
  }
  *a1 = a3;
  result = a1;
  a1[1] = v4;
  return result;
}
