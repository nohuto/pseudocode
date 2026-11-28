/*
 * XREFs of ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180016010
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180014AC0 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     StrCmpNIW @ 0x180012120 (StrCmpNIW.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180015990 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x180016B00 (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180017C90 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180017D60 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?HexToWord@@YAGG@Z @ 0x180018240 (-HexToWord@@YAGG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x180018290 (-IsSafe@@YAHGG@Z.c)
 *     ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z @ 0x1800182C0 (-TrackWhiteSpace@URL_STRING@@IEAAXG@Z.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     ?Contract@URL_STRING@@QEAAXH@Z @ 0x1801065F4 (-Contract@URL_STRING@@QEAAXH@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

void __fastcall URL::FeedPath(URL *this, struct URL_STRING *a2, int a3)
{
  const unsigned __int16 *i; // rbx
  unsigned __int16 v6; // cx
  __int64 v7; // rdi
  int v8; // eax
  int v9; // edx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // edx
  __int64 v13; // rax
  __int16 v14; // dx
  unsigned int v15; // ecx
  unsigned int v16; // edx
  __int64 v17; // rdi
  __int16 v18; // dx
  int v19; // ecx
  unsigned int v20; // edx
  int v21; // eax
  unsigned int v22; // ecx
  unsigned int v23; // edx
  unsigned int v24; // ecx
  unsigned int v25; // edx
  int v26; // ecx
  unsigned int v27; // edx
  __int64 v28; // rdx
  int v29; // r14d
  HLOCAL v30; // rax
  HLOCAL v31; // rdi
  unsigned int v32; // ecx
  int v33; // r12d
  IMAGE_DOS_HEADER *v34; // r11
  int v35; // eax
  int v36; // r10d
  const unsigned __int16 *j; // r8
  HLOCAL v38; // rax
  HLOCAL v39; // rsi
  HLOCAL v40; // rax
  HLOCAL v41; // rsi
  HLOCAL v42; // rax
  HLOCAL v43; // rdi
  unsigned int v44; // ecx
  HLOCAL v45; // rax
  HLOCAL v46; // rdi
  HLOCAL v47; // rax
  HLOCAL v48; // rdi
  unsigned __int16 v49; // cx
  URL *v50; // rcx
  URL *v51; // rcx
  unsigned __int16 v52; // r10
  unsigned __int16 v53; // cx
  unsigned __int16 v54; // ax
  __int16 v55; // r8
  URL_STRING *v56; // rcx
  unsigned __int16 v57; // dx
  unsigned int k; // edi
  unsigned int v59; // eax
  __int64 v60; // r8
  unsigned __int16 v61; // cx
  __int64 v62; // r8
  __int64 v63; // r9

  for ( i = (const unsigned __int16 *)*((_QWORD *)this + 1); ((*i - 9) & 0xFFFA) == 0 && *i != 14; ++i )
    ;
  if ( a3 )
    *((_DWORD *)a2 + 2) = *((_DWORD *)a2 + 1);
  if ( (*((_BYTE *)this + 20) & 1) == 0 )
  {
    v34 = &_ImageBase;
    v33 = 1;
    while ( *((_DWORD *)this + 7) )
    {
      if ( *i == 46 )
      {
        for ( j = i + 1; ; ++j )
        {
          v51 = (URL *)*j;
          if ( (((_WORD)v51 - 9) & 0xFFFA) != 0 || (_WORD)v51 == 14 )
            break;
        }
        switch ( (_WORD)v51 )
        {
          case 0x2E:
            if ( (unsigned int)IsInsignificantWhite(j[1]) )
            {
              while ( (unsigned int)IsInsignificantWhite(*(_WORD *)(v63 + 2)) )
                ;
            }
            j = (const unsigned __int16 *)(v62 + 2);
            v36 = 2;
            break;
          case 0:
          case 0x23:
            goto LABEL_76;
          case 0x2F:
            goto LABEL_173;
          default:
            v36 = 1;
            break;
        }
        if ( (_WORD)v51 != 63 )
        {
          if ( (_WORD)v51 != 92 )
            break;
LABEL_173:
          j = URL::NextChar(v51, j + 1);
        }
      }
      else
      {
        v36 = 0;
        j = i;
      }
LABEL_76:
      if ( !v36 )
        break;
      i = j;
      if ( v36 == 2 )
      {
        URL_STRING::Contract(a2, 1);
LABEL_63:
        v34 = &_ImageBase;
      }
      if ( !v33 )
      {
        *((_QWORD *)this + 1) = i;
        if ( !*i )
        {
          v35 = *((_DWORD *)a2 + 3);
          if ( v35 )
            goto LABEL_67;
        }
        return;
      }
    }
    v29 = 0;
    while ( ((*i - 9) & 0xFFFA) == 0 && *i != 14 )
      ++i;
    while ( 1 )
    {
      v7 = *i;
      if ( !(_WORD)v7 )
      {
LABEL_62:
        v33 = 0;
        goto LABEL_63;
      }
      switch ( (_DWORD)v7 )
      {
        case '\\':
          goto LABEL_51;
        case '?':
          if ( *((_DWORD *)this + 4) != 9 )
            goto LABEL_62;
          if ( *((_DWORD *)this + 8) )
          {
            i = (const unsigned __int16 *)&unk_1802A44D8;
            goto LABEL_62;
          }
          URL_STRING::baseAccept(a2, 0x3Fu);
          goto LABEL_124;
        case '#':
          if ( *((_DWORD *)this + 4) != 9 )
            goto LABEL_62;
          for ( k = 0; k < 0x13; ++k )
          {
            v59 = *((_DWORD *)a2 + 1);
            v60 = *(unsigned int *)&v34[27235].e_res[12 * k + 2];
            if ( v59 > (unsigned int)v60 )
            {
              if ( !StrCmpNIW(
                      (PCWSTR)(*((_QWORD *)a2 + 72) - 2LL + 2 * (v59 - v60)),
                      *((PCWSTR *)&v34[27235].e_lfarlc + 3 * k),
                      v60) )
                goto LABEL_62;
              v34 = &_ImageBase;
            }
          }
          if ( k != 19 )
            goto LABEL_62;
          URL_STRING::Accept(a2, *i);
LABEL_124:
          i = URL::NextChar(v50, i + 1);
          goto LABEL_125;
        case '/':
LABEL_51:
          v29 = 1;
          break;
      }
      if ( (unsigned int)v7 <= 0x20 )
      {
        if ( !*((_DWORD *)a2 + 3) )
          *((_DWORD *)a2 + 3) = *((_DWORD *)a2 + 1);
      }
      else
      {
        *((_DWORD *)a2 + 3) = 0;
      }
      v8 = *((_DWORD *)a2 + 10);
      if ( v8 == 2 )
      {
        if ( (_DWORD)v7 == 47 )
          goto LABEL_22;
        if ( (_DWORD)v7 == 92 )
        {
          if ( *((_DWORD *)a2 + 11) )
            goto LABEL_23;
LABEL_20:
          if ( (v34[43285].e_res2[v7 + 4] & 9) == 0 )
            goto LABEL_29;
        }
        else if ( (unsigned __int16)v7 <= 0xFFu )
        {
          if ( (unsigned __int16)(v7 - 32) > 0x5Fu )
            goto LABEL_29;
          goto LABEL_20;
        }
        if ( (_DWORD)v7 == 37 && (*((_DWORD *)a2 + 9) & 0x1000) != 0 )
        {
LABEL_29:
          *(_WORD *)(*((_QWORD *)a2 + 72) + 2LL * (unsigned int)(*((_DWORD *)a2 + 1) - 1)) = 37;
          v11 = *((_DWORD *)a2 + 1);
          v12 = *((_DWORD *)a2 + 6);
          *((_DWORD *)a2 + 1) = v11 + 1;
          if ( v11 + 1 > v12 )
          {
            if ( *((_DWORD *)a2 + 13) )
            {
              *((_DWORD *)a2 + 1) = v11;
            }
            else
            {
              v38 = LocalAlloc(0x40u, 4LL * v12);
              v39 = v38;
              v11 = *((_DWORD *)a2 + 1) - 1;
              if ( v38 )
              {
                memcpy_0(v38, *((const void **)a2 + 72), 2LL * v11);
                if ( *((_DWORD *)a2 + 6) > 0x100u )
                  LocalFree(*((HLOCAL *)a2 + 72));
                *((_DWORD *)a2 + 6) *= 2;
                v34 = &_ImageBase;
                v11 = *((_DWORD *)a2 + 1);
                *((_QWORD *)a2 + 72) = v39;
              }
              else
              {
                *((_DWORD *)a2 + 1) = v11;
                v34 = &_ImageBase;
                *((_DWORD *)a2 + 13) = 1;
              }
            }
          }
          else
          {
            ++v11;
          }
          v13 = (unsigned __int8)v7 >> 4;
          if ( *((_DWORD *)a2 + 11) && *(&v34[47050].e_cparhdr + v13) == 92 )
            v14 = 47;
          else
            v14 = *(&v34[47050].e_cparhdr + v13);
          *(_WORD *)(*((_QWORD *)a2 + 72) + 2LL * (v11 - 1)) = v14;
          v15 = *((_DWORD *)a2 + 1);
          v16 = *((_DWORD *)a2 + 6);
          *((_DWORD *)a2 + 1) = v15 + 1;
          if ( v15 + 1 > v16 )
          {
            if ( *((_DWORD *)a2 + 13) )
            {
              *((_DWORD *)a2 + 1) = v15;
            }
            else
            {
              v40 = LocalAlloc(0x40u, 4LL * v16);
              v41 = v40;
              v15 = *((_DWORD *)a2 + 1) - 1;
              if ( v40 )
              {
                memcpy_0(v40, *((const void **)a2 + 72), 2LL * v15);
                if ( *((_DWORD *)a2 + 6) > 0x100u )
                  LocalFree(*((HLOCAL *)a2 + 72));
                *((_DWORD *)a2 + 6) *= 2;
                v34 = &_ImageBase;
                v15 = *((_DWORD *)a2 + 1);
                *((_QWORD *)a2 + 72) = v41;
              }
              else
              {
                *((_DWORD *)a2 + 1) = v15;
                v34 = &_ImageBase;
                *((_DWORD *)a2 + 13) = 1;
              }
            }
          }
          else
          {
            ++v15;
          }
          v17 = v7 & 0xF;
          if ( *((_DWORD *)a2 + 11) && *(&v34[47050].e_cparhdr + v17) == 92 )
            v18 = 47;
          else
            v18 = *(&v34[47050].e_cparhdr + v17);
          *(_WORD *)(*((_QWORD *)a2 + 72) + 2LL * (v15 - 1)) = v18;
          v19 = *((_DWORD *)a2 + 1);
          v20 = *((_DWORD *)a2 + 6);
          *((_DWORD *)a2 + 1) = v19 + 1;
          if ( v19 + 1 > v20 )
          {
            if ( *((_DWORD *)a2 + 13) )
            {
              *((_DWORD *)a2 + 1) = v19;
            }
            else
            {
              v42 = LocalAlloc(0x40u, 4LL * v20);
              v43 = v42;
              v44 = *((_DWORD *)a2 + 1) - 1;
              if ( v42 )
              {
                memcpy_0(v42, *((const void **)a2 + 72), 2LL * v44);
                if ( *((_DWORD *)a2 + 6) > 0x100u )
                  LocalFree(*((HLOCAL *)a2 + 72));
                *((_DWORD *)a2 + 6) *= 2;
                *((_QWORD *)a2 + 72) = v43;
              }
              else
              {
                *((_DWORD *)a2 + 1) = v44;
                *((_DWORD *)a2 + 13) = 1;
              }
            }
          }
          goto LABEL_5;
        }
        goto LABEL_22;
      }
      v21 = v8 - 1;
      if ( !v21 )
      {
        if ( !*((_DWORD *)a2 + 12) )
        {
          if ( (_DWORD)v7 == 37 )
          {
            *((_DWORD *)a2 + 12) = 1;
            *((_WORD *)a2 + 28) = 0;
            goto LABEL_5;
          }
          goto LABEL_22;
        }
        if ( !(unsigned int)IsSafe(v7, 2u) )
        {
          URL_STRING::baseAccept(a2, v52);
          v57 = *((_WORD *)a2 + 28);
          if ( v57 )
            URL_STRING::baseAccept(a2, v57);
          *((_DWORD *)a2 + 12) = 0;
          goto LABEL_22;
        }
        v53 = *((_WORD *)a2 + 28);
        if ( !v53 )
        {
          *((_WORD *)a2 + 28) = v7;
          goto LABEL_5;
        }
        HexToWord(v53);
        v54 = HexToWord(v7);
        LOWORD(v7) = v54 + v55;
        URL_STRING::TrackWhiteSpace(a2, v54 + v55);
        *((_DWORD *)a2 + 12) = 0;
        if ( (_WORD)v7 == 92 )
        {
          if ( *((_DWORD *)a2 + 11) )
          {
            *((_DWORD *)a2 + 11) = 0;
            URL_STRING::baseAccept(v56, 0x5Cu);
            *((_DWORD *)a2 + 11) = 1;
            goto LABEL_5;
          }
          goto LABEL_25;
        }
LABEL_22:
        if ( *((_DWORD *)a2 + 11) )
        {
LABEL_23:
          if ( (_WORD)v7 == 92 )
            LOWORD(v7) = 47;
        }
LABEL_25:
        *(_WORD *)(*((_QWORD *)a2 + 72) + 2LL * (unsigned int)(*((_DWORD *)a2 + 1) - 1)) = v7;
        v9 = *((_DWORD *)a2 + 1);
        v10 = *((_DWORD *)a2 + 6);
        *((_DWORD *)a2 + 1) = v9 + 1;
        if ( v9 + 1 > v10 )
        {
          if ( !*((_DWORD *)a2 + 13) )
          {
            v28 = 2 * v10;
LABEL_59:
            v30 = LocalAlloc(0x40u, 2 * v28);
            v31 = v30;
            v32 = *((_DWORD *)a2 + 1) - 1;
            if ( v30 )
            {
              memcpy_0(v30, *((const void **)a2 + 72), 2LL * v32);
              if ( *((_DWORD *)a2 + 6) > 0x100u )
                LocalFree(*((HLOCAL *)a2 + 72));
              *((_DWORD *)a2 + 6) *= 2;
              *((_QWORD *)a2 + 72) = v31;
            }
            else
            {
              *((_DWORD *)a2 + 1) = v32;
              *((_DWORD *)a2 + 13) = 1;
            }
            goto LABEL_5;
          }
          *((_DWORD *)a2 + 1) = v9;
        }
        goto LABEL_5;
      }
      if ( (_DWORD)v7 != 32 || v21 != 2 )
        goto LABEL_22;
      *(_WORD *)(*((_QWORD *)a2 + 72) + 2LL * (unsigned int)(*((_DWORD *)a2 + 1) - 1)) = 37;
      v22 = *((_DWORD *)a2 + 1);
      v23 = *((_DWORD *)a2 + 6);
      *((_DWORD *)a2 + 1) = v22 + 1;
      if ( v22 + 1 > v23 )
      {
        if ( *((_DWORD *)a2 + 13) )
          goto LABEL_96;
        v45 = LocalAlloc(0x40u, 4LL * v23);
        v46 = v45;
        v22 = *((_DWORD *)a2 + 1) - 1;
        if ( !v45 )
        {
          *((_DWORD *)a2 + 13) = 1;
LABEL_96:
          *((_DWORD *)a2 + 1) = v22;
          goto LABEL_45;
        }
        memcpy_0(v45, *((const void **)a2 + 72), 2LL * v22);
        if ( *((_DWORD *)a2 + 6) > 0x100u )
          LocalFree(*((HLOCAL *)a2 + 72));
        *((_DWORD *)a2 + 6) *= 2;
        *((_QWORD *)a2 + 72) = v46;
      }
LABEL_45:
      *(_WORD *)(*((_QWORD *)a2 + 72) + 2LL * (unsigned int)(*((_DWORD *)a2 + 1) - 1)) = 50;
      v24 = *((_DWORD *)a2 + 1);
      v25 = *((_DWORD *)a2 + 6);
      *((_DWORD *)a2 + 1) = v24 + 1;
      if ( v24 + 1 <= v25 )
        goto LABEL_46;
      if ( *((_DWORD *)a2 + 13) )
        goto LABEL_100;
      v47 = LocalAlloc(0x40u, 4LL * v25);
      v48 = v47;
      v24 = *((_DWORD *)a2 + 1) - 1;
      if ( !v47 )
      {
        *((_DWORD *)a2 + 13) = 1;
LABEL_100:
        *((_DWORD *)a2 + 1) = v24;
        goto LABEL_46;
      }
      memcpy_0(v47, *((const void **)a2 + 72), 2LL * v24);
      if ( *((_DWORD *)a2 + 6) > 0x100u )
        LocalFree(*((HLOCAL *)a2 + 72));
      *((_DWORD *)a2 + 6) *= 2;
      *((_QWORD *)a2 + 72) = v48;
LABEL_46:
      *(_WORD *)(*((_QWORD *)a2 + 72) + 2LL * (unsigned int)(*((_DWORD *)a2 + 1) - 1)) = 48;
      v26 = *((_DWORD *)a2 + 1);
      v27 = *((_DWORD *)a2 + 6);
      *((_DWORD *)a2 + 1) = v26 + 1;
      if ( v26 + 1 > v27 )
      {
        if ( !*((_DWORD *)a2 + 13) )
        {
          v28 = 2 * v27;
          goto LABEL_59;
        }
        *((_DWORD *)a2 + 1) = v26;
      }
      do
      {
LABEL_5:
        v6 = i[1];
        ++i;
      }
      while ( ((v6 - 9) & 0xFFFA) == 0 && v6 != 14 );
LABEL_125:
      if ( v29 )
        goto LABEL_63;
      v34 = &_ImageBase;
    }
  }
  while ( 1 )
  {
    v49 = *i;
    if ( ((*i - 9) & 0xFFFA) != 0 || v49 == 14 )
      break;
    ++i;
  }
  if ( v49 )
  {
    do
    {
      if ( !*i )
        break;
      URL_STRING::Accept(a2, *i);
      do
      {
        v61 = i[1];
        ++i;
      }
      while ( ((v61 - 9) & 0xFFFA) == 0 && v61 != 14 );
    }
    while ( v61 );
  }
  *((_QWORD *)this + 1) = i;
  v35 = *((_DWORD *)a2 + 3);
  if ( v35 )
  {
LABEL_67:
    *((_DWORD *)a2 + 3) = 0;
    *((_DWORD *)a2 + 1) = v35;
  }
}
