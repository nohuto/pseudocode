/*
 * XREFs of ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180014AC0
 * Callers:
 *     UrlCombineW @ 0x180013C90 (UrlCombineW.c)
 *     UrlCanonicalizeW @ 0x180014040 (UrlCanonicalizeW.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x180018A9C (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 * Callees:
 *     ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x1800136D4 (-GetSchemeTypeAndFlagsSpecialW@@YA-AW4URL_SCHEME@@PEAGKPEAK@Z.c)
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800137C0 (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180013F58 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800144D4 (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180014730 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180015990 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180016010 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?DetectServer@URL@@QEAAHXZ @ 0x1800169E0 (-DetectServer@URL@@QEAAHXZ.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x180016B00 (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180016B30 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180017340 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180017D60 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x180017DA0 (-DetectDots@URL@@QEAAKPEAPEBG@Z.c)
 *     ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800182E4 (-FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x1800DF230 (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x1800E1EC8 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?DetectPath@URL@@QEAAHXZ @ 0x1800E2EBC (-DetectPath@URL@@QEAAHXZ.c)
 *     ?DetectAbsolutePath@URL@@QEAAHXZ @ 0x1800E3714 (-DetectAbsolutePath@URL@@QEAAHXZ.c)
 *     ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800E9F70 (-FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?Contract@URL_STRING@@QEAAXH@Z @ 0x1801065F4 (-Contract@URL_STRING@@QEAAXH@Z.c)
 *     ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18011A0B4 (-FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180126F70 (-FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall BlendUrls(const unsigned __int16 **a1, struct URL *a2, unsigned __int16 **a3, int a4)
{
  __int16 *v4; // rdi
  __int16 *v6; // rbx
  __int16 v10; // r11
  URL *v11; // rcx
  int v12; // r15d
  __int16 v13; // cx
  __int16 v14; // cx
  int v15; // esi
  int *v16; // rdi
  _DWORD *v17; // rbx
  int v18; // eax
  unsigned __int16 v19; // r9
  struct URL *v20; // rbx
  int v21; // ecx
  int v22; // edi
  int v23; // esi
  int v24; // ecx
  int v25; // ebp
  URL *v26; // rcx
  int v27; // eax
  __int16 *n; // rcx
  __int16 v29; // dx
  URL *v30; // rcx
  int v31; // ecx
  struct URL *v33; // rbx
  int v34; // edx
  bool v35; // cl
  __int16 *v36; // rdx
  __int16 *i3; // rcx
  __int16 v38; // r8
  int SchemeTypeAndFlagsSpecialW; // eax
  int v40; // ecx
  unsigned __int16 v41; // dx
  __int16 v42; // cx
  _WORD *i2; // rcx
  int v44; // ecx
  int v45; // ecx
  int v46; // ecx
  __int16 *m; // rcx
  __int16 v48; // dx
  int v49; // r8d
  __int16 *i6; // rcx
  __int16 v51; // dx
  int v52; // edx
  const unsigned __int16 *Char; // rax
  URL *v54; // rcx
  URL *v55; // rcx
  const unsigned __int16 *v56; // r10
  const unsigned __int16 *v57; // rax
  URL *v58; // rcx
  const wchar_t *v59; // rbx
  bool v60; // zf
  unsigned __int16 *i; // r8
  unsigned __int16 v62; // r9
  __int64 v63; // r10
  unsigned __int16 *j; // rdx
  __int16 *i7; // rcx
  __int16 v66; // dx
  __int16 *v67; // r8
  __int16 *i4; // rdx
  __int16 v69; // cx
  __int16 v70; // dx
  __int16 *k; // rcx
  URL *kk; // rcx
  __int16 v73; // dx
  int v74; // ebx
  _WORD *jj; // rcx
  __int16 *ii; // rcx
  __int16 v77; // dx
  unsigned __int16 *nn; // rcx
  unsigned __int16 v79; // dx
  unsigned __int16 *v80; // r8
  unsigned __int16 *v81; // rdx
  _WORD *v82; // rcx
  __int16 *i1; // rcx
  __int16 v84; // dx
  URL *v85; // r11
  __int16 v86; // cx
  __int16 *i5; // rcx
  __int16 v88; // dx
  __int16 v89; // dx
  __int16 *mm; // rcx
  __int16 v91; // cx
  int v92; // edx
  unsigned int v93; // ecx
  unsigned __int16 *v94; // rax
  unsigned __int16 *v95; // rbx
  unsigned int v96; // ecx
  unsigned __int16 v97; // r9
  URL *v98; // rcx
  int v99; // eax
  int v100; // ecx
  __int64 v101; // r8
  __int64 v102; // r9
  __int64 v103; // r11
  const unsigned __int16 *v104; // rbx
  URL *v105; // rcx
  URL *v106; // rcx
  unsigned __int16 v107; // r9
  unsigned __int16 *v108; // r10

  v4 = (__int16 *)*((_QWORD *)a2 + 1);
  v6 = v4;
  v10 = -9;
  while ( ((*v6 - 9) & 0xFFFA) == 0 && *v6 != 14 )
    ++v6;
  for ( i = (unsigned __int16 *)*((_QWORD *)a2 + 1); ; ++i )
  {
    v62 = *i;
    if ( ((*i - 9) & 0xFFFA) != 0 || v62 == 14 )
      break;
  }
  for ( j = i; ; ++j )
  {
    v11 = (URL *)*j;
    if ( (((_WORD)v11 - 9) & 0xFFFA) != 0 || (_WORD)v11 == 14 )
      break;
  }
  if ( (unsigned __int16)((_WORD)v11 - 97) <= 0x19u || (LOWORD(v11) = (_WORD)v11 - 65, (unsigned __int16)v11 <= 0x19u) )
  {
    v108 = j + 1;
    for ( k = (__int16 *)(j + 1); ; ++k )
    {
      v70 = *k;
      if ( ((*k - 9) & 0xFFFA) != 0 || v70 == 14 )
        break;
    }
    if ( v70 == 58 )
      goto LABEL_129;
    if ( (unsigned int)IsInsignificantWhite(*v108) )
    {
      while ( (unsigned int)IsInsignificantWhite(*(_WORD *)(v63 + 2)) )
        ;
    }
    if ( (_WORD)v11 == 124 )
      goto LABEL_129;
  }
  if ( v62 == 92 && *URL::NextChar(v11, i + 1) == 92 )
  {
LABEL_129:
    v12 = 1;
    *((_DWORD *)a2 + 4) = 9;
    v16 = (int *)((char *)a2 + 16);
    v59 = L"file";
    do
    {
      URL_STRING::Accept((URL_STRING *)a3, *v59);
      v60 = v59[1] == 0;
      ++v59;
    }
    while ( !v60 );
    URL_STRING::Accept((URL_STRING *)a3, 0x3Au);
    SchemeTypeAndFlagsSpecialW = *v16;
    v17 = (_DWORD *)((char *)a2 + 20);
    *((_DWORD *)a2 + 5) = 8;
    *((_DWORD *)a3 + 9) |= 0x20001000u;
    *(_DWORD *)a3 = SchemeTypeAndFlagsSpecialW;
    *((_DWORD *)a3 + 7) = 8;
    *((_DWORD *)a3 + 11) = 8;
  }
  else
  {
    v12 = 0;
    while ( 1 )
    {
      v13 = *v6;
      if ( (*v6 & 0xFF80) != 0 )
        break;
      if ( !v13 )
        goto LABEL_22;
      if ( (unsigned __int8)v13 <= 0x1Fu
        || (unsigned __int16)(char)v13 >= 0x80u
        || (byte_1802A45B0[2 * (unsigned __int16)(char)v13 - 64] & 5) == 0 )
      {
        break;
      }
      do
      {
        v14 = v6[1];
        ++v6;
      }
      while ( ((v10 + v14) & 0xFFFA) == 0 && v14 != 14 );
    }
    if ( v13 != 58 )
    {
LABEL_22:
      v16 = (int *)((char *)a2 + 16);
      v17 = (_DWORD *)((char *)a2 + 20);
      goto LABEL_23;
    }
    v15 = 0;
    while ( ((v10 + *v4) & 0xFFFA) == 0 && *v4 != 14 )
      ++v4;
    while ( v4 <= v6 )
    {
      v41 = *v4;
      if ( (unsigned __int16)(*v4 - 65) <= 0x19u )
        v41 = *v4 + 32;
      URL_STRING::Accept((URL_STRING *)a3, v41);
      ++v15;
      do
      {
        v42 = v4[1];
        ++v4;
      }
      while ( ((v42 - 9) & 0xFFFA) == 0 && v42 != 14 );
    }
    *((_QWORD *)a2 + 1) = v4;
    v17 = (_DWORD *)((char *)a2 + 20);
    SchemeTypeAndFlagsSpecialW = GetSchemeTypeAndFlagsSpecialW(a3[72], v15 - 1, (unsigned int *)a2 + 5);
    v40 = *((_DWORD *)a2 + 5);
    v16 = (int *)((char *)a2 + 16);
    *((_DWORD *)a2 + 4) = SchemeTypeAndFlagsSpecialW;
    v12 = 1;
    *((_DWORD *)a3 + 7) = v40;
    *((_DWORD *)a3 + 11) = v40 & 8;
    *(_DWORD *)a3 = SchemeTypeAndFlagsSpecialW;
  }
  if ( SchemeTypeAndFlagsSpecialW == 9 || (*(_BYTE *)v17 & 1) != 0 )
  {
    v20 = (struct URL *)a1;
    v18 = 0;
    a1[1] = (const unsigned __int16 *)&unk_1802A44D8;
  }
  else
  {
LABEL_23:
    v18 = URL::DetectAndFeedScheme((URL *)a1, a3, v12);
    if ( v18 && !v12 )
    {
      v52 = *((_DWORD *)a1 + 5);
      *v16 = *((_DWORD *)a1 + 4);
      *v17 = v52;
    }
    v20 = (struct URL *)a1;
  }
  v21 = *(_DWORD *)a3;
  if ( (*(_DWORD *)a3 == 9 || !v12 && !v18) && ((a4 & 0x10000) != 0 || a4 < 0) )
    return 2147500037LL;
  if ( !v21 )
  {
    if ( (a4 & 0x40000000) == 0 )
      return 2147500037LL;
    *((_DWORD *)a2 + 7) = 0;
    for ( m = (__int16 *)*((_QWORD *)v20 + 1); ; ++m )
    {
      v48 = *m;
      if ( ((*m - 9) & 0xFFFA) != 0 || v48 == 14 )
        break;
    }
    if ( !v48 || *((_UNKNOWN **)v20 + 1) == &unk_1802A44D8 )
    {
      if ( (unsigned int)URL::DetectSymbols(a2, 0x2Fu, 0x5Cu, 0xFFF7u) )
        goto LABEL_30;
    }
    else
    {
      if ( (unsigned int)URL::DetectSymbols(v20, 0x2Fu, 0x5Cu, 0xFFF7u) )
        goto LABEL_30;
      if ( !(unsigned int)URL::DetectSymbols(a2, 0x3Fu, 0x23u, v19) )
        *((_QWORD *)v20 + 1) = &unk_1802A44D8;
      *((_DWORD *)v20 + 5) |= 1u;
    }
    *((_DWORD *)a2 + 5) |= 1u;
    v100 = *((_DWORD *)a3 + 7) & 8;
    *((_DWORD *)a3 + 7) |= 1u;
    *((_DWORD *)a3 + 11) = v100;
    goto LABEL_30;
  }
  if ( v21 == 1 )
    *((_DWORD *)a3 + 11) = 0;
LABEL_30:
  v22 = 0;
  v23 = 0;
  if ( (a4 & 0x8000000) != 0 )
  {
    *((_DWORD *)v20 + 7) = 0;
    *((_DWORD *)a2 + 7) = 0;
  }
  v24 = *((_DWORD *)a3 + 7);
  v25 = 2;
  *((_DWORD *)a3 + 10) = 0;
  v26 = (URL *)(v24 & 1);
  if ( !(_DWORD)v26 || (*((_DWORD *)a3 + 9) & 0x4000000) == 0 )
  {
    v27 = *((_DWORD *)a3 + 9);
    if ( !*((_DWORD *)a3 + 4) && !*((_DWORD *)a3 + 5) || (v27 & 0x22000000) == 0 )
    {
      if ( (v27 & 0x10000000) != 0 )
      {
        *((_DWORD *)a3 + 10) = 1;
      }
      else if ( (v27 & 0x20000000) != 0 )
      {
        *((_DWORD *)a3 + 10) = 2;
      }
      else if ( (v27 & 0x4000000) != 0 )
      {
        *((_DWORD *)a3 + 10) = 3;
      }
    }
    if ( !(_DWORD)v26 )
    {
      if ( (unsigned int)URL::DetectServer(a2)
        && (!(unsigned int)URL::DetectServer(v20)
         || (Char = URL::NextChar(v30, *((const unsigned __int16 **)a2 + 1)), *URL::NextChar(v54, Char + 1) == 47)
         || (v57 = URL::NextChar(v55, v56), *URL::NextChar(v58, v57 + 1) == 92)) )
      {
        v31 = *((_DWORD *)a2 + 4);
        v23 = 1;
        if ( v31 == 9 )
        {
          URL::FeedFileServer(a2, (struct URL_STRING *)a3);
          *((_QWORD *)v20 + 1) = &unk_1802A44D8;
          goto LABEL_39;
        }
        v44 = v31 - 1;
        if ( v44 )
        {
          v45 = v44 - 1;
          if ( v45 )
          {
            v46 = v45 - 8;
            if ( !v46 )
            {
              URL::FeedMkServer(a2, (struct URL_STRING *)a3);
              *((_QWORD *)v20 + 1) = &unk_1802A44D8;
              goto LABEL_39;
            }
            if ( v46 != 1 )
            {
              URL::FeedDefaultServer(a2, (struct URL_STRING *)a3);
              *((_QWORD *)v20 + 1) = &unk_1802A44D8;
              goto LABEL_39;
            }
          }
          URL::FeedHttpServer(a2, (struct URL_STRING *)a3);
          *((_QWORD *)v20 + 1) = &unk_1802A44D8;
          goto LABEL_39;
        }
        URL::FeedFtpServer(a2, (struct URL_STRING *)a3);
        *((_QWORD *)v20 + 1) = &unk_1802A44D8;
      }
      else if ( (unsigned int)URL::DetectServer(v20) )
      {
        v22 = 1;
        URL::FeedServer(v20, (struct URL_STRING *)a3);
      }
    }
  }
LABEL_39:
  if ( *(_DWORD *)a3 == 9 )
  {
    for ( n = (__int16 *)*((_QWORD *)a2 + 1); ; ++n )
    {
      v29 = *n;
      if ( ((*n - 9) & 0xFFFA) != 0 || v29 == 14 )
        break;
    }
    if ( v29 == 63 )
    {
      *((_DWORD *)v20 + 8) = 1;
      v33 = (struct URL *)a1;
      goto LABEL_55;
    }
    if ( (*((_BYTE *)a2 + 20) & 1) != 0 )
    {
      v74 = 1;
    }
    else
    {
      v74 = 0;
      for ( ii = (__int16 *)*((_QWORD *)a2 + 1); ; ++ii )
      {
        v77 = *ii;
        if ( ((*ii - 9) & 0xFFFA) != 0 || v77 == 14 )
          break;
      }
      if ( v77 == 92 || v77 == 47 )
      {
        v74 = 1;
        for ( jj = (_WORD *)(*((_QWORD *)a2 + 1) + 2LL); ((*jj - 9) & 0xFFFA) == 0 && *jj != 14; ++jj )
          ;
        *((_QWORD *)a2 + 1) = jj;
      }
    }
    for ( kk = (URL *)*((_QWORD *)a2 + 1); ; kk = (URL *)((char *)kk + 2) )
    {
      v73 = *(_WORD *)kk;
      if ( ((*(_WORD *)kk - 9) & 0xFFFA) != 0 || v73 == 14 )
        break;
    }
    if ( (unsigned __int16)(v73 - 97) <= 0x19u || (unsigned __int16)(v73 - 65) <= 0x19u )
    {
      v80 = (unsigned __int16 *)((char *)kk + 2);
      for ( mm = (__int16 *)((char *)kk + 2); ; ++mm )
      {
        v89 = *mm;
        if ( ((*mm - 9) & 0xFFFA) != 0 || v89 == 14 )
          break;
      }
      if ( v89 == 58 )
        goto LABEL_178;
      while ( 1 )
      {
        kk = (URL *)*v80;
        if ( (((_WORD)kk - 9) & 0xFFFA) != 0 || (_WORD)kk == 14 )
          break;
        ++v80;
      }
      if ( (_WORD)kk == 124 )
      {
LABEL_178:
        v33 = (struct URL *)a1;
        a1[1] = (const unsigned __int16 *)&unk_1802A44D8;
        for ( nn = (unsigned __int16 *)*((_QWORD *)a2 + 1); ; ++nn )
        {
          v79 = *nn;
          if ( ((*nn - 9) & 0xFFFA) != 0 || v79 == 14 )
            break;
        }
        URL_STRING::Accept((URL_STRING *)a3, v79);
        v81 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
        do
          ++v81;
        while ( ((*v81 - 9) & 0xFFFA) == 0 && *v81 != 14 );
        *((_QWORD *)a2 + 1) = v81;
        URL_STRING::Accept((URL_STRING *)a3, *v81);
        v82 = (_WORD *)*((_QWORD *)a2 + 1);
        do
          ++v82;
        while ( ((*v82 - 9) & 0xFFFA) == 0 && *v82 != 14 );
        *((_QWORD *)a2 + 1) = v82;
        *((_DWORD *)a3 + 10) = 0;
        if ( (*((_BYTE *)a2 + 20) & 1) == 0 )
        {
          for ( i1 = (__int16 *)*((_QWORD *)a2 + 1); ; ++i1 )
          {
            v84 = *i1;
            if ( ((*i1 - 9) & 0xFFFA) != 0 || v84 == 14 )
              break;
          }
          if ( v84 != 92 && v84 != 47 )
            goto LABEL_55;
          for ( i2 = (_WORD *)(*((_QWORD *)a2 + 1) + 2LL); ((*i2 - 9) & 0xFFFA) == 0 && *i2 != 14; ++i2 )
            ;
          *((_QWORD *)a2 + 1) = i2;
        }
LABEL_200:
        URL_STRING::Accept((URL_STRING *)a3, 0x2Fu);
        goto LABEL_55;
      }
    }
    if ( (unsigned int)URL::IsLocalDrive(kk, a1[1]) )
    {
      URL::FeedLocalDrive(v85, (struct URL_STRING *)a3);
      if ( !v74 )
      {
        v33 = (struct URL *)a1;
        if ( !(unsigned int)URL::DetectAbsolutePath((URL *)a1) )
          goto LABEL_55;
        goto LABEL_200;
      }
      goto LABEL_203;
    }
    if ( v74 )
    {
      if ( !v23 )
      {
LABEL_204:
        v33 = (struct URL *)a1;
        a1[1] = (const unsigned __int16 *)&unk_1802A44D8;
        goto LABEL_55;
      }
LABEL_203:
      URL_STRING::Accept((URL_STRING *)a3, 0x2Fu);
      goto LABEL_204;
    }
LABEL_52:
    v33 = (struct URL *)a1;
    goto LABEL_55;
  }
  if ( *(_DWORD *)a3 )
    goto LABEL_52;
  if ( (*((_BYTE *)a3 + 28) & 1) == 0 )
  {
    v104 = (const unsigned __int16 *)*((_QWORD *)v20 + 1);
    if ( v104 == (const unsigned __int16 *)&unk_1802A44D8 )
    {
      v33 = (struct URL *)a1;
      if ( !(unsigned int)URL::DetectSymbols(a2, 0x2Fu, 0x5Cu, v19) || v12 )
        goto LABEL_55;
      goto LABEL_200;
    }
    if ( (unsigned int)URL::DetectSymbols(a2, 0x2Fu, 0x5Cu, v19)
      || !*URL::NextChar(v105, v104)
      && *URL::NextChar(v106, *((const unsigned __int16 **)a2 + 1))
      && !(unsigned int)URL::DetectSymbols(a2, 0x3Fu, 0, v107) )
    {
      v33 = (struct URL *)a1;
      if ( v12 )
        goto LABEL_55;
      goto LABEL_200;
    }
    goto LABEL_52;
  }
  v33 = (struct URL *)a1;
  if ( !*URL::NextChar(v26, *((const unsigned __int16 **)a2 + 1)) )
    *((_QWORD *)a2 + 1) = v103;
LABEL_55:
  v34 = *((_DWORD *)a3 + 9);
  v35 = (*((_BYTE *)a3 + 28) & 1) != 0;
  *((_DWORD *)a3 + 10) = 0;
  if ( ((v34 & 0x4000000) == 0 || !v35) && (!*((_DWORD *)a3 + 4) && !*((_DWORD *)a3 + 5) || (v34 & 0x22000000) == 0) )
  {
    if ( (v34 & 0x10000000) != 0 )
    {
      *((_DWORD *)a3 + 10) = 1;
    }
    else if ( (v34 & 0x20000000) != 0 )
    {
      *((_DWORD *)a3 + 10) = 2;
    }
    else if ( (v34 & 0x4000000) != 0 )
    {
      *((_DWORD *)a3 + 10) = 3;
    }
  }
  if ( v22 && (unsigned int)URL::DetectAbsolutePath(a2) )
  {
    if ( !v23 )
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging((URL_STRING *)a3);
    }
    if ( URL::DetectDots(a2, 0LL) )
      *((_DWORD *)a2 + 7) = 0;
    goto LABEL_111;
  }
  v36 = (__int16 *)*((_QWORD *)v33 + 1);
  for ( i3 = v36; ; ++i3 )
  {
    v38 = *i3;
    if ( ((*i3 - 9) & 0xFFFA) != 0 || v38 == 14 )
      break;
  }
  if ( !v38 )
    goto LABEL_152;
  while ( 1 )
  {
    v86 = *v36;
    if ( ((*v36 - 9) & 0xFFFA) != 0 || v86 == 14 )
      break;
    ++v36;
  }
  if ( v86 == 35 || v86 == 63 )
  {
LABEL_152:
    v67 = (__int16 *)*((_QWORD *)a2 + 1);
    for ( i4 = v67; ; ++i4 )
    {
      v69 = *i4;
      if ( ((*i4 - 9) & 0xFFFA) != 0 || v69 == 14 )
        break;
    }
    if ( !v69 )
      goto LABEL_113;
    for ( i5 = (__int16 *)*((_QWORD *)a2 + 1); ; ++i5 )
    {
      v88 = *i5;
      if ( ((*i5 - 9) & 0xFFFA) != 0 || v88 == 14 )
        break;
    }
    if ( v88 == 35 || v88 == 63 )
      goto LABEL_113;
    if ( v23 )
    {
      while ( 1 )
      {
        v91 = *v67;
        if ( ((*v67 - 9) & 0xFFFA) != 0 || v91 == 14 )
          break;
        ++v67;
      }
      if ( v91 != 46 )
        goto LABEL_111;
      if ( (unsigned int)IsInsignificantWhite(v67[1]) )
      {
        while ( (unsigned int)IsInsignificantWhite(*(_WORD *)(v102 + 2)) )
          ;
      }
      switch ( (_WORD)v98 )
      {
        case 0x2E:
          LOWORD(v98) = *URL::NextChar(v98, (const unsigned __int16 *)(v101 + 4));
          break;
        case 0:
        case 0x23:
        case 0x2F:
        case 0x3F:
LABEL_254:
          if ( v25 )
            *((_DWORD *)a2 + 7) = 0;
          break;
        case 0x5C:
          v99 = 0;
          if ( *((_DWORD *)a2 + 4) != 10 )
            v99 = v25;
          v25 = v99;
          goto LABEL_254;
        default:
          v25 = 1;
          break;
      }
    }
    else
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging((URL_STRING *)a3);
    }
LABEL_111:
    v49 = 1;
LABEL_112:
    URL::FeedPath(a2, (struct URL_STRING *)a3, v49);
    *((_QWORD *)v33 + 1) = &unk_1802A44D8;
    goto LABEL_113;
  }
  URL::FeedPath(v33, (struct URL_STRING *)a3, 1);
  if ( (*((_BYTE *)v33 + 20) & 1) != 0 )
  {
    *((_DWORD *)a2 + 7) = 0;
    URL::FeedPath(a2, (struct URL_STRING *)a3, 0);
  }
  else
  {
    *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
    URL_STRING::EnableMunging((URL_STRING *)a3);
    if ( (unsigned int)URL::DetectPath(a2) || !(unsigned int)URL::DetectSymbols(a2, 0x3Fu, 0x23u, v97) )
    {
      if ( !(unsigned int)URL::DetectPath(a2) && v12 || (URL_STRING::Contract((URL_STRING *)a3, 0), v12) )
        *((_DWORD *)a2 + 7) = 0;
      v49 = 0;
      goto LABEL_112;
    }
    URL::FeedPath(a2, (struct URL_STRING *)a3, 0);
  }
LABEL_113:
  *((_DWORD *)a3 + 2) = 0;
  *((_DWORD *)a3 + 11) = 0;
  for ( i6 = (__int16 *)*((_QWORD *)v33 + 1); ; ++i6 )
  {
    v51 = *i6;
    if ( ((*i6 - 9) & 0xFFFA) != 0 || v51 == 14 )
      break;
  }
  if ( v51 == 35 || v51 == 63 )
    URL::FeedQueryAndFragment(v33, (struct URL_STRING *)a3);
  for ( i7 = (__int16 *)*((_QWORD *)a2 + 1); ; ++i7 )
  {
    v66 = *i7;
    if ( ((*i7 - 9) & 0xFFFA) != 0 || v66 == 14 )
      break;
  }
  if ( v66 == 35 || v66 == 63 )
    URL::FeedQueryAndFragment(a2, (struct URL_STRING *)a3);
  a3[72][*((_DWORD *)a3 + 1) - 1] = 0;
  v92 = *((_DWORD *)a3 + 1);
  v93 = *((_DWORD *)a3 + 6);
  *((_DWORD *)a3 + 1) = v92 + 1;
  if ( v92 + 1 > v93 )
  {
    if ( *((_DWORD *)a3 + 13) )
    {
      *((_DWORD *)a3 + 1) = v92;
    }
    else
    {
      v94 = (unsigned __int16 *)LocalAlloc(0x40u, 4LL * v93);
      v95 = v94;
      v96 = *((_DWORD *)a3 + 1) - 1;
      if ( v94 )
      {
        memcpy_0(v94, a3[72], 2LL * v96);
        if ( *((_DWORD *)a3 + 6) > 0x100u )
          LocalFree(a3[72]);
        *((_DWORD *)a3 + 6) *= 2;
        a3[72] = v95;
      }
      else
      {
        *((_DWORD *)a3 + 1) = v96;
        *((_DWORD *)a3 + 13) = 1;
      }
    }
  }
  if ( *((_DWORD *)a3 + 13) )
    return 2147942414LL;
  else
    return 0LL;
}
