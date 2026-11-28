/*
 * XREFs of ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180034230
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032570 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180034BFC (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x1800344A0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180034B84 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x180035550 (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?TrimEndWhiteSpace@URL_STRING@@QEAAXXZ @ 0x18003603C (-TrimEndWhiteSpace@URL_STRING@@QEAAXXZ.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180036210 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x180036244 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x1800E1160 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 */

void __fastcall URL::FeedFileServer(URL *this, struct URL_STRING *a2)
{
  const unsigned __int16 *i; // rbx
  unsigned __int16 v5; // r8
  __int64 v6; // rax
  const unsigned __int16 *v7; // rcx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // r10d
  URL *v13; // rcx
  URL *v14; // rcx
  const unsigned __int16 *v15; // rax
  URL *v16; // rcx
  __int16 v17; // dx
  __int16 *j; // rcx
  unsigned __int16 *v19; // r8
  __int16 v20; // cx
  __int64 v21; // r8

  for ( i = (const unsigned __int16 *)*((_QWORD *)this + 1); ; ++i )
  {
    v5 = *i;
    if ( ((*i - 9) & 0xFFFA) != 0 || v5 == 14 )
      break;
  }
  while ( v5 == 47 || v5 == 92 )
  {
    do
      v5 = *++i;
    while ( ((*i - 9) & 0xFFFA) == 0 && v5 != 14 );
  }
  v6 = ((__int64)i - *((_QWORD *)this + 1)) >> 1;
  if ( !(_DWORD)v6 )
  {
    v7 = i;
    while ( ((v5 - 9) & 0xFFFA) == 0 && v5 != 14 )
      v5 = *++v7;
    if ( (unsigned __int16)(v5 - 97) <= 0x19u || (unsigned __int16)(v5 - 65) <= 0x19u )
    {
      v19 = (unsigned __int16 *)(v7 + 1);
      for ( j = (__int16 *)(v7 + 1); ; ++j )
      {
        v17 = *j;
        if ( ((*j - 9) & 0xFFFA) != 0 || v17 == 14 )
          break;
      }
      if ( v17 == 58 )
        goto LABEL_38;
      while ( (unsigned int)IsInsignificantWhite(*v19) )
        v19 = (unsigned __int16 *)(v21 + 2);
      if ( v20 == 124 )
LABEL_38:
        *((_DWORD *)a2 + 9) |= 0x20001000u;
    }
    goto LABEL_7;
  }
  v8 = v6 - 1;
  if ( !v8 )
  {
LABEL_7:
    URL_STRING::Accept(a2, 0x2Fu);
    URL_STRING::Accept(a2, 0x2Fu);
    URL_STRING::Accept(a2, 0x2Fu);
    while ( ((*i - 9) & 0xFFFA) == 0 && *i != 14 )
      ++i;
    *((_QWORD *)this + 1) = i;
    return;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
LABEL_28:
    if ( (unsigned int)URL::IsLocalDrive(this, i) )
      *((_DWORD *)a2 + 9) |= v12;
    goto LABEL_30;
  }
  v10 = v9 - 1;
  if ( !v10 )
    goto LABEL_7;
  v11 = v10 - 1;
  if ( !v11 )
  {
    *((_DWORD *)a2 + 9) |= 0x20001000u;
    *((_DWORD *)this + 5) |= 0x10000000u;
    goto LABEL_28;
  }
  if ( (unsigned int)(v11 - 1) > 1 )
    goto LABEL_7;
LABEL_30:
  URL_STRING::Accept(a2, 0x2Fu);
  URL_STRING::Accept(a2, 0x2Fu);
  if ( !(unsigned int)URL::IsLocalDrive(v13, i) )
  {
    URL_STRING::EnableMunging(a2);
    v15 = URL::FeedUntil(v14, i, a2, 0x2Fu, 0x5Cu, 0, 0);
    if ( *v15 )
    {
      i = URL::NextChar(v16, v15 + 1);
    }
    else
    {
      URL_STRING::TrimEndWhiteSpace(a2);
      i = &word_1802A4BEC;
    }
  }
  *((_QWORD *)this + 1) = i;
  URL_STRING::Accept(a2, 0x2Fu);
}
