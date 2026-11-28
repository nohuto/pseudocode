/*
 * XREFs of ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180017340
 * Callers:
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800137C0 (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180014AC0 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180013F58 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180015990 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x180016B00 (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?TrimEndWhiteSpace@URL_STRING@@QEAAXXZ @ 0x180017C6C (-TrimEndWhiteSpace@URL_STRING@@QEAAXXZ.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180017C90 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180017D60 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x180017F40 (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 *     ?HexToWord@@YAGG@Z @ 0x180018240 (-HexToWord@@YAGG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x180018290 (-IsSafe@@YAHGG@Z.c)
 *     ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z @ 0x1800182C0 (-TrackWhiteSpace@URL_STRING@@IEAAXG@Z.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     ?EraseMarkedText@URL_STRING@@QEAAXXZ @ 0x18012B674 (-EraseMarkedText@URL_STRING@@QEAAXXZ.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

void __fastcall URL::FeedHttpServer(URL *this, const void **a2)
{
  const unsigned __int16 *i; // rbx
  unsigned __int16 v5; // dx
  unsigned __int16 v6; // cx
  const unsigned __int16 *v7; // r15
  unsigned __int16 v8; // di
  __int64 v9; // rcx
  int v10; // eax
  int v11; // edx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // edx
  unsigned __int64 v15; // rax
  __int16 v16; // dx
  unsigned int v17; // ecx
  unsigned int v18; // edx
  __int64 v19; // rdi
  __int16 v20; // dx
  int v21; // ecx
  unsigned int v22; // edx
  int v23; // eax
  int v24; // ecx
  unsigned int v25; // edx
  int v26; // ecx
  unsigned int v27; // edx
  int v28; // ecx
  unsigned int v29; // edx
  __int64 v30; // rdx
  unsigned __int16 v31; // dx
  unsigned __int16 v32; // cx
  HLOCAL v33; // rdi
  unsigned int v34; // eax
  unsigned __int16 v35; // cx
  __int16 v36; // cx
  unsigned __int64 v37; // rcx
  __int64 v38; // r8
  const unsigned __int16 *v39; // r9
  __int16 v40; // cx
  HLOCAL v41; // rax
  HLOCAL v42; // rsi
  HLOCAL v43; // rax
  HLOCAL v44; // rsi
  HLOCAL v45; // rdi
  unsigned int v46; // eax
  HLOCAL v47; // rdi
  unsigned int v48; // eax
  HLOCAL v49; // rdi
  unsigned int v50; // eax
  URL *v51; // rcx
  unsigned __int16 v52; // dx
  unsigned __int16 v53; // ax
  URL *v54; // rcx
  unsigned __int16 v55; // r10
  unsigned __int16 v56; // cx
  unsigned __int16 v57; // ax
  __int16 v58; // r8
  URL_STRING *v59; // rcx
  unsigned __int16 v60; // dx
  unsigned __int16 v61; // dx

  for ( i = (const unsigned __int16 *)*((_QWORD *)this + 1); ; ++i )
  {
    v5 = *i;
    if ( ((*i - 9) & 0xFFFA) != 0 || v5 == 14 )
      break;
  }
  if ( v5 == 47 || v5 == 92 )
  {
    URL_STRING::Accept((URL_STRING *)a2, v5);
    do
    {
      v61 = i[1];
      ++i;
    }
    while ( ((v61 - 9) & 0xFFFA) == 0 && v61 != 14 );
    if ( v61 == 47 || v61 == 92 )
    {
      URL_STRING::Accept((URL_STRING *)a2, v61);
      do
      {
        v35 = i[1];
        ++i;
      }
      while ( ((v35 - 9) & 0xFFFA) == 0 && v35 != 14 );
    }
  }
  URL_STRING::EnableMunging((URL_STRING *)a2);
  *((_DWORD *)a2 + 2) = *((_DWORD *)a2 + 1);
  v7 = i;
  if ( !*i )
    goto LABEL_56;
  while ( 1 )
  {
    v8 = *i;
    v9 = 0x200000000801LL;
    if ( (unsigned __int16)(*i - 47) <= 0x2Du )
    {
      if ( _bittest64(&v9, (unsigned __int16)(*i - 47)) )
        break;
    }
    if ( (unsigned __int16)(v8 - 63) <= 1u || v8 == 35 )
      goto LABEL_56;
    if ( (unsigned __int16)(v8 - 65) <= 0x19u )
      v8 += 32;
    if ( v8 <= 0x20u )
    {
      if ( !*((_DWORD *)a2 + 3) )
        *((_DWORD *)a2 + 3) = *((_DWORD *)a2 + 1);
    }
    else
    {
      *((_DWORD *)a2 + 3) = 0;
    }
    v10 = *((_DWORD *)a2 + 10);
    if ( v10 == 2 )
    {
      if ( v8 == 47 )
        goto LABEL_26;
      if ( v8 != 92 )
      {
        if ( v8 <= 0xFFu )
        {
          if ( (unsigned __int16)(v8 - 32) > 0x5Fu )
            goto LABEL_33;
          goto LABEL_24;
        }
LABEL_25:
        if ( v8 == 37 && (*((_DWORD *)a2 + 9) & 0x1000) != 0 )
        {
LABEL_33:
          *((_WORD *)a2[72] + (unsigned int)(*((_DWORD *)a2 + 1) - 1)) = 37;
          v13 = *((_DWORD *)a2 + 1);
          v14 = *((_DWORD *)a2 + 6);
          *((_DWORD *)a2 + 1) = v13 + 1;
          if ( v13 + 1 > v14 )
          {
            if ( *((_DWORD *)a2 + 13) )
            {
              *((_DWORD *)a2 + 1) = v13;
            }
            else
            {
              v41 = LocalAlloc(0x40u, 4LL * v14);
              v42 = v41;
              v13 = *((_DWORD *)a2 + 1) - 1;
              if ( v41 )
              {
                memcpy_0(v41, a2[72], 2LL * v13);
                if ( *((_DWORD *)a2 + 6) > 0x100u )
                  LocalFree((HLOCAL)a2[72]);
                *((_DWORD *)a2 + 6) *= 2;
                v13 = *((_DWORD *)a2 + 1);
                a2[72] = v42;
              }
              else
              {
                *((_DWORD *)a2 + 1) = v13;
                *((_DWORD *)a2 + 13) = 1;
              }
            }
          }
          else
          {
            ++v13;
          }
          v15 = ((unsigned __int64)v8 >> 4) & 0xF;
          if ( *((_DWORD *)a2 + 11) && word_1802DF288[v15] == 92 )
            v16 = 47;
          else
            v16 = word_1802DF288[v15];
          *((_WORD *)a2[72] + v13 - 1) = v16;
          v17 = *((_DWORD *)a2 + 1);
          v18 = *((_DWORD *)a2 + 6);
          *((_DWORD *)a2 + 1) = v17 + 1;
          if ( v17 + 1 > v18 )
          {
            if ( *((_DWORD *)a2 + 13) )
            {
              *((_DWORD *)a2 + 1) = v17;
            }
            else
            {
              v43 = LocalAlloc(0x40u, 4LL * v18);
              v44 = v43;
              v17 = *((_DWORD *)a2 + 1) - 1;
              if ( v43 )
              {
                memcpy_0(v43, a2[72], 2LL * v17);
                if ( *((_DWORD *)a2 + 6) > 0x100u )
                  LocalFree((HLOCAL)a2[72]);
                *((_DWORD *)a2 + 6) *= 2;
                v17 = *((_DWORD *)a2 + 1);
                a2[72] = v44;
              }
              else
              {
                *((_DWORD *)a2 + 1) = v17;
                *((_DWORD *)a2 + 13) = 1;
              }
            }
          }
          else
          {
            ++v17;
          }
          v19 = v8 & 0xF;
          if ( *((_DWORD *)a2 + 11) && word_1802DF288[v19] == 92 )
            v20 = 47;
          else
            v20 = word_1802DF288[v19];
          *((_WORD *)a2[72] + v17 - 1) = v20;
          v21 = *((_DWORD *)a2 + 1);
          v22 = *((_DWORD *)a2 + 6);
          *((_DWORD *)a2 + 1) = v21 + 1;
          if ( v21 + 1 > v22 )
          {
            if ( *((_DWORD *)a2 + 13) )
            {
              *((_DWORD *)a2 + 1) = v21;
            }
            else
            {
              v45 = LocalAlloc(0x40u, 4LL * v22);
              v46 = *((_DWORD *)a2 + 1) - 1;
              if ( v45 )
              {
                memcpy_0(v45, a2[72], 2LL * v46);
                if ( *((_DWORD *)a2 + 6) > 0x100u )
                  LocalFree((HLOCAL)a2[72]);
                *((_DWORD *)a2 + 6) *= 2;
                a2[72] = v45;
              }
              else
              {
                *((_DWORD *)a2 + 1) = v46;
                *((_DWORD *)a2 + 13) = 1;
              }
            }
          }
          goto LABEL_5;
        }
        goto LABEL_26;
      }
      if ( !*((_DWORD *)a2 + 11) )
      {
LABEL_24:
        if ( (aWinSysappidCon[v8 + 4] & 9) == 0 )
          goto LABEL_33;
        goto LABEL_25;
      }
LABEL_27:
      if ( v8 == 92 )
        v8 = 47;
      goto LABEL_29;
    }
    v23 = v10 - 1;
    if ( !v23 )
    {
      if ( !*((_DWORD *)a2 + 12) )
      {
        if ( v8 == 37 )
        {
          *((_DWORD *)a2 + 12) = 1;
          *((_WORD *)a2 + 28) = 0;
          goto LABEL_5;
        }
        goto LABEL_26;
      }
      if ( !(unsigned int)IsSafe(v8, 2u) )
      {
        URL_STRING::baseAccept((URL_STRING *)a2, v55);
        v60 = *((_WORD *)a2 + 28);
        if ( v60 )
          URL_STRING::baseAccept((URL_STRING *)a2, v60);
        *((_DWORD *)a2 + 12) = 0;
        goto LABEL_26;
      }
      v56 = *((_WORD *)a2 + 28);
      if ( !v56 )
      {
        *((_WORD *)a2 + 28) = v8;
        goto LABEL_5;
      }
      HexToWord(v56);
      v57 = HexToWord(v8);
      v8 = v57 + v58;
      URL_STRING::TrackWhiteSpace((URL_STRING *)a2, v57 + v58);
      *((_DWORD *)a2 + 12) = 0;
      if ( v8 == 92 )
      {
        if ( *((_DWORD *)a2 + 11) )
        {
          *((_DWORD *)a2 + 11) = 0;
          URL_STRING::baseAccept(v59, 0x5Cu);
          *((_DWORD *)a2 + 11) = 1;
          goto LABEL_5;
        }
      }
      else
      {
LABEL_26:
        if ( *((_DWORD *)a2 + 11) )
          goto LABEL_27;
      }
LABEL_29:
      *((_WORD *)a2[72] + (unsigned int)(*((_DWORD *)a2 + 1) - 1)) = v8;
      v11 = *((_DWORD *)a2 + 1);
      v12 = *((_DWORD *)a2 + 6);
      *((_DWORD *)a2 + 1) = v11 + 1;
      if ( v11 + 1 > v12 )
      {
        if ( !*((_DWORD *)a2 + 13) )
        {
          v30 = 2 * v12;
LABEL_75:
          v33 = LocalAlloc(0x40u, 2 * v30);
          v34 = *((_DWORD *)a2 + 1) - 1;
          if ( v33 )
          {
            memcpy_0(v33, a2[72], 2LL * v34);
            if ( *((_DWORD *)a2 + 6) > 0x100u )
              LocalFree((HLOCAL)a2[72]);
            *((_DWORD *)a2 + 6) *= 2;
            a2[72] = v33;
          }
          else
          {
            *((_DWORD *)a2 + 1) = v34;
            *((_DWORD *)a2 + 13) = 1;
          }
          goto LABEL_5;
        }
        *((_DWORD *)a2 + 1) = v11;
      }
      goto LABEL_5;
    }
    if ( v8 != 32 || v23 != 2 )
      goto LABEL_26;
    *((_WORD *)a2[72] + (unsigned int)(*((_DWORD *)a2 + 1) - 1)) = 37;
    v24 = *((_DWORD *)a2 + 1);
    v25 = *((_DWORD *)a2 + 6);
    *((_DWORD *)a2 + 1) = v24 + 1;
    if ( v24 + 1 > v25 )
    {
      if ( *((_DWORD *)a2 + 13) )
      {
        *((_DWORD *)a2 + 1) = v24;
      }
      else
      {
        v47 = LocalAlloc(0x40u, 4LL * v25);
        v48 = *((_DWORD *)a2 + 1) - 1;
        if ( v47 )
        {
          memcpy_0(v47, a2[72], 2LL * v48);
          if ( *((_DWORD *)a2 + 6) > 0x100u )
            LocalFree((HLOCAL)a2[72]);
          *((_DWORD *)a2 + 6) *= 2;
          a2[72] = v47;
        }
        else
        {
          *((_DWORD *)a2 + 1) = v48;
          *((_DWORD *)a2 + 13) = 1;
        }
      }
    }
    *((_WORD *)a2[72] + (unsigned int)(*((_DWORD *)a2 + 1) - 1)) = 50;
    v26 = *((_DWORD *)a2 + 1);
    v27 = *((_DWORD *)a2 + 6);
    *((_DWORD *)a2 + 1) = v26 + 1;
    if ( v26 + 1 > v27 )
    {
      if ( *((_DWORD *)a2 + 13) )
      {
        *((_DWORD *)a2 + 1) = v26;
      }
      else
      {
        v49 = LocalAlloc(0x40u, 4LL * v27);
        v50 = *((_DWORD *)a2 + 1) - 1;
        if ( v49 )
        {
          memcpy_0(v49, a2[72], 2LL * v50);
          if ( *((_DWORD *)a2 + 6) > 0x100u )
            LocalFree((HLOCAL)a2[72]);
          *((_DWORD *)a2 + 6) *= 2;
          a2[72] = v49;
        }
        else
        {
          *((_DWORD *)a2 + 1) = v50;
          *((_DWORD *)a2 + 13) = 1;
        }
      }
    }
    *((_WORD *)a2[72] + (unsigned int)(*((_DWORD *)a2 + 1) - 1)) = 48;
    v28 = *((_DWORD *)a2 + 1);
    v29 = *((_DWORD *)a2 + 6);
    *((_DWORD *)a2 + 1) = v28 + 1;
    if ( v28 + 1 <= v29 )
      goto LABEL_5;
    if ( !*((_DWORD *)a2 + 13) )
    {
      v30 = 2 * v29;
      goto LABEL_75;
    }
    *((_DWORD *)a2 + 1) = v28;
    do
    {
LABEL_5:
      v6 = i[1];
      ++i;
    }
    while ( ((v6 - 9) & 0xFFFA) == 0 && v6 != 14 );
    if ( !v6 )
      goto LABEL_56;
  }
  if ( v8 == 58 )
  {
    while ( 1 )
    {
      v36 = i[1];
      ++i;
      if ( IsInsignificantWhite(v36) )
      {
        do
        {
          v40 = i[1];
          ++i;
        }
        while ( IsInsignificantWhite(v40) );
      }
      if ( (unsigned __int16)v37 <= 0x3Fu && _bittest64(&v38, v37) || (_WORD)v37 == 92 )
        break;
      if ( (_WORD)v37 == 64 )
        goto LABEL_56;
    }
    i = URL::FeedPort(this, v39, (struct URL_STRING *)a2);
  }
LABEL_56:
  if ( *i == 64 )
  {
    i = v7;
    URL_STRING::EraseMarkedText((URL_STRING *)a2);
    if ( *v7 != 64 )
    {
      do
      {
        URL_STRING::Accept((URL_STRING *)a2, *i);
        i = URL::NextChar(v51, i + 1);
      }
      while ( *i != 64 );
    }
    do
    {
      v52 = *i;
      v53 = *i;
      if ( *i == 92 || v52 == 47 || v52 == 58 )
        break;
      if ( v52 == 63 || v52 == 35 )
        goto LABEL_57;
      if ( (unsigned __int16)(v52 - 65) <= 0x19u )
        v52 += 32;
      URL_STRING::Accept((URL_STRING *)a2, v52);
      i = URL::NextChar(v54, i + 1);
      v53 = *i;
    }
    while ( *i );
    if ( v53 == 58 )
      i = URL::FeedPort(this, i, (struct URL_STRING *)a2);
  }
LABEL_57:
  *((_DWORD *)a2 + 2) = 0;
  *((_DWORD *)a2 + 10) = 0;
  *((_QWORD *)this + 1) = i;
  v31 = *i;
  if ( *i )
  {
    if ( v31 == 35 || v31 == 63 )
    {
LABEL_72:
      URL_STRING::Accept((URL_STRING *)a2, 0x2Fu);
    }
    else
    {
      URL_STRING::Accept((URL_STRING *)a2, v31);
      do
      {
        v32 = i[1];
        ++i;
      }
      while ( ((v32 - 9) & 0xFFFA) == 0 && v32 != 14 );
      *((_QWORD *)this + 1) = i;
    }
  }
  else
  {
    URL_STRING::TrimEndWhiteSpace((URL_STRING *)a2);
    if ( *((_DWORD *)this + 4) && (*((_BYTE *)this + 20) & 1) == 0 )
      goto LABEL_72;
  }
}
