/*
 * XREFs of ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180016B30
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180014AC0 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180013F58 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180015990 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?TrimEndWhiteSpace@URL_STRING@@QEAAXXZ @ 0x180017C6C (-TrimEndWhiteSpace@URL_STRING@@QEAAXXZ.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180017C90 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180017D60 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?HexToWord@@YAGG@Z @ 0x180018240 (-HexToWord@@YAGG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x180018290 (-IsSafe@@YAHGG@Z.c)
 *     ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z @ 0x1800182C0 (-TrackWhiteSpace@URL_STRING@@IEAAXG@Z.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     ?NotifyFragment@URL_STRING@@QEAAXXZ @ 0x18012ADC0 (-NotifyFragment@URL_STRING@@QEAAXXZ.c)
 *     ?DropFragment@URL_STRING@@QEAAXXZ @ 0x18012B09C (-DropFragment@URL_STRING@@QEAAXXZ.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

void __fastcall URL::FeedQueryAndFragment(URL *this, const void **a2)
{
  const unsigned __int16 *Char; // rbx
  unsigned __int16 v5; // cx
  const unsigned __int16 *i; // rbx
  __int64 v7; // rdi
  int v8; // eax
  int v9; // edx
  unsigned int v10; // ecx
  unsigned __int16 v11; // cx
  unsigned int v12; // ecx
  unsigned int v13; // edx
  __int64 v14; // rax
  __int16 v15; // dx
  unsigned int v16; // ecx
  unsigned int v17; // edx
  __int64 v18; // rdi
  __int16 v19; // dx
  int v20; // ecx
  unsigned int v21; // edx
  int v22; // eax
  unsigned int v23; // ecx
  unsigned int v24; // edx
  unsigned int v25; // ecx
  unsigned int v26; // edx
  int v27; // ecx
  unsigned int v28; // edx
  __int64 v29; // rdx
  HLOCAL v30; // rax
  HLOCAL v31; // rdi
  unsigned int v32; // ecx
  HLOCAL v33; // rax
  HLOCAL v34; // rsi
  HLOCAL v35; // rax
  HLOCAL v36; // rsi
  HLOCAL v37; // rax
  HLOCAL v38; // rdi
  unsigned int v39; // ecx
  HLOCAL v40; // rax
  HLOCAL v41; // rdi
  HLOCAL v42; // rax
  HLOCAL v43; // rdi
  URL *v44; // rcx
  unsigned __int16 v45; // r8
  unsigned __int16 v46; // cx
  unsigned __int16 v47; // ax
  __int16 v48; // r8
  URL_STRING *v49; // rcx
  unsigned __int16 v50; // dx
  unsigned __int16 v51; // cx
  int v52; // eax
  URL_STRING *v53; // rcx
  URL *v54; // rcx
  unsigned __int16 v55; // dx

  Char = (const unsigned __int16 *)*((_QWORD *)this + 1);
  if ( (*((_BYTE *)this + 20) & 1) != 0 )
  {
    for ( i = URL::NextChar(this, *((const unsigned __int16 **)this + 1)); *i; i = URL::NextChar(v44, i + 1) )
      URL_STRING::Accept((URL_STRING *)a2, *i);
    *((_QWORD *)this + 1) = i;
  }
  else
  {
    while ( 1 )
    {
      v5 = *Char;
      if ( ((*Char - 9) & 0xFFFA) != 0 || v5 == 14 )
        break;
      ++Char;
    }
    if ( v5 == 63 )
      URL_STRING::baseAccept((URL_STRING *)a2, 0x3Fu);
    if ( *Char == 63 )
    {
      v52 = *((_DWORD *)a2 + 4);
      if ( v52 )
      {
        *((_DWORD *)a2 + 1) = v52;
        *((_DWORD *)a2 + 5) = 0;
      }
      *((_DWORD *)a2 + 4) = *((_DWORD *)a2 + 1);
      URL_STRING::EnableMunging((URL_STRING *)a2);
      do
      {
        v51 = Char[1];
        ++Char;
      }
      while ( ((v51 - 9) & 0xFFFA) == 0 && v51 != 14 );
      if ( v51 )
      {
        do
        {
          v7 = *Char;
          if ( (_DWORD)v7 == 35 )
          {
            URL_STRING::NotifyFragment((URL_STRING *)a2);
            goto LABEL_24;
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
              goto LABEL_20;
            if ( (_DWORD)v7 == 92 )
            {
              if ( *((_DWORD *)a2 + 11) )
                goto LABEL_21;
LABEL_18:
              if ( (aWinSysappidCon[v7 + 4] & 9) == 0 )
                goto LABEL_29;
            }
            else if ( (unsigned __int16)v7 <= 0xFFu )
            {
              if ( (unsigned __int16)(v7 - 32) > 0x5Fu )
                goto LABEL_29;
              goto LABEL_18;
            }
            if ( (_DWORD)v7 == 37 && (*((_DWORD *)a2 + 9) & 0x1000) != 0 )
            {
LABEL_29:
              *((_WORD *)a2[72] + (unsigned int)(*((_DWORD *)a2 + 1) - 1)) = 37;
              v12 = *((_DWORD *)a2 + 1);
              v13 = *((_DWORD *)a2 + 6);
              *((_DWORD *)a2 + 1) = v12 + 1;
              if ( v12 + 1 > v13 )
              {
                if ( *((_DWORD *)a2 + 13) )
                {
                  *((_DWORD *)a2 + 1) = v12;
                }
                else
                {
                  v33 = LocalAlloc(0x40u, 4LL * v13);
                  v34 = v33;
                  v12 = *((_DWORD *)a2 + 1) - 1;
                  if ( v33 )
                  {
                    memcpy_0(v33, a2[72], 2LL * v12);
                    if ( *((_DWORD *)a2 + 6) > 0x100u )
                      LocalFree((HLOCAL)a2[72]);
                    *((_DWORD *)a2 + 6) *= 2;
                    v12 = *((_DWORD *)a2 + 1);
                    a2[72] = v34;
                  }
                  else
                  {
                    *((_DWORD *)a2 + 1) = v12;
                    *((_DWORD *)a2 + 13) = 1;
                  }
                }
              }
              else
              {
                ++v12;
              }
              v14 = (unsigned __int8)v7 >> 4;
              if ( *((_DWORD *)a2 + 11) && word_1802DF288[v14] == 92 )
                v15 = 47;
              else
                v15 = word_1802DF288[v14];
              *((_WORD *)a2[72] + v12 - 1) = v15;
              v16 = *((_DWORD *)a2 + 1);
              v17 = *((_DWORD *)a2 + 6);
              *((_DWORD *)a2 + 1) = v16 + 1;
              if ( v16 + 1 > v17 )
              {
                if ( *((_DWORD *)a2 + 13) )
                {
                  *((_DWORD *)a2 + 1) = v16;
                }
                else
                {
                  v35 = LocalAlloc(0x40u, 4LL * v17);
                  v36 = v35;
                  v16 = *((_DWORD *)a2 + 1) - 1;
                  if ( v35 )
                  {
                    memcpy_0(v35, a2[72], 2LL * v16);
                    if ( *((_DWORD *)a2 + 6) > 0x100u )
                      LocalFree((HLOCAL)a2[72]);
                    *((_DWORD *)a2 + 6) *= 2;
                    v16 = *((_DWORD *)a2 + 1);
                    a2[72] = v36;
                  }
                  else
                  {
                    *((_DWORD *)a2 + 1) = v16;
                    *((_DWORD *)a2 + 13) = 1;
                  }
                }
              }
              else
              {
                ++v16;
              }
              v18 = v7 & 0xF;
              if ( *((_DWORD *)a2 + 11) && word_1802DF288[v18] == 92 )
                v19 = 47;
              else
                v19 = word_1802DF288[v18];
              *((_WORD *)a2[72] + v16 - 1) = v19;
              v20 = *((_DWORD *)a2 + 1);
              v21 = *((_DWORD *)a2 + 6);
              *((_DWORD *)a2 + 1) = v20 + 1;
              if ( v20 + 1 > v21 )
              {
                if ( *((_DWORD *)a2 + 13) )
                {
                  *((_DWORD *)a2 + 1) = v20;
                }
                else
                {
                  v37 = LocalAlloc(0x40u, 4LL * v21);
                  v38 = v37;
                  v39 = *((_DWORD *)a2 + 1) - 1;
                  if ( v37 )
                  {
                    memcpy_0(v37, a2[72], 2LL * v39);
                    if ( *((_DWORD *)a2 + 6) > 0x100u )
                      LocalFree((HLOCAL)a2[72]);
                    *((_DWORD *)a2 + 6) *= 2;
                    a2[72] = v38;
                  }
                  else
                  {
                    *((_DWORD *)a2 + 1) = v39;
                    *((_DWORD *)a2 + 13) = 1;
                  }
                }
              }
              goto LABEL_24;
            }
            goto LABEL_20;
          }
          v22 = v8 - 1;
          if ( !v22 )
          {
            if ( !*((_DWORD *)a2 + 12) )
            {
              if ( (_DWORD)v7 == 37 )
              {
                *((_DWORD *)a2 + 12) = 1;
                *((_WORD *)a2 + 28) = 0;
                goto LABEL_24;
              }
              goto LABEL_20;
            }
            if ( !(unsigned int)IsSafe(v7, 2u) )
            {
              URL_STRING::baseAccept((URL_STRING *)a2, v45);
              v50 = *((_WORD *)a2 + 28);
              if ( v50 )
                URL_STRING::baseAccept((URL_STRING *)a2, v50);
              *((_DWORD *)a2 + 12) = 0;
              goto LABEL_20;
            }
            v46 = *((_WORD *)a2 + 28);
            if ( !v46 )
            {
              *((_WORD *)a2 + 28) = v7;
              goto LABEL_24;
            }
            HexToWord(v46);
            v47 = HexToWord(v7);
            LOWORD(v7) = v47 + v48;
            URL_STRING::TrackWhiteSpace((URL_STRING *)a2, v47 + v48);
            *((_DWORD *)a2 + 12) = 0;
            if ( (_WORD)v7 == 92 )
            {
              if ( *((_DWORD *)a2 + 11) )
              {
                *((_DWORD *)a2 + 11) = 0;
                URL_STRING::baseAccept(v49, 0x5Cu);
                *((_DWORD *)a2 + 11) = 1;
                goto LABEL_24;
              }
              goto LABEL_23;
            }
LABEL_20:
            if ( *((_DWORD *)a2 + 11) )
            {
LABEL_21:
              if ( (_WORD)v7 == 92 )
                LOWORD(v7) = 47;
            }
LABEL_23:
            *((_WORD *)a2[72] + (unsigned int)(*((_DWORD *)a2 + 1) - 1)) = v7;
            v9 = *((_DWORD *)a2 + 1);
            v10 = *((_DWORD *)a2 + 6);
            *((_DWORD *)a2 + 1) = v9 + 1;
            if ( v9 + 1 > v10 )
            {
              if ( !*((_DWORD *)a2 + 13) )
              {
                v29 = 2 * v10;
LABEL_58:
                v30 = LocalAlloc(0x40u, 2 * v29);
                v31 = v30;
                v32 = *((_DWORD *)a2 + 1) - 1;
                if ( v30 )
                {
                  memcpy_0(v30, a2[72], 2LL * v32);
                  if ( *((_DWORD *)a2 + 6) > 0x100u )
                    LocalFree((HLOCAL)a2[72]);
                  *((_DWORD *)a2 + 6) *= 2;
                  a2[72] = v31;
                }
                else
                {
                  *((_DWORD *)a2 + 1) = v32;
                  *((_DWORD *)a2 + 13) = 1;
                }
                goto LABEL_24;
              }
              *((_DWORD *)a2 + 1) = v9;
            }
            goto LABEL_24;
          }
          if ( (_DWORD)v7 != 32 || v22 != 2 )
            goto LABEL_20;
          *((_WORD *)a2[72] + (unsigned int)(*((_DWORD *)a2 + 1) - 1)) = 37;
          v23 = *((_DWORD *)a2 + 1);
          v24 = *((_DWORD *)a2 + 6);
          *((_DWORD *)a2 + 1) = v23 + 1;
          if ( v23 + 1 > v24 )
          {
            if ( *((_DWORD *)a2 + 13) )
              goto LABEL_75;
            v40 = LocalAlloc(0x40u, 4LL * v24);
            v41 = v40;
            v23 = *((_DWORD *)a2 + 1) - 1;
            if ( !v40 )
            {
              *((_DWORD *)a2 + 13) = 1;
LABEL_75:
              *((_DWORD *)a2 + 1) = v23;
              goto LABEL_45;
            }
            memcpy_0(v40, a2[72], 2LL * v23);
            if ( *((_DWORD *)a2 + 6) > 0x100u )
              LocalFree((HLOCAL)a2[72]);
            *((_DWORD *)a2 + 6) *= 2;
            a2[72] = v41;
          }
LABEL_45:
          *((_WORD *)a2[72] + (unsigned int)(*((_DWORD *)a2 + 1) - 1)) = 50;
          v25 = *((_DWORD *)a2 + 1);
          v26 = *((_DWORD *)a2 + 6);
          *((_DWORD *)a2 + 1) = v25 + 1;
          if ( v25 + 1 <= v26 )
            goto LABEL_46;
          if ( *((_DWORD *)a2 + 13) )
            goto LABEL_79;
          v42 = LocalAlloc(0x40u, 4LL * v26);
          v43 = v42;
          v25 = *((_DWORD *)a2 + 1) - 1;
          if ( !v42 )
          {
            *((_DWORD *)a2 + 13) = 1;
LABEL_79:
            *((_DWORD *)a2 + 1) = v25;
            goto LABEL_46;
          }
          memcpy_0(v42, a2[72], 2LL * v25);
          if ( *((_DWORD *)a2 + 6) > 0x100u )
            LocalFree((HLOCAL)a2[72]);
          *((_DWORD *)a2 + 6) *= 2;
          a2[72] = v43;
LABEL_46:
          *((_WORD *)a2[72] + (unsigned int)(*((_DWORD *)a2 + 1) - 1)) = 48;
          v27 = *((_DWORD *)a2 + 1);
          v28 = *((_DWORD *)a2 + 6);
          *((_DWORD *)a2 + 1) = v27 + 1;
          if ( v27 + 1 > v28 )
          {
            if ( !*((_DWORD *)a2 + 13) )
            {
              v29 = 2 * v28;
              goto LABEL_58;
            }
            *((_DWORD *)a2 + 1) = v27;
          }
          do
          {
LABEL_24:
            v11 = Char[1];
            ++Char;
          }
          while ( ((v11 - 9) & 0xFFFA) == 0 && v11 != 14 );
        }
        while ( v11 );
      }
    }
    else
    {
      URL_STRING::DropFragment((URL_STRING *)a2);
      URL_STRING::NotifyFragment(v53);
      URL_STRING::EnableMunging((URL_STRING *)a2);
      while ( 1 )
      {
        while ( 1 )
        {
          Char = URL::NextChar(v54, Char + 1);
          v55 = *Char;
          if ( *Char != 63 )
            break;
          URL_STRING::baseAccept((URL_STRING *)a2, 0x3Fu);
        }
        if ( !v55 )
          break;
        URL_STRING::Accept((URL_STRING *)a2, v55);
      }
    }
    URL_STRING::TrimEndWhiteSpace((URL_STRING *)a2);
    *((_DWORD *)a2 + 2) = 0;
  }
}
