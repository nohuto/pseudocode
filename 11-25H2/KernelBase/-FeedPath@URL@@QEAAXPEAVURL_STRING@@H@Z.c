/*
 * XREFs of ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x1800333A0
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032570 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x1800344A0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x180035550 (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180036060 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180036210 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?HexToWord@@YAGG@Z @ 0x180036900 (-HexToWord@@YAGG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x180036940 (-IsSafe@@YAHGG@Z.c)
 *     StrCmpNIW @ 0x180039E40 (StrCmpNIW.c)
 *     ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z @ 0x1800BBC20 (-TrackWhiteSpace@URL_STRING@@IEAAXG@Z.c)
 *     ?Contract@URL_STRING@@QEAAXH@Z @ 0x180102B34 (-Contract@URL_STRING@@QEAAXH@Z.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

void __fastcall URL::FeedPath(URL *this, struct URL_STRING *a2, int a3)
{
  const unsigned __int16 *Char; // rbx
  URL *v5; // rsi
  unsigned int v6; // ecx
  unsigned int v7; // eax
  unsigned __int16 v8; // cx
  HLOCAL v9; // rax
  HLOCAL v10; // rdi
  unsigned int v11; // ecx
  int v12; // eax
  int v13; // eax
  unsigned __int16 v14; // di
  int v15; // eax
  unsigned int *v16; // rdi
  const void **v17; // rsi
  int *v18; // r14
  unsigned int v19; // ecx
  unsigned int v20; // eax
  unsigned int v21; // ecx
  unsigned int v22; // eax
  unsigned int v23; // ecx
  unsigned int v24; // eax
  int v25; // r11d
  IMAGE_DOS_HEADER *v26; // r10
  int v27; // eax
  const unsigned __int16 *v28; // r9
  int v29; // r8d
  unsigned int *v30; // rsi
  const void **v31; // r14
  int *v32; // r15
  char *v33; // rbp
  unsigned int v34; // ecx
  unsigned int v35; // eax
  unsigned __int64 v36; // rax
  __int16 v37; // dx
  char *v38; // r12
  unsigned int v39; // ecx
  unsigned int v40; // eax
  __int64 v41; // rdi
  __int16 v42; // dx
  unsigned int v43; // ecx
  unsigned int v44; // eax
  HLOCAL v45; // rax
  HLOCAL v46; // r12
  unsigned int v47; // ecx
  HLOCAL v48; // rax
  HLOCAL v49; // rbp
  unsigned int v50; // ecx
  HLOCAL v51; // rax
  HLOCAL v52; // rdi
  unsigned int v53; // ecx
  HLOCAL v54; // rax
  HLOCAL v55; // rbp
  unsigned int v56; // ecx
  HLOCAL v57; // rbp
  HLOCAL v58; // rax
  HLOCAL v59; // rdi
  unsigned int v60; // ecx
  unsigned __int16 v61; // cx
  int v62; // eax
  int v63; // eax
  int v64; // eax
  int v65; // eax
  int v66; // eax
  int v67; // eax
  URL *v68; // rcx
  URL *v69; // rcx
  unsigned __int16 v70; // cx
  unsigned __int16 v71; // cx
  unsigned __int16 v72; // r8
  unsigned __int16 v73; // cx
  unsigned __int16 v74; // ax
  __int16 v75; // dx
  URL_STRING *v76; // rcx
  unsigned int v77; // edi
  wchar_t **v78; // rsi
  __int64 v79; // r8
  unsigned int v80; // eax
  int v81; // eax
  unsigned __int16 v82; // dx
  int v84; // [rsp+70h] [rbp+18h]
  int v85; // [rsp+78h] [rbp+20h]

  Char = (const unsigned __int16 *)*((_QWORD *)this + 1);
  v5 = this;
  while ( ((*Char - 9) & 0xFFFA) == 0 && *Char != 14 )
    ++Char;
  if ( a3 )
    *((_DWORD *)a2 + 2) = *((_DWORD *)a2 + 1);
  if ( (*((_BYTE *)this + 20) & 1) == 0 )
  {
    v25 = 1;
    v26 = &_ImageBase;
    v85 = 1;
    while ( 1 )
    {
      v28 = Char;
      if ( !*((_DWORD *)v5 + 7) )
        break;
      v29 = 0;
      if ( *Char != 46 )
        goto LABEL_64;
      do
      {
        v69 = (URL *)Char[1];
        ++Char;
      }
      while ( (((_WORD)v69 - 9) & 0xFFFA) == 0 && (_WORD)v69 != 14 );
      v29 = 1;
      if ( (_WORD)v69 == 46 )
      {
        Char = URL::NextChar(v69, Char + 1);
        v29 = 2;
        LOWORD(v69) = *Char;
      }
      if ( !(_WORD)v69 || (_WORD)v69 == 35 )
        goto LABEL_64;
      if ( (_WORD)v69 == 47 )
        goto LABEL_142;
      if ( (_WORD)v69 != 63 )
      {
        if ( (_WORD)v69 != 92 )
          break;
LABEL_142:
        v70 = Char[1];
        ++Char;
        if ( (unsigned int)IsInsignificantWhite(v70) )
        {
          do
          {
            v71 = Char[1];
            ++Char;
          }
          while ( (unsigned int)IsInsignificantWhite(v71) );
        }
      }
LABEL_64:
      if ( !v29 )
        break;
      if ( v29 == 2 )
      {
        URL_STRING::Contract(a2, 1);
        goto LABEL_52;
      }
LABEL_53:
      if ( !v25 )
      {
        *((_QWORD *)v5 + 1) = Char;
        if ( !*Char )
        {
          v27 = *((_DWORD *)a2 + 3);
          if ( v27 )
          {
            *((_DWORD *)a2 + 1) = v27;
            *((_DWORD *)a2 + 3) = 0;
          }
        }
        return;
      }
    }
    v84 = 0;
    for ( Char = v28; ; ++Char )
    {
      v14 = *Char;
      if ( ((*Char - 9) & 0xFFFA) != 0 || v14 == 14 )
        break;
    }
    while ( 1 )
    {
      switch ( v14 )
      {
        case 0u:
          goto LABEL_49;
        case 0x5Cu:
          goto LABEL_42;
        case 0x3Fu:
          if ( *((_DWORD *)v5 + 4) != 9 )
            goto LABEL_49;
          if ( *((_DWORD *)v5 + 8) )
          {
            Char = &word_1802A4BEC;
LABEL_49:
            v25 = 0;
            v85 = 0;
            goto LABEL_51;
          }
          URL_STRING::baseAccept(a2, 0x3Fu);
          goto LABEL_130;
        case 0x23u:
          if ( *((_DWORD *)v5 + 4) != 9 )
            goto LABEL_49;
          v77 = 0;
          v78 = &off_1801ACC28;
          do
          {
            v79 = *((unsigned int *)v78 + 2);
            v80 = *((_DWORD *)a2 + 1);
            if ( v80 > (unsigned int)v79
              && !StrCmpNIW((PCWSTR)(*((_QWORD *)a2 + 72) - 2LL + 2 * (v80 - v79)), *v78, v79) )
            {
              break;
            }
            ++v77;
            v78 += 3;
          }
          while ( v77 < 0x13 );
          if ( v77 != 19 )
            goto LABEL_49;
          URL_STRING::Accept(a2, *Char);
LABEL_130:
          Char = URL::NextChar(v68, Char + 1);
          goto LABEL_131;
        case 0x2Fu:
LABEL_42:
          v84 = 1;
          break;
      }
      if ( v14 <= 0x20u )
      {
        if ( !*((_DWORD *)a2 + 3) )
          *((_DWORD *)a2 + 3) = *((_DWORD *)a2 + 1);
      }
      else
      {
        *((_DWORD *)a2 + 3) = 0;
      }
      v13 = *((_DWORD *)a2 + 10);
      if ( v13 == 2 )
        break;
      v15 = v13 - 1;
      if ( v15 )
      {
        if ( v14 == 32 && v15 == 2 )
        {
          v16 = (unsigned int *)((char *)a2 + 4);
          v17 = (const void **)((char *)a2 + 576);
          v18 = (int *)((char *)a2 + 24);
          *(_WORD *)(*((_QWORD *)a2 + 72) + 2LL * (unsigned int)(*((_DWORD *)a2 + 1) - 1)) = 37;
          v19 = *((_DWORD *)a2 + 6);
          v20 = *((_DWORD *)a2 + 1) + 1;
          *((_DWORD *)a2 + 1) = v20;
          if ( v20 > v19 )
          {
            if ( *((_DWORD *)a2 + 13) )
            {
              *v16 = v20 - 1;
            }
            else
            {
              v54 = LocalAlloc(0x40u, 4LL * v19);
              v55 = v54;
              v56 = *v16 - 1;
              if ( v54 )
              {
                memcpy_0(v54, *v17, 2LL * v56);
                if ( (unsigned int)*v18 > 0x100 )
                  LocalFree((HLOCAL)*v17);
                v16 = (unsigned int *)((char *)a2 + 4);
                v65 = 2 * *v18;
                *v17 = v55;
                *v18 = v65;
                v17 = (const void **)((char *)a2 + 576);
                v18 = (int *)((char *)a2 + 24);
              }
              else
              {
                *v16 = v56;
                *((_DWORD *)a2 + 13) = 1;
              }
            }
          }
          *((_WORD *)*v17 + *v16 - 1) = 50;
          v21 = *v18;
          v22 = *v16 + 1;
          *v16 = v22;
          if ( v22 <= v21 )
            goto LABEL_40;
          if ( *((_DWORD *)a2 + 13) )
          {
            --v22;
LABEL_101:
            *v16 = v22;
          }
          else
          {
            v57 = LocalAlloc(0x40u, 4LL * v21);
            v22 = *v16 - 1;
            if ( !v57 )
            {
              *((_DWORD *)a2 + 13) = 1;
              goto LABEL_101;
            }
            memcpy_0(v57, *v17, 2LL * v22);
            if ( (unsigned int)*v18 > 0x100 )
            {
              LocalFree((HLOCAL)*v17);
              v18 = (int *)((char *)a2 + 24);
              v17 = (const void **)((char *)a2 + 576);
            }
            v66 = 2 * *v18;
            *v17 = v57;
            *v18 = v66;
            v22 = *((_DWORD *)a2 + 1);
          }
LABEL_40:
          *(_WORD *)(*((_QWORD *)a2 + 72) + 2LL * (v22 - 1)) = 48;
          v23 = *((_DWORD *)a2 + 6);
          v24 = *((_DWORD *)a2 + 1) + 1;
          *((_DWORD *)a2 + 1) = v24;
          if ( v24 > v23 )
          {
            if ( *((_DWORD *)a2 + 13) )
            {
              *((_DWORD *)a2 + 1) = v24 - 1;
            }
            else
            {
              v58 = LocalAlloc(0x40u, 4LL * v23);
              v59 = v58;
              v60 = *((_DWORD *)a2 + 1) - 1;
              if ( v58 )
              {
                memcpy_0(v58, *((const void **)a2 + 72), 2LL * v60);
                if ( *((_DWORD *)a2 + 6) > 0x100u )
                  LocalFree(*((HLOCAL *)a2 + 72));
                v67 = 2 * *((_DWORD *)a2 + 6);
                *((_QWORD *)a2 + 72) = v59;
                *((_DWORD *)a2 + 6) = v67;
              }
              else
              {
                *((_DWORD *)a2 + 1) = v60;
                *((_DWORD *)a2 + 13) = 1;
              }
            }
          }
          goto LABEL_6;
        }
LABEL_30:
        if ( *((_DWORD *)a2 + 11) )
        {
LABEL_31:
          if ( v14 == 92 )
            v14 = 47;
        }
LABEL_5:
        *(_WORD *)(*((_QWORD *)a2 + 72) + 2LL * (unsigned int)(*((_DWORD *)a2 + 1) - 1)) = v14;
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
            v9 = LocalAlloc(0x40u, 4LL * v6);
            v10 = v9;
            v11 = *((_DWORD *)a2 + 1) - 1;
            if ( v9 )
            {
              memcpy_0(v9, *((const void **)a2 + 72), 2LL * v11);
              if ( *((_DWORD *)a2 + 6) > 0x100u )
                LocalFree(*((HLOCAL *)a2 + 72));
              v12 = *((_DWORD *)a2 + 6);
              *((_QWORD *)a2 + 72) = v10;
              *((_DWORD *)a2 + 6) = 2 * v12;
            }
            else
            {
              *((_DWORD *)a2 + 1) = v11;
              *((_DWORD *)a2 + 13) = 1;
            }
          }
        }
        goto LABEL_6;
      }
      if ( *((_DWORD *)a2 + 12) )
      {
        if ( !(unsigned int)IsSafe(v14, 2u) )
        {
          URL_STRING::baseAccept(a2, v72);
          v82 = *((_WORD *)a2 + 28);
          if ( v82 )
            URL_STRING::baseAccept(a2, v82);
          *((_DWORD *)a2 + 12) = 0;
          goto LABEL_30;
        }
        v73 = *((_WORD *)a2 + 28);
        if ( v73 )
        {
          HexToWord(v73);
          v74 = HexToWord(v14);
          v14 = v74 + v75;
          URL_STRING::TrackWhiteSpace(a2, v74 + v75);
          *((_DWORD *)a2 + 12) = 0;
          if ( v14 != 92 )
            goto LABEL_30;
          if ( !*((_DWORD *)a2 + 11) )
            goto LABEL_5;
          *((_DWORD *)a2 + 11) = 0;
          URL_STRING::baseAccept(v76, 0x5Cu);
          *((_DWORD *)a2 + 11) = 1;
        }
        else
        {
          *((_WORD *)a2 + 28) = v14;
        }
      }
      else
      {
        if ( v14 != 37 )
          goto LABEL_30;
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
LABEL_131:
      if ( v84 )
      {
        v25 = v85;
LABEL_51:
        v5 = this;
LABEL_52:
        v26 = &_ImageBase;
        goto LABEL_53;
      }
      v14 = *Char;
      v26 = &_ImageBase;
      v5 = this;
    }
    if ( v14 == 47 )
      goto LABEL_30;
    if ( v14 == 92 )
    {
      if ( *((_DWORD *)a2 + 11) )
        goto LABEL_31;
    }
    else
    {
      if ( v14 > 0xFFu )
      {
LABEL_29:
        if ( v14 != 37 || (*((_DWORD *)a2 + 9) & 0x1000) == 0 )
          goto LABEL_30;
LABEL_69:
        v30 = (unsigned int *)((char *)a2 + 4);
        v31 = (const void **)((char *)a2 + 576);
        v32 = (int *)((char *)a2 + 24);
        v33 = (char *)a2 + 44;
        *(_WORD *)(*((_QWORD *)a2 + 72) + 2LL * (unsigned int)(*((_DWORD *)a2 + 1) - 1)) = 37;
        v34 = *((_DWORD *)a2 + 6);
        v35 = *((_DWORD *)a2 + 1) + 1;
        *((_DWORD *)a2 + 1) = v35;
        if ( v35 > v34 )
        {
          if ( *((_DWORD *)a2 + 13) )
          {
            *v30 = v35 - 1;
          }
          else
          {
            v45 = LocalAlloc(0x40u, 4LL * v34);
            v46 = v45;
            v47 = *v30 - 1;
            if ( v45 )
            {
              memcpy_0(v45, *v31, 2LL * v47);
              if ( (unsigned int)*v32 > 0x100 )
                LocalFree((HLOCAL)*v31);
              v33 = (char *)a2 + 44;
              v62 = 2 * *v32;
              *v31 = v46;
              *v32 = v62;
              v30 = (unsigned int *)((char *)a2 + 4);
              v32 = (int *)((char *)a2 + 24);
              v31 = (const void **)((char *)a2 + 576);
              v26 = &_ImageBase;
            }
            else
            {
              *v30 = v47;
              v26 = &_ImageBase;
              *((_DWORD *)a2 + 13) = 1;
            }
          }
        }
        v36 = ((unsigned __int64)v14 >> 4) & 0xF;
        if ( *(_DWORD *)v33 )
        {
          if ( *(&v26[46873].e_lfarlc + v36) == 92 )
            v37 = 47;
          else
            v37 = *(&v26[46873].e_lfarlc + v36);
          v30 = (unsigned int *)((char *)a2 + 4);
          v31 = (const void **)((char *)a2 + 576);
          v32 = (int *)((char *)a2 + 24);
          v38 = (char *)a2 + 44;
        }
        else
        {
          v37 = *(&v26[46873].e_lfarlc + v36);
          v38 = v33;
        }
        *((_WORD *)*v31 + *v30 - 1) = v37;
        v39 = *v32;
        v40 = *v30 + 1;
        *v30 = v40;
        if ( v40 <= v39 )
          goto LABEL_75;
        if ( *((_DWORD *)a2 + 13) )
        {
          *v30 = v40 - 1;
        }
        else
        {
          v48 = LocalAlloc(0x40u, 4LL * v39);
          v49 = v48;
          v50 = *v30 - 1;
          if ( v48 )
          {
            memcpy_0(v48, *v31, 2LL * v50);
            if ( (unsigned int)*v32 > 0x100 )
              LocalFree((HLOCAL)*v31);
            v63 = *v32;
            v30 = (unsigned int *)((char *)a2 + 4);
            *v31 = v49;
            v26 = &_ImageBase;
            v33 = (char *)a2 + 44;
            *v32 = 2 * v63;
            v31 = (const void **)((char *)a2 + 576);
            v32 = (int *)((char *)a2 + 24);
            goto LABEL_75;
          }
          *v30 = v50;
          v26 = &_ImageBase;
          *((_DWORD *)a2 + 13) = 1;
        }
        v33 = v38;
LABEL_75:
        v41 = v14 & 0xF;
        if ( *(_DWORD *)v33 )
        {
          if ( *(&v26[46873].e_lfarlc + v41) == 92 )
            v42 = 47;
          else
            v42 = *(&v26[46873].e_lfarlc + v41);
          v30 = (unsigned int *)((char *)a2 + 4);
          v31 = (const void **)((char *)a2 + 576);
          v32 = (int *)((char *)a2 + 24);
        }
        else
        {
          v42 = *(&v26[46873].e_lfarlc + v41);
        }
        *((_WORD *)*v31 + *v30 - 1) = v42;
        v43 = *v32;
        v44 = *v30 + 1;
        *v30 = v44;
        if ( v44 > v43 )
        {
          if ( *((_DWORD *)a2 + 13) )
          {
            *v30 = v44 - 1;
          }
          else
          {
            v51 = LocalAlloc(0x40u, 4LL * v43);
            v52 = v51;
            v53 = *v30 - 1;
            if ( v51 )
            {
              memcpy_0(v51, *v31, 2LL * v53);
              if ( (unsigned int)*v32 > 0x100 )
                LocalFree((HLOCAL)*v31);
              v64 = 2 * *v32;
              *v31 = v52;
              *v32 = v64;
            }
            else
            {
              *v30 = v53;
              *((_DWORD *)a2 + 13) = 1;
            }
          }
        }
        goto LABEL_6;
      }
      if ( (unsigned __int16)(v14 - 32) > 0x5Fu )
        goto LABEL_69;
    }
    if ( (*(_BYTE *)(&v26[43311].e_sp + v14) & 9) == 0 )
      goto LABEL_69;
    goto LABEL_29;
  }
  while ( 1 )
  {
    v61 = *Char;
    if ( ((*Char - 9) & 0xFFFA) != 0 || v61 == 14 )
      break;
    ++Char;
  }
  while ( v61 )
  {
    URL_STRING::Accept(a2, v61);
    do
    {
      v61 = Char[1];
      ++Char;
    }
    while ( ((v61 - 9) & 0xFFFA) == 0 && v61 != 14 );
  }
  *((_QWORD *)v5 + 1) = Char;
  v81 = *((_DWORD *)a2 + 3);
  if ( v81 )
  {
    *((_DWORD *)a2 + 1) = v81;
    *((_DWORD *)a2 + 3) = 0;
  }
}
