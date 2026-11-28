/*
 * XREFs of ?Accept@URL_STRING@@QEAAXG@Z @ 0x180015990
 * Callers:
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800144D4 (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180014730 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180014AC0 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180016010 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180016B30 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180017340 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x180017EBC (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 *     ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800182E4 (-FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800E9F70 (-FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18011A0B4 (-FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180126F70 (-FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180017C90 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?HexToWord@@YAGG@Z @ 0x180018240 (-HexToWord@@YAGG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x180018290 (-IsSafe@@YAHGG@Z.c)
 *     ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z @ 0x1800182C0 (-TrackWhiteSpace@URL_STRING@@IEAAXG@Z.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

void __fastcall URL_STRING::Accept(URL_STRING *this, unsigned __int16 a2)
{
  unsigned __int64 v2; // rbx
  int v4; // eax
  int v5; // edx
  unsigned int v6; // ecx
  __int64 v7; // r8
  unsigned int v8; // ecx
  char v9; // bp
  unsigned __int64 v10; // rax
  __int16 v11; // bx
  __int16 v12; // dx
  unsigned int v13; // ecx
  unsigned int v14; // edx
  HLOCAL v15; // rax
  HLOCAL v16; // rbx
  unsigned int v17; // ecx
  int v18; // eax
  int v19; // edx
  unsigned int v20; // ecx
  int v21; // edx
  unsigned int v22; // ecx
  int v23; // r8d
  unsigned int v24; // edx
  HLOCAL v25; // rax
  HLOCAL v26; // rbx
  unsigned int v27; // ecx
  HLOCAL v28; // rax
  HLOCAL v29; // rbp
  HLOCAL v30; // rax
  HLOCAL v31; // r14
  HLOCAL v32; // rax
  HLOCAL v33; // rbx
  unsigned int v34; // ecx
  HLOCAL v35; // rax
  HLOCAL v36; // rbx
  unsigned int v37; // ecx
  unsigned __int16 v38; // cx
  unsigned __int16 v39; // ax
  __int16 v40; // r8
  URL_STRING *v41; // rcx
  unsigned __int16 v42; // dx

  v2 = a2;
  if ( a2 <= 0x20u )
  {
    if ( !*((_DWORD *)this + 3) )
      *((_DWORD *)this + 3) = *((_DWORD *)this + 1);
  }
  else
  {
    *((_DWORD *)this + 3) = 0;
  }
  v4 = *((_DWORD *)this + 10);
  if ( v4 != 2 )
  {
    v18 = v4 - 1;
    if ( v18 )
    {
      if ( a2 == 32 && v18 == 2 )
      {
        *(_WORD *)(*((_QWORD *)this + 72) + 2LL * (unsigned int)(*((_DWORD *)this + 1) - 1)) = 37;
        v19 = *((_DWORD *)this + 1);
        v20 = *((_DWORD *)this + 6);
        *((_DWORD *)this + 1) = v19 + 1;
        if ( v19 + 1 > v20 )
        {
          if ( *((_DWORD *)this + 13) )
          {
            *((_DWORD *)this + 1) = v19;
          }
          else
          {
            v32 = LocalAlloc(0x40u, 4LL * v20);
            v33 = v32;
            v34 = *((_DWORD *)this + 1) - 1;
            if ( v32 )
            {
              memcpy_0(v32, *((const void **)this + 72), 2LL * v34);
              if ( *((_DWORD *)this + 6) > 0x100u )
                LocalFree(*((HLOCAL *)this + 72));
              *((_DWORD *)this + 6) *= 2;
              *((_QWORD *)this + 72) = v33;
            }
            else
            {
              *((_DWORD *)this + 1) = v34;
              *((_DWORD *)this + 13) = 1;
            }
          }
        }
        *(_WORD *)(*((_QWORD *)this + 72) + 2LL * (unsigned int)(*((_DWORD *)this + 1) - 1)) = 50;
        v21 = *((_DWORD *)this + 1);
        v22 = *((_DWORD *)this + 6);
        *((_DWORD *)this + 1) = v21 + 1;
        if ( v21 + 1 > v22 )
        {
          if ( *((_DWORD *)this + 13) )
          {
            *((_DWORD *)this + 1) = v21;
          }
          else
          {
            v35 = LocalAlloc(0x40u, 4LL * v22);
            v36 = v35;
            v37 = *((_DWORD *)this + 1) - 1;
            if ( v35 )
            {
              memcpy_0(v35, *((const void **)this + 72), 2LL * v37);
              if ( *((_DWORD *)this + 6) > 0x100u )
                LocalFree(*((HLOCAL *)this + 72));
              *((_DWORD *)this + 6) *= 2;
              *((_QWORD *)this + 72) = v36;
            }
            else
            {
              *((_DWORD *)this + 1) = v37;
              *((_DWORD *)this + 13) = 1;
            }
          }
        }
        *(_WORD *)(*((_QWORD *)this + 72) + 2LL * (unsigned int)(*((_DWORD *)this + 1) - 1)) = 48;
        v23 = *((_DWORD *)this + 1);
        v24 = *((_DWORD *)this + 6);
        *((_DWORD *)this + 1) = v23 + 1;
        if ( v23 + 1 > v24 )
        {
          if ( *((_DWORD *)this + 13) )
          {
            *((_DWORD *)this + 1) = v23;
          }
          else
          {
            v25 = LocalAlloc(0x40u, 4LL * v24);
            v26 = v25;
            v27 = *((_DWORD *)this + 1) - 1;
            if ( v25 )
            {
              memcpy_0(v25, *((const void **)this + 72), 2LL * v27);
              if ( *((_DWORD *)this + 6) > 0x100u )
                LocalFree(*((HLOCAL *)this + 72));
              *((_DWORD *)this + 6) *= 2;
              *((_QWORD *)this + 72) = v26;
            }
            else
            {
              *((_DWORD *)this + 1) = v27;
              *((_DWORD *)this + 13) = 1;
            }
          }
        }
        return;
      }
    }
    else if ( *((_DWORD *)this + 12) )
    {
      if ( (unsigned int)IsSafe(a2, 2u) )
      {
        v38 = *((_WORD *)this + 28);
        if ( !v38 )
        {
          *((_WORD *)this + 28) = v2;
          return;
        }
        HexToWord(v38);
        v39 = HexToWord(v2);
        LOWORD(v2) = v39 + v40;
        URL_STRING::TrackWhiteSpace(this, v39 + v40);
        *((_DWORD *)this + 12) = 0;
        if ( (_WORD)v2 == 92 )
        {
          if ( *((_DWORD *)this + 11) )
          {
            *((_DWORD *)this + 11) = 0;
            URL_STRING::baseAccept(v41, 0x5Cu);
            *((_DWORD *)this + 11) = 1;
            return;
          }
LABEL_13:
          *(_WORD *)(*((_QWORD *)this + 72) + 2LL * (unsigned int)(*((_DWORD *)this + 1) - 1)) = v2;
          v5 = *((_DWORD *)this + 1);
          v6 = *((_DWORD *)this + 6);
          *((_DWORD *)this + 1) = v5 + 1;
          if ( v5 + 1 <= v6 )
            return;
          goto LABEL_29;
        }
      }
      else
      {
        URL_STRING::baseAccept(this, 0x25u);
        v42 = *((_WORD *)this + 28);
        if ( v42 )
          URL_STRING::baseAccept(this, v42);
        *((_DWORD *)this + 12) = 0;
      }
    }
    else if ( a2 == 37 )
    {
      *((_DWORD *)this + 12) = 1;
      *((_WORD *)this + 28) = 0;
      return;
    }
    goto LABEL_10;
  }
  if ( a2 == 47 )
    goto LABEL_10;
  if ( a2 == 92 )
  {
    if ( *((_DWORD *)this + 11) )
      goto LABEL_10;
  }
  else
  {
    if ( a2 > 0xFFu )
      goto LABEL_10;
    if ( (unsigned __int16)(a2 - 32) > 0x5Fu )
      goto LABEL_17;
  }
  if ( (aWinSysappidCon[a2 + 4] & 9) != 0 && (a2 != 37 || (*((_DWORD *)this + 9) & 0x1000) == 0) )
  {
LABEL_10:
    if ( (_WORD)v2 == 92 && *((_DWORD *)this + 11) )
      LOWORD(v2) = 47;
    goto LABEL_13;
  }
LABEL_17:
  *(_WORD *)(*((_QWORD *)this + 72) + 2LL * (unsigned int)(*((_DWORD *)this + 1) - 1)) = 37;
  LODWORD(v7) = *((_DWORD *)this + 1);
  v8 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 1) = v7 + 1;
  if ( (int)v7 + 1 > v8 )
  {
    if ( *((_DWORD *)this + 13) )
    {
      *((_DWORD *)this + 1) = v7;
    }
    else
    {
      v28 = LocalAlloc(0x40u, 4LL * v8);
      v29 = v28;
      v7 = (unsigned int)(*((_DWORD *)this + 1) - 1);
      if ( v28 )
      {
        memcpy_0(v28, *((const void **)this + 72), 2 * v7);
        if ( *((_DWORD *)this + 6) > 0x100u )
          LocalFree(*((HLOCAL *)this + 72));
        *((_DWORD *)this + 6) *= 2;
        LODWORD(v7) = *((_DWORD *)this + 1);
        *((_QWORD *)this + 72) = v29;
      }
      else
      {
        *((_DWORD *)this + 1) = v7;
        *((_DWORD *)this + 13) = 1;
      }
    }
  }
  else
  {
    LODWORD(v7) = v7 + 1;
  }
  v9 = v2;
  v10 = v2 >> 4;
  v11 = 47;
  if ( word_1802DF288[v10 & 0xF] == 92 && *((_DWORD *)this + 11) )
    v12 = 47;
  else
    v12 = word_1802DF288[v10 & 0xF];
  *(_WORD *)(*((_QWORD *)this + 72) + 2LL * (unsigned int)(v7 - 1)) = v12;
  v13 = *((_DWORD *)this + 1);
  v14 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 1) = v13 + 1;
  if ( v13 + 1 > v14 )
  {
    if ( *((_DWORD *)this + 13) )
    {
      *((_DWORD *)this + 1) = v13;
    }
    else
    {
      v30 = LocalAlloc(0x40u, 4LL * v14);
      v31 = v30;
      v13 = *((_DWORD *)this + 1) - 1;
      if ( v30 )
      {
        memcpy_0(v30, *((const void **)this + 72), 2LL * v13);
        if ( *((_DWORD *)this + 6) > 0x100u )
          LocalFree(*((HLOCAL *)this + 72));
        *((_DWORD *)this + 6) *= 2;
        v13 = *((_DWORD *)this + 1);
        *((_QWORD *)this + 72) = v31;
      }
      else
      {
        *((_DWORD *)this + 1) = v13;
        *((_DWORD *)this + 13) = 1;
      }
    }
  }
  else
  {
    ++v13;
  }
  if ( word_1802DF288[v9 & 0xF] != 92 || !*((_DWORD *)this + 11) )
    v11 = word_1802DF288[v9 & 0xF];
  *(_WORD *)(*((_QWORD *)this + 72) + 2LL * (v13 - 1)) = v11;
  v5 = *((_DWORD *)this + 1);
  v6 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 1) = v5 + 1;
  if ( v5 + 1 > v6 )
  {
LABEL_29:
    if ( *((_DWORD *)this + 13) )
    {
      *((_DWORD *)this + 1) = v5;
    }
    else
    {
      v15 = LocalAlloc(0x40u, 4LL * v6);
      v16 = v15;
      v17 = *((_DWORD *)this + 1) - 1;
      if ( v15 )
      {
        memcpy_0(v15, *((const void **)this + 72), 2LL * v17);
        if ( *((_DWORD *)this + 6) > 0x100u )
          LocalFree(*((HLOCAL *)this + 72));
        *((_DWORD *)this + 6) *= 2;
        *((_QWORD *)this + 72) = v16;
      }
      else
      {
        *((_DWORD *)this + 13) = 1;
        *((_DWORD *)this + 1) = v17;
      }
    }
  }
}
