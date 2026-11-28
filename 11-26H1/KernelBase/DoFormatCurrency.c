/*
 * XREFs of DoFormatCurrency @ 0x1800C5484
 * Callers:
 *     GetCurrencyFormatWorker @ 0x1800C4F28 (GetCurrencyFormatWorker.c)
 * Callees:
 *     GetUserOverrideString @ 0x18003BD80 (GetUserOverrideString.c)
 *     NlsIsUserDefaultLocale @ 0x180082DD0 (NlsIsUserDefaultLocale.c)
 *     NlsStrLenW @ 0x180083FE0 (NlsStrLenW.c)
 *     GetNumberString @ 0x1800C6B90 (GetNumberString.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall DoFormatCurrency(
        _QWORD *a1,
        __int64 a2,
        __int16 *a3,
        __int64 a4,
        _QWORD *a5,
        int a6,
        int *a7,
        int a8)
{
  int v10; // r13d
  BOOL IsUserDefaultLocale; // r12d
  int v13; // edx
  __int16 v14; // si
  int NumberString; // eax
  int v16; // edx
  int v17; // eax
  _WORD *v19; // rdi
  _WORD *v20; // rbx
  __int16 *v21; // r11
  __int64 v22; // r14
  unsigned int v23; // esi
  BOOL UserOverrideString; // eax
  unsigned __int16 *v25; // rcx
  __int16 *v26; // rax
  __int16 *v27; // rcx
  int v28; // r9d
  unsigned int v29; // esi
  unsigned int v30; // esi
  unsigned int v31; // esi
  unsigned int v32; // esi
  unsigned int v33; // esi
  unsigned int v34; // esi
  __int16 *ii; // rdx
  __int16 v36; // ax
  __int16 v37; // ax
  __int16 v38; // ax
  __int16 *n; // rcx
  __int16 v40; // ax
  _WORD *v41; // rdx
  __int16 v42; // ax
  __int16 *m; // rcx
  __int16 v44; // ax
  __int16 *v45; // rdx
  _WORD *v46; // r8
  __int16 v47; // ax
  __int16 v48; // ax
  _WORD *v49; // rdi
  _WORD *v50; // rdx
  __int16 v51; // ax
  __int16 *v52; // rcx
  _WORD *v53; // rdx
  __int16 v54; // ax
  _WORD *v55; // rdx
  __int16 v56; // ax
  __int16 *k; // rcx
  __int16 v58; // ax
  __int16 *v59; // r10
  unsigned int v60; // esi
  unsigned int v61; // esi
  unsigned int v62; // esi
  unsigned int v63; // esi
  unsigned int v64; // esi
  unsigned int v65; // esi
  __int16 *v66; // rdx
  _WORD *v67; // rdi
  _WORD *v68; // r8
  __int16 v69; // ax
  _WORD *v70; // rdx
  __int16 v71; // ax
  __int16 *mm; // rcx
  __int16 v73; // ax
  _WORD *v74; // rdi
  _WORD *v75; // rdi
  __int16 *v76; // rcx
  _WORD *v77; // rdx
  __int16 v78; // ax
  __int16 v79; // ax
  __int16 *kk; // rcx
  __int16 v81; // ax
  _WORD *v82; // rdi
  _WORD *v83; // rdx
  __int16 v84; // ax
  _WORD *v85; // rdi
  __int16 *v86; // rcx
  _WORD *v87; // rdx
  __int16 v88; // ax
  _WORD *v89; // rdi
  __int16 *v90; // rdx
  _WORD *v91; // r8
  __int16 v92; // ax
  __int16 v93; // ax
  __int16 *jj; // rdx
  __int16 v95; // ax
  __int16 v96; // ax
  _WORD *v97; // rdi
  _WORD *v98; // rdi
  __int16 *v99; // rdx
  _WORD *v100; // r8
  __int16 v101; // ax
  _WORD *v102; // rdx
  __int16 v103; // ax
  __int16 *j; // rcx
  __int16 v105; // ax
  __int16 *v106; // rcx
  _WORD *v107; // rdx
  __int16 v108; // ax
  int v109; // ecx
  int v110; // ecx
  int v111; // ecx
  __int16 *i; // rcx
  __int16 *v113; // rcx
  _WORD *v114; // rdx
  __int16 v115; // ax
  _QWORD *v116; // rax
  __int16 v117; // ax
  int v118; // [rsp+40h] [rbp-108h] BYREF
  __int64 v119; // [rsp+48h] [rbp-100h] BYREF
  _QWORD *v120; // [rsp+50h] [rbp-F8h]
  _WORD v121[80]; // [rsp+60h] [rbp-E8h] BYREF

  v120 = a5;
  v10 = a2;
  v118 = 0;
  IsUserDefaultLocale = NlsIsUserDefaultLocale(a1, a2);
  if ( a6 < 24 )
    return 0LL;
  v13 = (_DWORD)a3 + 2;
  v14 = *a3;
  v119 = *a5 + 48LL;
  if ( v14 != 45 )
    v13 = (int)a3;
  NumberString = GetNumberString(a6 - 24, v13, a4, (unsigned int)&v119, a6 - 24, (__int64)&v118, (__int64)a7, a8);
  if ( !NumberString )
  {
    v16 = *a7;
    if ( *a7 > 0 )
    {
      v17 = 0;
      if ( v16 + 24 > v16 )
        v17 = v16 + 24;
      *a7 = v17;
    }
    return 0LL;
  }
  v19 = (_WORD *)v119;
  v20 = (_WORD *)(v119 + 2LL * (NumberString - 1));
  v22 = (int)NlsStrLenW(*(_WORD **)(a4 + 40));
  if ( v118 != (_DWORD)v21 || v14 != 45 )
  {
    v109 = *(_DWORD *)(a4 + 36);
    if ( v109 )
    {
      v110 = v109 - 1;
      if ( !v110 )
        goto LABEL_141;
      v111 = v110 - 1;
      if ( v111 )
      {
        if ( v111 == 1 )
        {
          *v20++ = 32;
LABEL_141:
          for ( i = *(__int16 **)(a4 + 40); *i != (_WORD)v21; ++i )
          {
            v117 = *i;
            *v20++ = v117;
          }
          goto LABEL_146;
        }
      }
      else
      {
        *--v19 = 32;
      }
    }
    v113 = *(__int16 **)(a4 + 40);
    v19 -= v22;
    if ( *v113 != (_WORD)v21 )
    {
      v114 = v19;
      do
      {
        v115 = *v113++;
        *v114++ = v115;
      }
      while ( *v113 != (_WORD)v21 );
    }
    goto LABEL_146;
  }
  v23 = *(_DWORD *)(a4 + 32);
  if ( !v23 )
  {
    v106 = *(__int16 **)(a4 + 40);
    v75 = &v19[-v22];
    if ( *v106 != (_WORD)v21 )
    {
      v107 = v75;
      do
      {
        v108 = *v106++;
        *v107++ = v108;
      }
      while ( *v106 != (_WORD)v21 );
    }
    goto LABEL_135;
  }
  if ( v23 == 4 )
  {
LABEL_128:
    *--v19 = 40;
    for ( j = *(__int16 **)(a4 + 40); *j != (_WORD)v21; ++j )
    {
      v105 = *j;
      *v20++ = v105;
    }
    goto LABEL_89;
  }
  if ( v23 >= 0xE )
  {
    v27 = v21;
    v28 = (int)v21;
    v59 = v21;
  }
  else
  {
    if ( v10
      && (UserOverrideString = GetUserOverrideString(
                                 (__int64)a1,
                                 0LL,
                                 IsUserDefaultLocale ? 0x12E : 0,
                                 v121,
                                 0x50uLL,
                                 (int)v21),
          LOWORD(v21) = 0,
          UserOverrideString) )
    {
      v25 = v121;
    }
    else
    {
      v25 = (unsigned __int16 *)(a1[6] + 2LL * *(unsigned int *)(a1[5] + 72LL));
    }
    v26 = (__int16 *)*v25;
    v27 = (__int16 *)(v25 + 1);
    if ( v23 <= 8 )
    {
      if ( v23 == 8 )
      {
        v19 -= (__int64)v26;
        if ( *v27 != (_WORD)v21 )
        {
          v55 = v19;
          do
          {
            v56 = *v27++;
            *v55++ = v56;
          }
          while ( *v27 != (_WORD)v21 );
        }
        *v20 = 32;
        for ( k = *(__int16 **)(a4 + 40); ; ++k )
        {
          ++v20;
          if ( *k == (_WORD)v21 )
            break;
          v58 = *k;
          *v20 = v58;
        }
        goto LABEL_146;
      }
      v28 = (int)v26;
      v29 = v23 - 1;
      if ( !v29 )
        goto LABEL_79;
      v30 = v29 - 1;
      if ( !v30 )
      {
        v49 = &v19[-(_QWORD)v26];
        if ( *v27 != (_WORD)v21 )
        {
          v50 = v49;
          do
          {
            v51 = *v27++;
            *v50++ = v51;
          }
          while ( *v27 != (_WORD)v21 );
        }
        v52 = *(__int16 **)(a4 + 40);
        v19 = &v49[-v22];
        if ( *v52 != (_WORD)v21 )
        {
          v53 = v19;
          do
          {
            v54 = *v52++;
            *v53++ = v54;
          }
          while ( *v52 != (_WORD)v21 );
        }
        goto LABEL_146;
      }
      v31 = v30 - 1;
      if ( !v31 )
      {
        v45 = *(__int16 **)(a4 + 40);
        v19 -= v22;
        if ( *v45 != (_WORD)v21 )
        {
          v46 = v19;
          do
          {
            v47 = *v45++;
            *v46++ = v47;
          }
          while ( *v45 != (_WORD)v21 );
        }
        while ( *v27 != (_WORD)v21 )
        {
          v48 = *v27++;
          *v20++ = v48;
        }
        goto LABEL_146;
      }
      v32 = v31 - 1;
      if ( v32 )
      {
        v33 = v32 - 1;
        if ( !v33 )
        {
          v19 -= (__int64)v26;
          if ( *v27 != (_WORD)v21 )
          {
            v41 = v19;
            do
            {
              v42 = *v27++;
              *v41++ = v42;
            }
            while ( *v27 != (_WORD)v21 );
          }
          for ( m = *(__int16 **)(a4 + 40); *m != (_WORD)v21; ++m )
          {
            v44 = *m;
            *v20++ = v44;
          }
          goto LABEL_146;
        }
        v34 = v33 - 1;
        if ( !v34 )
        {
          while ( *v27 != (_WORD)v21 )
          {
            v38 = *v27++;
            *v20++ = v38;
          }
          for ( n = *(__int16 **)(a4 + 40); *n != (_WORD)v21; ++n )
          {
            v40 = *n;
            *v20++ = v40;
          }
          goto LABEL_146;
        }
        if ( v34 == 1 )
        {
          for ( ii = *(__int16 **)(a4 + 40); *ii != (_WORD)v21; ++ii )
          {
            v36 = *ii;
            *v20++ = v36;
          }
          while ( *v27 != (_WORD)v21 )
          {
            v37 = *v27++;
            *v20++ = v37;
          }
          goto LABEL_146;
        }
LABEL_79:
        v66 = *(__int16 **)(a4 + 40);
        v67 = &v19[-v22];
        if ( *v66 != (_WORD)v21 )
        {
          v68 = v67;
          do
          {
            v69 = *v66++;
            *v68++ = v69;
          }
          while ( *v66 != (_WORD)v21 );
        }
        v19 = &v67[-v28];
        if ( *v27 != (_WORD)v21 )
        {
          v70 = v19;
          do
          {
            v71 = *v27++;
            *v70++ = v71;
          }
          while ( *v27 != (_WORD)v21 );
        }
        goto LABEL_146;
      }
      goto LABEL_128;
    }
    v28 = (int)v26;
    v59 = v26;
  }
  v60 = v23 - 9;
  if ( !v60 )
  {
    v97 = v19 - 1;
    *v97 = 32;
    v98 = &v97[-v22];
    v99 = *(__int16 **)(a4 + 40);
    if ( *v99 != (_WORD)v21 )
    {
      v100 = v98;
      do
      {
        v101 = *v99++;
        *v100++ = v101;
      }
      while ( *v99 != (_WORD)v21 );
    }
    v19 = &v98[-(_QWORD)v59];
    if ( *v27 != (_WORD)v21 )
    {
      v102 = v19;
      do
      {
        v103 = *v27++;
        *v102++ = v103;
      }
      while ( *v27 != (_WORD)v21 );
    }
    goto LABEL_146;
  }
  v61 = v60 - 1;
  if ( !v61 )
  {
    *v20 = 32;
    for ( jj = *(__int16 **)(a4 + 40); ; ++jj )
    {
      ++v20;
      if ( *jj == (_WORD)v21 )
        break;
      v95 = *jj;
      *v20 = v95;
    }
    while ( *v27 != (_WORD)v21 )
    {
      v96 = *v27++;
      *v20++ = v96;
    }
    goto LABEL_146;
  }
  v62 = v61 - 1;
  if ( !v62 )
  {
    v89 = v19 - 1;
    *v89 = 32;
    v19 = &v89[-v22];
    v90 = *(__int16 **)(a4 + 40);
    if ( *v90 != (_WORD)v21 )
    {
      v91 = v19;
      do
      {
        v92 = *v90++;
        *v91++ = v92;
      }
      while ( *v90 != (_WORD)v21 );
    }
    while ( *v27 != (_WORD)v21 )
    {
      v93 = *v27++;
      *v20++ = v93;
    }
    goto LABEL_146;
  }
  v63 = v62 - 1;
  if ( !v63 )
  {
    v82 = &v19[-v28];
    if ( *v27 != (_WORD)v21 )
    {
      v83 = v82;
      do
      {
        v84 = *v27++;
        *v83++ = v84;
      }
      while ( *v27 != (_WORD)v21 );
    }
    v85 = v82 - 1;
    *v85 = 32;
    v19 = &v85[-v22];
    v86 = *(__int16 **)(a4 + 40);
    if ( *v86 != (_WORD)v21 )
    {
      v87 = v19;
      do
      {
        v88 = *v86++;
        *v87++ = v88;
      }
      while ( *v86 != (_WORD)v21 );
    }
    goto LABEL_146;
  }
  v64 = v63 - 1;
  if ( !v64 )
  {
    while ( *v27 != (_WORD)v21 )
    {
      v79 = *v27++;
      *v20++ = v79;
    }
    *v20 = 32;
    for ( kk = *(__int16 **)(a4 + 40); ; ++kk )
    {
      ++v20;
      if ( *kk == (_WORD)v21 )
        break;
      v81 = *kk;
      *v20 = v81;
    }
    goto LABEL_146;
  }
  v65 = v64 - 1;
  if ( !v65 )
  {
    v74 = v19 - 1;
    *v74 = 32;
    v75 = &v74[-v22];
    v76 = *(__int16 **)(a4 + 40);
    if ( *v76 != (_WORD)v21 )
    {
      v77 = v75;
      do
      {
        v78 = *v76++;
        *v77++ = v78;
      }
      while ( *v76 != (_WORD)v21 );
    }
LABEL_135:
    v19 = v75 - 1;
    *v19 = 40;
    goto LABEL_89;
  }
  if ( v65 != 1 )
    goto LABEL_79;
  *--v19 = 40;
  *v20 = 32;
  for ( mm = *(__int16 **)(a4 + 40); ; ++mm )
  {
    ++v20;
    if ( *mm == (_WORD)v21 )
      break;
    v73 = *mm;
    *v20 = v73;
  }
LABEL_89:
  *v20++ = 41;
LABEL_146:
  v116 = v120;
  *v20 = (_WORD)v21;
  *v116 = v19;
  return (unsigned int)(v20 - v19) + 1;
}
