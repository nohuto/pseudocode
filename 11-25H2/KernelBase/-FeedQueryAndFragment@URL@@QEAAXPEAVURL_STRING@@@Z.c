/*
 * XREFs of ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180034C40
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032570 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x1800344A0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180034B84 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?TrimEndWhiteSpace@URL_STRING@@QEAAXXZ @ 0x18003603C (-TrimEndWhiteSpace@URL_STRING@@QEAAXXZ.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180036060 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180036210 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?HexToWord@@YAGG@Z @ 0x180036900 (-HexToWord@@YAGG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x180036940 (-IsSafe@@YAHGG@Z.c)
 *     ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z @ 0x1800BBC20 (-TrackWhiteSpace@URL_STRING@@IEAAXG@Z.c)
 *     ?NotifyFragment@URL_STRING@@QEAAXXZ @ 0x1801259B0 (-NotifyFragment@URL_STRING@@QEAAXXZ.c)
 *     ?DropFragment@URL_STRING@@QEAAXXZ @ 0x180125B6C (-DropFragment@URL_STRING@@QEAAXXZ.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

void __fastcall URL::FeedQueryAndFragment(URL *this, const void **a2)
{
  const unsigned __int16 *v3; // rbx
  unsigned __int16 v5; // cx
  const unsigned __int16 *Char; // rbx
  unsigned __int16 i; // ax
  IMAGE_DOS_HEADER *v8; // r8
  unsigned __int16 v9; // r9
  int v10; // eax
  unsigned __int16 v11; // bx
  unsigned int v12; // ecx
  unsigned int v13; // eax
  HLOCAL v14; // rax
  HLOCAL v15; // rbx
  unsigned int v16; // ecx
  int v17; // eax
  unsigned int *v18; // rbx
  const void **v19; // r14
  int *v20; // r15
  unsigned int v21; // ecx
  unsigned int v22; // eax
  unsigned int v23; // ecx
  unsigned int v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // eax
  __int16 v27; // r10
  unsigned __int16 *j; // rdi
  int v29; // eax
  unsigned int *v30; // r14
  const void **v31; // r15
  int *v32; // rbp
  char *v33; // r12
  unsigned int v34; // ecx
  unsigned int v35; // eax
  unsigned __int64 v36; // rax
  __int16 v37; // dx
  char *v38; // r13
  unsigned int v39; // ecx
  unsigned int v40; // eax
  __int64 v41; // rbx
  __int16 v42; // dx
  unsigned int v43; // ecx
  unsigned int v44; // eax
  HLOCAL v45; // rax
  HLOCAL v46; // r13
  unsigned int v47; // ecx
  HLOCAL v48; // rax
  HLOCAL v49; // r12
  unsigned int v50; // ecx
  HLOCAL v51; // rax
  HLOCAL v52; // rbx
  unsigned int v53; // ecx
  HLOCAL v54; // rax
  HLOCAL v55; // rbp
  unsigned int v56; // ecx
  HLOCAL v57; // rbp
  HLOCAL v58; // rax
  HLOCAL v59; // rbx
  unsigned int v60; // ecx
  int v61; // eax
  int v62; // eax
  int v63; // eax
  int v64; // eax
  int v65; // eax
  int v66; // eax
  unsigned __int16 v67; // cx
  unsigned __int16 v68; // ax
  __int16 v69; // dx
  URL_STRING *v70; // rcx
  int v71; // ecx
  _DWORD *v72; // rax
  URL_STRING *v73; // rcx
  URL *v74; // rcx
  unsigned __int16 v75; // dx
  URL *v76; // rcx
  unsigned __int16 v77; // dx

  v3 = (const unsigned __int16 *)*((_QWORD *)this + 1);
  if ( (*((_BYTE *)this + 20) & 1) != 0 )
  {
    Char = URL::NextChar(this, *((const unsigned __int16 **)this + 1));
    for ( i = *Char; *Char; i = *Char )
    {
      URL_STRING::Accept((URL_STRING *)a2, i);
      Char = URL::NextChar(v76, Char + 1);
    }
    *((_QWORD *)this + 1) = Char;
  }
  else
  {
    while ( 1 )
    {
      v5 = *v3;
      if ( ((*v3 - 9) & 0xFFFA) != 0 || v5 == 14 )
        break;
      ++v3;
    }
    if ( v5 == 63 )
      URL_STRING::baseAccept((URL_STRING *)a2, 0x3Fu);
    if ( *v3 == 63 )
    {
      v71 = *((_DWORD *)a2 + 4);
      v72 = (_DWORD *)a2 + 1;
      if ( v71 )
      {
        *v72 = v71;
        *((_DWORD *)a2 + 5) = 0;
      }
      *((_DWORD *)a2 + 4) = *v72;
      URL_STRING::EnableMunging((URL_STRING *)a2);
      for ( j = (unsigned __int16 *)(v3 + 1); ; ++j )
      {
        v11 = *j;
        if ( ((unsigned __int16)(*j - 9) & (unsigned __int16)v27) != 0 || v11 == 14 )
          break;
      }
      if ( v11 )
      {
        v8 = &_ImageBase;
        v9 = 37;
        do
        {
          if ( v11 == 35 )
          {
            URL_STRING::NotifyFragment((URL_STRING *)a2);
          }
          else
          {
            if ( v11 <= 0x20u )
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
              if ( v11 == 47 )
                goto LABEL_21;
              if ( v11 != 92 )
              {
                if ( v11 <= 0xFFu )
                {
                  if ( (unsigned __int16)(v11 - 32) > 0x5Fu )
                    goto LABEL_50;
                  goto LABEL_19;
                }
LABEL_20:
                if ( v11 == 37 && (*((_DWORD *)a2 + 9) & 0x1000) != 0 )
                {
LABEL_50:
                  v30 = (unsigned int *)a2 + 1;
                  v31 = a2 + 72;
                  v32 = (int *)(a2 + 3);
                  v33 = (char *)a2 + 44;
                  *((_WORD *)a2[72] + (unsigned int)(*((_DWORD *)a2 + 1) - 1)) = v9;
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
                        v61 = 2 * *v32;
                        *v31 = v46;
                        *v32 = v61;
                        v30 = (unsigned int *)a2 + 1;
                        v32 = (int *)(a2 + 3);
                        v31 = a2 + 72;
                        v8 = &_ImageBase;
                      }
                      else
                      {
                        *v30 = v47;
                        v8 = &_ImageBase;
                        *((_DWORD *)a2 + 13) = 1;
                      }
                    }
                  }
                  v36 = ((unsigned __int64)v11 >> 4) & 0xF;
                  if ( *(_DWORD *)v33 )
                  {
                    if ( *(&v8[46873].e_lfarlc + v36) == 92 )
                      v37 = 47;
                    else
                      v37 = *(&v8[46873].e_lfarlc + v36);
                    v30 = (unsigned int *)a2 + 1;
                    v31 = a2 + 72;
                    v32 = (int *)(a2 + 3);
                    v38 = (char *)a2 + 44;
                  }
                  else
                  {
                    v37 = *(&v8[46873].e_lfarlc + v36);
                    v38 = v33;
                  }
                  *((_WORD *)*v31 + *v30 - 1) = v37;
                  v39 = *v32;
                  v40 = *v30 + 1;
                  *v30 = v40;
                  if ( v40 <= v39 )
                    goto LABEL_56;
                  if ( *((_DWORD *)a2 + 13) )
                  {
                    *v30 = v40 - 1;
LABEL_72:
                    v33 = v38;
                  }
                  else
                  {
                    v48 = LocalAlloc(0x40u, 4LL * v39);
                    v49 = v48;
                    v50 = *v30 - 1;
                    if ( !v48 )
                    {
                      *v30 = v50;
                      v8 = &_ImageBase;
                      *((_DWORD *)a2 + 13) = 1;
                      goto LABEL_72;
                    }
                    memcpy_0(v48, *v31, 2LL * v50);
                    if ( (unsigned int)*v32 > 0x100 )
                      LocalFree((HLOCAL)*v31);
                    v62 = *v32;
                    v30 = (unsigned int *)a2 + 1;
                    *v31 = v49;
                    v8 = &_ImageBase;
                    v33 = (char *)a2 + 44;
                    *v32 = 2 * v62;
                    v31 = a2 + 72;
                    v32 = (int *)(a2 + 3);
                  }
LABEL_56:
                  v41 = v11 & 0xF;
                  if ( *(_DWORD *)v33 )
                  {
                    if ( *(&v8[46873].e_lfarlc + v41) == 92 )
                      v42 = 47;
                    else
                      v42 = *(&v8[46873].e_lfarlc + v41);
                    v30 = (unsigned int *)a2 + 1;
                    v31 = a2 + 72;
                    v32 = (int *)(a2 + 3);
                  }
                  else
                  {
                    v42 = *(&v8[46873].e_lfarlc + v41);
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
                        v8 = &_ImageBase;
                        v63 = 2 * *v32;
                        *v31 = v52;
                        *v32 = v63;
                      }
                      else
                      {
                        *v30 = v53;
                        v8 = &_ImageBase;
                        *((_DWORD *)a2 + 13) = 1;
                      }
                    }
                  }
                  goto LABEL_37;
                }
LABEL_21:
                if ( *((_DWORD *)a2 + 11) )
                {
LABEL_22:
                  if ( v11 == 92 )
                    v11 = 47;
                }
LABEL_24:
                *((_WORD *)a2[72] + (unsigned int)(*((_DWORD *)a2 + 1) - 1)) = v11;
                v12 = *((_DWORD *)a2 + 6);
                v13 = *((_DWORD *)a2 + 1) + 1;
                *((_DWORD *)a2 + 1) = v13;
                if ( v13 <= v12 )
                  goto LABEL_44;
                if ( *((_DWORD *)a2 + 13) )
                {
                  *((_DWORD *)a2 + 1) = v13 - 1;
                  goto LABEL_44;
                }
                v14 = LocalAlloc(0x40u, 4LL * v12);
                v15 = v14;
                v16 = *((_DWORD *)a2 + 1) - 1;
                if ( v14 )
                {
                  memcpy_0(v14, a2[72], 2LL * v16);
                  if ( *((_DWORD *)a2 + 6) > 0x100u )
                    LocalFree((HLOCAL)a2[72]);
                  v29 = *((_DWORD *)a2 + 6);
                  a2[72] = v15;
                  *((_DWORD *)a2 + 6) = 2 * v29;
                }
                else
                {
                  *((_DWORD *)a2 + 1) = v16;
                  *((_DWORD *)a2 + 13) = 1;
                }
                goto LABEL_36;
              }
              if ( !*((_DWORD *)a2 + 11) )
              {
LABEL_19:
                if ( (*(_BYTE *)(&v8[43311].e_sp + v11) & 9) == 0 )
                  goto LABEL_50;
                goto LABEL_20;
              }
              goto LABEL_22;
            }
            v17 = v10 - 1;
            if ( v17 )
            {
              if ( v11 != 32 || v17 != 2 )
                goto LABEL_21;
              v18 = (unsigned int *)a2 + 1;
              v19 = a2 + 72;
              v20 = (int *)(a2 + 3);
              *((_WORD *)a2[72] + (unsigned int)(*((_DWORD *)a2 + 1) - 1)) = v9;
              v21 = *((_DWORD *)a2 + 6);
              v22 = *((_DWORD *)a2 + 1) + 1;
              *((_DWORD *)a2 + 1) = v22;
              if ( v22 > v21 )
              {
                if ( *((_DWORD *)a2 + 13) )
                {
                  *v18 = v22 - 1;
                }
                else
                {
                  v54 = LocalAlloc(0x40u, 4LL * v21);
                  v55 = v54;
                  v56 = *v18 - 1;
                  if ( v54 )
                  {
                    memcpy_0(v54, *v19, 2LL * v56);
                    if ( (unsigned int)*v20 > 0x100 )
                      LocalFree((HLOCAL)*v19);
                    v18 = (unsigned int *)a2 + 1;
                    v64 = 2 * *v20;
                    *v19 = v55;
                    *v20 = v64;
                    v19 = a2 + 72;
                    v20 = (int *)(a2 + 3);
                  }
                  else
                  {
                    *v18 = v56;
                    *((_DWORD *)a2 + 13) = 1;
                  }
                }
              }
              *((_WORD *)*v19 + *v18 - 1) = 50;
              v23 = *v20;
              v24 = *v18 + 1;
              *v18 = v24;
              if ( v24 <= v23 )
                goto LABEL_35;
              if ( *((_DWORD *)a2 + 13) )
              {
                --v24;
LABEL_82:
                *v18 = v24;
              }
              else
              {
                v57 = LocalAlloc(0x40u, 4LL * v23);
                v24 = *v18 - 1;
                if ( !v57 )
                {
                  *((_DWORD *)a2 + 13) = 1;
                  goto LABEL_82;
                }
                memcpy_0(v57, *v19, 2LL * v24);
                if ( (unsigned int)*v20 > 0x100 )
                {
                  LocalFree((HLOCAL)*v19);
                  v20 = (int *)(a2 + 3);
                  v19 = a2 + 72;
                }
                v65 = 2 * *v20;
                *v19 = v57;
                *v20 = v65;
                v24 = *((_DWORD *)a2 + 1);
              }
LABEL_35:
              *((_WORD *)a2[72] + v24 - 1) = 48;
              v25 = *((_DWORD *)a2 + 6);
              v26 = *((_DWORD *)a2 + 1) + 1;
              *((_DWORD *)a2 + 1) = v26;
              if ( v26 > v25 )
              {
                if ( *((_DWORD *)a2 + 13) )
                {
                  *((_DWORD *)a2 + 1) = v26 - 1;
                }
                else
                {
                  v58 = LocalAlloc(0x40u, 4LL * v25);
                  v59 = v58;
                  v60 = *((_DWORD *)a2 + 1) - 1;
                  if ( v58 )
                  {
                    memcpy_0(v58, a2[72], 2LL * v60);
                    if ( *((_DWORD *)a2 + 6) > 0x100u )
                      LocalFree((HLOCAL)a2[72]);
                    v66 = *((_DWORD *)a2 + 6);
                    a2[72] = v59;
                    *((_DWORD *)a2 + 6) = 2 * v66;
                  }
                  else
                  {
                    *((_DWORD *)a2 + 1) = v60;
                    *((_DWORD *)a2 + 13) = 1;
                  }
                }
              }
              goto LABEL_36;
            }
            if ( !*((_DWORD *)a2 + 12) )
            {
              if ( v11 == 37 )
              {
                *((_DWORD *)a2 + 12) = 1;
                *((_WORD *)a2 + 28) = 0;
                goto LABEL_44;
              }
              goto LABEL_21;
            }
            if ( !(unsigned int)IsSafe(v11, 2u) )
            {
              URL_STRING::baseAccept((URL_STRING *)a2, v9);
              v77 = *((_WORD *)a2 + 28);
              if ( v77 )
                URL_STRING::baseAccept((URL_STRING *)a2, v77);
              *((_DWORD *)a2 + 12) = 0;
              v8 = &_ImageBase;
              v27 = -6;
              v9 = 37;
              goto LABEL_21;
            }
            v67 = *((_WORD *)a2 + 28);
            if ( !v67 )
            {
              *((_WORD *)a2 + 28) = v11;
              goto LABEL_44;
            }
            HexToWord(v67);
            v68 = HexToWord(v11);
            v11 = v68 + v69;
            URL_STRING::TrackWhiteSpace((URL_STRING *)a2, v68 + v69);
            *((_DWORD *)a2 + 12) = 0;
            if ( v11 != 92 )
              goto LABEL_21;
            if ( !*((_DWORD *)a2 + 11) )
              goto LABEL_24;
            *((_DWORD *)a2 + 11) = 0;
            URL_STRING::baseAccept(v70, 0x5Cu);
            *((_DWORD *)a2 + 11) = 1;
          }
LABEL_36:
          v8 = &_ImageBase;
LABEL_37:
          v27 = -6;
          v9 = 37;
          do
          {
LABEL_44:
            v11 = j[1];
            ++j;
          }
          while ( ((unsigned __int16)(v11 - 9) & (unsigned __int16)v27) == 0 && v11 != 14 );
        }
        while ( v11 );
      }
    }
    else
    {
      URL_STRING::DropFragment((URL_STRING *)a2);
      URL_STRING::NotifyFragment(v73);
      URL_STRING::EnableMunging((URL_STRING *)a2);
      while ( 1 )
      {
        while ( 1 )
        {
          v3 = URL::NextChar(v74, v3 + 1);
          v75 = *v3;
          if ( *v3 != 63 )
            break;
          URL_STRING::baseAccept((URL_STRING *)a2, 0x3Fu);
        }
        if ( !v75 )
          break;
        URL_STRING::Accept((URL_STRING *)a2, v75);
      }
    }
    URL_STRING::TrimEndWhiteSpace((URL_STRING *)a2);
    *((_DWORD *)a2 + 2) = 0;
  }
}
