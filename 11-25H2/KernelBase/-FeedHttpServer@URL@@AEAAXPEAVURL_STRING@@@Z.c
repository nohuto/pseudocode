/*
 * XREFs of ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180035580
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032570 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180034BFC (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x1800344A0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180034B84 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x180035550 (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?TrimEndWhiteSpace@URL_STRING@@QEAAXXZ @ 0x18003603C (-TrimEndWhiteSpace@URL_STRING@@QEAAXXZ.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180036060 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x180036130 (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180036210 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?HexToWord@@YAGG@Z @ 0x180036900 (-HexToWord@@YAGG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x180036940 (-IsSafe@@YAHGG@Z.c)
 *     ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z @ 0x1800BBC20 (-TrackWhiteSpace@URL_STRING@@IEAAXG@Z.c)
 *     ?EraseMarkedText@URL_STRING@@QEAAXXZ @ 0x18012E9AC (-EraseMarkedText@URL_STRING@@QEAAXXZ.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

void __fastcall URL::FeedHttpServer(URL *this, const void **a2)
{
  const unsigned __int16 *Char; // rbx
  URL *v4; // r13
  unsigned __int16 v5; // dx
  unsigned int v6; // ecx
  unsigned int v7; // eax
  unsigned __int16 v8; // cx
  unsigned __int16 v9; // di
  unsigned __int16 v10; // di
  unsigned __int16 *v11; // r14
  unsigned __int16 v12; // dx
  URL_STRING *v13; // rcx
  HLOCAL v14; // rdi
  unsigned int v15; // eax
  unsigned __int16 v16; // r8
  int v17; // eax
  int v18; // eax
  int v19; // eax
  const void **v20; // rdi
  int *v21; // r14
  unsigned int v22; // ecx
  unsigned int v23; // eax
  unsigned int v24; // ecx
  unsigned int v25; // eax
  unsigned int v26; // ecx
  unsigned int v27; // eax
  HLOCAL v28; // rdi
  unsigned int v29; // eax
  __int16 v30; // dx
  const void **v31; // r14
  int *v32; // r15
  unsigned int v33; // ecx
  unsigned int v34; // eax
  unsigned __int16 v35; // cx
  unsigned __int16 v36; // cx
  char *v37; // rbp
  unsigned int v38; // eax
  unsigned int v39; // ecx
  unsigned __int64 v40; // rax
  __int16 v41; // dx
  char *v42; // r12
  unsigned int v43; // ecx
  unsigned int v44; // eax
  __int64 v45; // rdi
  __int16 v46; // cx
  unsigned __int64 v47; // rcx
  __int64 v48; // r8
  const unsigned __int16 *v49; // r9
  __int16 v50; // cx
  HLOCAL v51; // rax
  HLOCAL v52; // r12
  HLOCAL v53; // rbp
  HLOCAL v54; // rdi
  unsigned int v55; // eax
  HLOCAL v56; // rbp
  HLOCAL v57; // rbp
  int v58; // eax
  int v59; // eax
  int v60; // eax
  int v61; // eax
  int v62; // eax
  unsigned __int16 v63; // cx
  unsigned __int16 v64; // ax
  __int16 v65; // dx
  URL_STRING *v66; // rcx
  unsigned __int16 v67; // dx
  unsigned __int16 v68; // dx
  unsigned __int16 v69; // cx
  URL *v70; // rcx
  __int16 v71; // ax
  URL *v72; // rcx
  unsigned __int16 *v74; // [rsp+68h] [rbp+10h]

  Char = (const unsigned __int16 *)*((_QWORD *)this + 1);
  v4 = this;
  while ( 1 )
  {
    v5 = *Char;
    if ( ((*Char - 9) & 0xFFFA) != 0 || v5 == 14 )
      break;
    ++Char;
  }
  if ( v5 == 47 || v5 == 92 )
  {
    URL_STRING::Accept((URL_STRING *)a2, v5);
    do
    {
      v67 = Char[1];
      ++Char;
    }
    while ( ((v67 - 9) & 0xFFFA) == 0 && v67 != 14 );
    if ( v67 == 47 || v67 == 92 )
    {
      URL_STRING::Accept((URL_STRING *)a2, v67);
      do
      {
        v36 = Char[1];
        ++Char;
      }
      while ( ((v36 - 9) & 0xFFFA) == 0 && v36 != 14 );
    }
  }
  URL_STRING::EnableMunging((URL_STRING *)a2);
  *((_DWORD *)a2 + 2) = *((_DWORD *)a2 + 1);
  v11 = (unsigned __int16 *)Char;
  v8 = *Char;
  v74 = (unsigned __int16 *)Char;
  v10 = 64;
  if ( *Char )
  {
    v16 = 37;
    v9 = *Char;
    while ( 1 )
    {
      v8 = v9;
      if ( v9 == 92 || v9 == 35 || v9 == 47 || v9 == 63 || v9 == 58 || v9 == 64 )
      {
LABEL_9:
        v4 = this;
        v10 = 64;
        v11 = v74;
        goto LABEL_10;
      }
      if ( (unsigned __int16)(v9 - 65) <= 0x19u )
        v9 += 32;
      if ( v9 <= 0x20u )
      {
        if ( !*((_DWORD *)a2 + 3) )
          *((_DWORD *)a2 + 3) = *((_DWORD *)a2 + 1);
      }
      else
      {
        *((_DWORD *)a2 + 3) = 0;
      }
      v18 = *((_DWORD *)a2 + 10);
      if ( v18 == 2 )
        break;
      v19 = v18 - 1;
      if ( v19 )
      {
        if ( v9 != 32 || v19 != 2 )
          goto LABEL_42;
        v20 = a2 + 72;
        v21 = (int *)(a2 + 3);
        *((_WORD *)a2[72] + (unsigned int)(*((_DWORD *)a2 + 1) - 1)) = v16;
        v22 = *((_DWORD *)a2 + 6);
        v23 = *((_DWORD *)a2 + 1) + 1;
        *((_DWORD *)a2 + 1) = v23;
        if ( v23 > v22 )
        {
          if ( *((_DWORD *)a2 + 13) )
          {
            --v23;
          }
          else
          {
            v56 = LocalAlloc(0x40u, 4LL * v22);
            v23 = *((_DWORD *)a2 + 1) - 1;
            if ( v56 )
            {
              memcpy_0(v56, *v20, 2LL * v23);
              if ( (unsigned int)*v21 > 0x100 )
                LocalFree((HLOCAL)*v20);
              v60 = 2 * *v21;
              *v20 = v56;
              *v21 = v60;
              v20 = a2 + 72;
              v23 = *((_DWORD *)a2 + 1);
              v21 = (int *)(a2 + 3);
              goto LABEL_51;
            }
            *((_DWORD *)a2 + 13) = 1;
          }
          *((_DWORD *)a2 + 1) = v23;
        }
LABEL_51:
        *((_WORD *)*v20 + v23 - 1) = 50;
        v24 = *v21;
        v25 = *((_DWORD *)a2 + 1) + 1;
        *((_DWORD *)a2 + 1) = v25;
        if ( v25 > v24 )
        {
          if ( *((_DWORD *)a2 + 13) )
          {
            --v25;
          }
          else
          {
            v57 = LocalAlloc(0x40u, 4LL * v24);
            v25 = *((_DWORD *)a2 + 1) - 1;
            if ( v57 )
            {
              memcpy_0(v57, *v20, 2LL * v25);
              if ( (unsigned int)*v21 > 0x100 )
              {
                LocalFree((HLOCAL)*v20);
                v21 = (int *)(a2 + 3);
                v20 = a2 + 72;
              }
              v61 = 2 * *v21;
              *v20 = v57;
              *v21 = v61;
              v25 = *((_DWORD *)a2 + 1);
              goto LABEL_52;
            }
            *((_DWORD *)a2 + 13) = 1;
          }
          *((_DWORD *)a2 + 1) = v25;
        }
LABEL_52:
        *((_WORD *)a2[72] + v25 - 1) = 48;
        v26 = *((_DWORD *)a2 + 6);
        v27 = *((_DWORD *)a2 + 1) + 1;
        *((_DWORD *)a2 + 1) = v27;
        if ( v27 > v26 )
        {
          if ( *((_DWORD *)a2 + 13) )
          {
            *((_DWORD *)a2 + 1) = v27 - 1;
          }
          else
          {
            v28 = LocalAlloc(0x40u, 4LL * v26);
            v29 = *((_DWORD *)a2 + 1) - 1;
            if ( v28 )
            {
              memcpy_0(v28, a2[72], 2LL * v29);
              if ( *((_DWORD *)a2 + 6) > 0x100u )
                LocalFree((HLOCAL)a2[72]);
              v62 = *((_DWORD *)a2 + 6);
              a2[72] = v28;
              *((_DWORD *)a2 + 6) = 2 * v62;
            }
            else
            {
              *((_DWORD *)a2 + 1) = v29;
              *((_DWORD *)a2 + 13) = 1;
            }
          }
        }
LABEL_150:
        v16 = 37;
        goto LABEL_6;
      }
      if ( *((_DWORD *)a2 + 12) )
      {
        if ( !(unsigned int)IsSafe(v9, 2u) )
        {
          URL_STRING::baseAccept((URL_STRING *)a2, v16);
          v68 = *((_WORD *)a2 + 28);
          if ( v68 )
            URL_STRING::baseAccept((URL_STRING *)a2, v68);
          *((_DWORD *)a2 + 12) = 0;
          v16 = 37;
LABEL_42:
          if ( *((_DWORD *)a2 + 11) )
          {
LABEL_43:
            if ( v9 == 92 )
              v9 = 47;
          }
LABEL_5:
          *((_WORD *)a2[72] + (unsigned int)(*((_DWORD *)a2 + 1) - 1)) = v9;
          v6 = *((_DWORD *)a2 + 6);
          v7 = *((_DWORD *)a2 + 1) + 1;
          *((_DWORD *)a2 + 1) = v7;
          if ( v7 > v6 )
          {
            if ( *((_DWORD *)a2 + 13) )
            {
              *((_DWORD *)a2 + 1) = v7 - 1;
            }
            else
            {
              v14 = LocalAlloc(0x40u, 4LL * v6);
              v15 = *((_DWORD *)a2 + 1) - 1;
              if ( v14 )
              {
                memcpy_0(v14, a2[72], 2LL * v15);
                if ( *((_DWORD *)a2 + 6) > 0x100u )
                  LocalFree((HLOCAL)a2[72]);
                v17 = *((_DWORD *)a2 + 6);
                v16 = 37;
                a2[72] = v14;
                *((_DWORD *)a2 + 6) = 2 * v17;
              }
              else
              {
                *((_DWORD *)a2 + 1) = v15;
                v16 = 37;
                *((_DWORD *)a2 + 13) = 1;
              }
            }
          }
          goto LABEL_6;
        }
        v63 = *((_WORD *)a2 + 28);
        if ( v63 )
        {
          HexToWord(v63);
          v64 = HexToWord(v9);
          v9 = v64 + v65;
          URL_STRING::TrackWhiteSpace((URL_STRING *)a2, v64 + v65);
          *((_DWORD *)a2 + 12) = 0;
          if ( v9 != 92 )
            goto LABEL_42;
          if ( !*((_DWORD *)a2 + 11) )
            goto LABEL_5;
          *((_DWORD *)a2 + 11) = 0;
          URL_STRING::baseAccept(v66, 0x5Cu);
          *((_DWORD *)a2 + 11) = 1;
          goto LABEL_150;
        }
        *((_WORD *)a2 + 28) = v9;
      }
      else
      {
        if ( v9 != 37 )
          goto LABEL_42;
        *((_DWORD *)a2 + 12) = 1;
        *((_WORD *)a2 + 28) = 0;
      }
      do
      {
LABEL_6:
        v8 = Char[1];
        ++Char;
      }
      while ( ((v8 - 9) & 0xFFFA) == 0 && v8 != 14 );
      v9 = v8;
      if ( !v8 )
        goto LABEL_9;
    }
    if ( v9 == 47 )
      goto LABEL_42;
    if ( v9 == 92 )
    {
      if ( *((_DWORD *)a2 + 11) )
        goto LABEL_43;
    }
    else
    {
      if ( v9 > 0xFFu )
      {
LABEL_41:
        if ( v9 != 37 || (*((_DWORD *)a2 + 9) & 0x1000) == 0 )
          goto LABEL_42;
LABEL_78:
        v31 = a2 + 72;
        v32 = (int *)(a2 + 3);
        v37 = (char *)a2 + 44;
        *((_WORD *)a2[72] + (unsigned int)(*((_DWORD *)a2 + 1) - 1)) = v16;
        v38 = *((_DWORD *)a2 + 6);
        v39 = *((_DWORD *)a2 + 1) + 1;
        *((_DWORD *)a2 + 1) = v39;
        if ( v39 <= v38 )
          goto LABEL_79;
        if ( *((_DWORD *)a2 + 13) )
        {
          --v39;
        }
        else
        {
          v51 = LocalAlloc(0x40u, 4LL * v38);
          v52 = v51;
          v39 = *((_DWORD *)a2 + 1) - 1;
          if ( v51 )
          {
            memcpy_0(v51, *v31, 2LL * v39);
            if ( (unsigned int)*v32 > 0x100 )
              LocalFree((HLOCAL)*v31);
            v37 = (char *)a2 + 44;
            v39 = *((_DWORD *)a2 + 1);
            *v32 *= 2;
            v32 = (int *)(a2 + 3);
            *v31 = v52;
            v31 = a2 + 72;
LABEL_79:
            v40 = ((unsigned __int64)v9 >> 4) & 0xF;
            if ( *(_DWORD *)v37 )
            {
              if ( word_1802DC658[v40] == 92 )
                v41 = 47;
              else
                v41 = word_1802DC658[v40];
              v31 = a2 + 72;
              v32 = (int *)(a2 + 3);
              v42 = (char *)a2 + 44;
            }
            else
            {
              v41 = word_1802DC658[v40];
              v42 = v37;
            }
            *((_WORD *)*v31 + v39 - 1) = v41;
            v43 = *v32;
            v44 = *((_DWORD *)a2 + 1) + 1;
            *((_DWORD *)a2 + 1) = v44;
            if ( v44 > v43 )
            {
              if ( *((_DWORD *)a2 + 13) )
              {
                --v44;
              }
              else
              {
                v53 = LocalAlloc(0x40u, 4LL * v43);
                v44 = *((_DWORD *)a2 + 1) - 1;
                if ( v53 )
                {
                  memcpy_0(v53, *v31, 2LL * v44);
                  if ( (unsigned int)*v32 > 0x100 )
                    LocalFree((HLOCAL)*v31);
                  v58 = 2 * *v32;
                  *v31 = v53;
                  *v32 = v58;
                  v37 = (char *)a2 + 44;
                  v44 = *((_DWORD *)a2 + 1);
                  v32 = (int *)(a2 + 3);
                  v31 = a2 + 72;
                  goto LABEL_84;
                }
                *((_DWORD *)a2 + 13) = 1;
              }
              v37 = v42;
              *((_DWORD *)a2 + 1) = v44;
            }
LABEL_84:
            v45 = v9 & 0xF;
            if ( *(_DWORD *)v37 )
            {
              if ( word_1802DC658[v45] == 92 )
                v30 = 47;
              else
                v30 = word_1802DC658[v45];
              v31 = a2 + 72;
              v32 = (int *)(a2 + 3);
            }
            else
            {
              v30 = word_1802DC658[v45];
            }
            *((_WORD *)*v31 + v44 - 1) = v30;
            v33 = *v32;
            v34 = *((_DWORD *)a2 + 1) + 1;
            *((_DWORD *)a2 + 1) = v34;
            if ( v34 > v33 )
            {
              if ( *((_DWORD *)a2 + 13) )
              {
                *((_DWORD *)a2 + 1) = v34 - 1;
              }
              else
              {
                v54 = LocalAlloc(0x40u, 4LL * v33);
                v55 = *((_DWORD *)a2 + 1) - 1;
                if ( v54 )
                {
                  memcpy_0(v54, *v31, 2LL * v55);
                  if ( (unsigned int)*v32 > 0x100 )
                    LocalFree((HLOCAL)*v31);
                  v59 = 2 * *v32;
                  *v31 = v54;
                  *v32 = v59;
                }
                else
                {
                  *((_DWORD *)a2 + 1) = v55;
                  *((_DWORD *)a2 + 13) = 1;
                }
              }
            }
            goto LABEL_150;
          }
          *((_DWORD *)a2 + 13) = 1;
        }
        *((_DWORD *)a2 + 1) = v39;
        goto LABEL_79;
      }
      if ( (unsigned __int16)(v9 - 32) > 0x5Fu )
        goto LABEL_78;
    }
    if ( (asc_1802A4BD0[v9] & 9) == 0 )
      goto LABEL_78;
    goto LABEL_41;
  }
LABEL_10:
  if ( v8 != 58 )
  {
LABEL_11:
    if ( v8 != 64 )
      goto LABEL_12;
    goto LABEL_161;
  }
  do
  {
    v46 = Char[1];
    ++Char;
    if ( IsInsignificantWhite(v46) )
    {
      do
      {
        v50 = Char[1];
        ++Char;
      }
      while ( IsInsignificantWhite(v50) );
    }
  }
  while ( ((unsigned __int16)v47 > 0x3Fu || !_bittest64(&v48, v47)) && (_WORD)v47 != 64 && (_WORD)v47 != 92 );
  if ( (_WORD)v47 != 64 )
  {
    Char = URL::FeedPort(v4, v49, (struct URL_STRING *)a2);
    v8 = *Char;
    goto LABEL_11;
  }
LABEL_161:
  Char = v11;
  URL_STRING::EraseMarkedText((URL_STRING *)a2);
  v69 = *v11;
  if ( *v11 == 64 )
  {
    v10 = 64;
  }
  else
  {
    do
    {
      URL_STRING::Accept((URL_STRING *)a2, v69);
      Char = URL::NextChar(v70, Char + 1);
      v69 = *Char;
    }
    while ( *Char != 64 );
  }
  do
  {
    v71 = v10;
    if ( v10 == 92 || v10 == 47 || v10 == 58 )
      break;
    if ( v10 == 63 || v10 == 35 )
      goto LABEL_12;
    if ( (unsigned __int16)(v10 - 65) <= 0x19u )
      v10 += 32;
    URL_STRING::Accept((URL_STRING *)a2, v10);
    Char = URL::NextChar(v72, Char + 1);
    v71 = *Char;
    v10 = *Char;
  }
  while ( *Char );
  if ( v71 == 58 )
    Char = URL::FeedPort(v4, Char, (struct URL_STRING *)a2);
LABEL_12:
  *((_DWORD *)a2 + 2) = 0;
  *((_DWORD *)a2 + 10) = 0;
  *((_QWORD *)v4 + 1) = Char;
  v12 = *Char;
  if ( !*Char )
  {
    URL_STRING::TrimEndWhiteSpace((URL_STRING *)a2);
    if ( !*((_DWORD *)v4 + 4) || (*((_BYTE *)v4 + 20) & 1) != 0 )
      return;
LABEL_72:
    URL_STRING::Accept(v13, 0x2Fu);
    return;
  }
  if ( v12 == 35 || v12 == 63 )
  {
    v13 = (URL_STRING *)a2;
    goto LABEL_72;
  }
  URL_STRING::Accept((URL_STRING *)a2, v12);
  do
  {
    v35 = Char[1];
    ++Char;
  }
  while ( ((v35 - 9) & 0xFFFA) == 0 && v35 != 14 );
  *((_QWORD *)v4 + 1) = Char;
}
