/*
 * XREFs of GetNumberString @ 0x1800C6B90
 * Callers:
 *     DoFormatCurrency @ 0x1800C5484 (DoFormatCurrency.c)
 *     DoFormatNumber @ 0x1800C5CA8 (DoFormatNumber.c)
 *     GetNumberFormatWorker @ 0x1800C5FE0 (GetNumberFormatWorker.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     NlsStrLenW @ 0x180083FE0 (NlsStrLenW.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetNumberString(
        __int64 a1,
        __int16 *a2,
        unsigned int *a3,
        __int16 **a4,
        int a5,
        _DWORD *a6,
        _DWORD *a7,
        int a8)
{
  __int16 *v10; // r10
  __int16 *v11; // rcx
  __int16 v12; // ax
  __int16 *v13; // r9
  int v14; // r13d
  signed int v15; // r8d
  int v16; // ebp
  __int64 v17; // rcx
  int v18; // esi
  int v19; // ebx
  __int64 v20; // rax
  int v21; // edx
  __int16 *v22; // r8
  __int16 *v23; // rdx
  __int64 v24; // rax
  unsigned __int64 v25; // rdx
  __int16 *v26; // rax
  __int16 v28; // ax
  __int16 v29; // ax
  __int16 v30; // ax
  __int16 *ii; // rcx
  __int16 v32; // ax
  int v33; // r15d
  __int64 v34; // rbx
  int v35; // edx
  __int16 *i; // rdx
  __int16 *j; // rdx
  __int16 v38; // ax
  __int16 *v39; // rdx
  __int16 *jj; // rcx
  __int16 v41; // dx
  int v42; // eax
  __int64 v43; // r11
  unsigned __int64 v44; // r9
  __int16 *v45; // rdx
  int k; // r15d
  __int16 *m; // rcx
  __int16 v48; // ax
  __int16 *n; // rdx
  __int16 v50; // ax
  int v51; // edx
  int v52; // r8d
  __int16 v53; // ax
  _DWORD v54[6]; // [rsp+20h] [rbp-58h]

  v10 = a2;
  v11 = a2;
  *a7 = 0;
  while ( 1 )
  {
    v12 = *v11;
    if ( !*v11 || v12 == 46 )
      break;
    if ( (unsigned __int16)(v12 - 48) > 9u )
    {
LABEL_35:
      SetLastError_0(0x57u);
      return 0LL;
    }
    ++v11;
  }
  v13 = v11;
  if ( v12 )
  {
    while ( 1 )
    {
      v28 = v11[1];
      ++v11;
      if ( !v28 )
        break;
      if ( (unsigned __int16)(v28 - 48) > 9u )
        goto LABEL_35;
    }
  }
  v14 = 1;
  if ( a2 < v13 )
  {
    do
    {
      if ( *v10 != 48 )
        break;
      ++v10;
    }
    while ( v10 < v13 );
  }
  v15 = a3[2];
  v16 = 0;
  v17 = v13 - v10;
  v18 = 0;
  v19 = v17;
  if ( v15 && (_DWORD)v17 )
  {
    do
    {
      if ( v16 >= 5 )
        break;
      v20 = v16++;
      v54[v20] = v15 % 10;
      v15 /= 10;
    }
    while ( v15 );
    v21 = v16 - 1;
    if ( !v16 )
      v21 = 0;
    while ( v21 )
    {
      v52 = v54[v21];
      if ( v19 <= v52 )
      {
        v14 = v19 != v52;
        goto LABEL_19;
      }
      v19 -= v52;
      ++v18;
      --v21;
    }
    if ( v54[0] )
    {
      if ( v19 > v54[0] )
        v18 += (v19 - 1) / v54[0];
      v14 = v19 % v54[0];
    }
LABEL_19:
    v19 = v17 + 4 * v18;
  }
  if ( v19 > a5 - 19 )
  {
    if ( a8 )
      SetLastError_0(0x57u);
    *a7 = v19 + 19;
    return 0LL;
  }
  else
  {
    v22 = *a4;
    *a6 = 0;
    if ( v10 == v13 )
    {
      *a6 = 1;
      if ( a3[1] )
        *v22++ = 48;
    }
    else if ( v18 )
    {
      v33 = v16 - 1;
      if ( !v16 )
        v33 = 0;
      for ( ; v33; --v33 )
      {
        v51 = v54[v33];
        if ( (int)v17 <= v51 )
          break;
        LODWORD(v17) = v17 - v51;
      }
      v34 = (int)v54[v33];
      if ( (_DWORD)v34 )
        v35 = (int)v17 % (int)v34;
      else
        v35 = v17;
      if ( !(2LL * v35) )
        v35 = v54[v33];
      for ( i = &v10[v35]; v10 < i; ++v22 )
      {
        LODWORD(v17) = v17 - 1;
        *v22 = *v10++;
      }
      if ( (_DWORD)v17 )
      {
        while ( 1 )
        {
          for ( j = (__int16 *)*((_QWORD *)a3 + 3); *j; ++v22 )
          {
            v38 = *j++;
            *v22 = v38;
          }
          v39 = &v10[v34];
          if ( v10 < v39 )
          {
            do
            {
              LODWORD(v17) = v17 - 1;
              *v22++ = *v10++;
            }
            while ( v10 < v39 );
            if ( !(_DWORD)v17 )
              break;
          }
        }
      }
      if ( v10 < v13 )
      {
        for ( k = v33 + 1; k < v16; ++k )
        {
          for ( m = (__int16 *)*((_QWORD *)a3 + 3); *m; ++v22 )
          {
            v48 = *m++;
            *v22 = v48;
          }
          for ( n = &v10[v54[k]]; v10 < n; ++v22 )
          {
            v50 = *v10++;
            *v22 = v50;
          }
        }
      }
    }
    else
    {
      for ( ; v10 < v13; ++v22 )
      {
        v29 = *v10++;
        *v22 = v29;
      }
    }
    v23 = v10;
    if ( *a3 )
    {
      for ( ii = (__int16 *)*((_QWORD *)a3 + 2); *ii; ++v22 )
      {
        v32 = *ii++;
        *v22 = v32;
      }
    }
    v24 = *a3;
    if ( *v10 )
    {
      ++v10;
      v25 = (unsigned __int64)&v23[v24 + 1];
      if ( *v10 )
      {
        do
        {
          v26 = (__int16 *)v25;
          if ( (unsigned __int64)v10 >= v25 )
            break;
          if ( *v10 != 48 )
            *a6 = 0;
          v30 = *v10++;
          *v22++ = v30;
          v26 = (__int16 *)v25;
        }
        while ( *v10 );
      }
      else
      {
        v26 = (__int16 *)v25;
      }
    }
    else
    {
      v26 = &v10[v24];
    }
    if ( *a4 == v22 )
      *v22++ = 48;
    if ( *v10 )
    {
      if ( (unsigned __int16)*v26 > 0x34u )
      {
        *a6 = 0;
        for ( jj = v22 - 1; jj >= *a4; --jj )
        {
          v41 = *jj;
          if ( (unsigned __int16)(*jj - 48) <= 9u )
          {
            if ( v41 != 57 )
            {
              *jj = v41 + 1;
              if ( jj >= *a4 )
                goto LABEL_32;
              break;
            }
            *jj = 48;
          }
        }
        if ( !v14 )
        {
          v42 = NlsStrLenW(*((_WORD **)a3 + 3));
          v45 = (__int16 *)(v44 + 2 * (v42 - 1LL));
          if ( (unsigned __int64)v45 >= v44 )
          {
            do
            {
              --*a4;
              v53 = *v45--;
              **a4 = v53;
            }
            while ( (unsigned __int64)v45 >= *(_QWORD *)(v43 + 24) );
          }
        }
        *--*a4 = 49;
      }
    }
    else
    {
      for ( ; v10 < v26; ++v22 )
      {
        *v22 = 48;
        ++v10;
      }
    }
LABEL_32:
    *v22 = 0;
    return (unsigned int)(v22 - *a4) + 1;
  }
}
