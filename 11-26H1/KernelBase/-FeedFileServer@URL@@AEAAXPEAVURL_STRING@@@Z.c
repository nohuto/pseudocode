/*
 * XREFs of ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800144D4
 * Callers:
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800137C0 (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180014AC0 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180013F58 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180015990 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x180016B00 (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?TrimEndWhiteSpace@URL_STRING@@QEAAXXZ @ 0x180017C6C (-TrimEndWhiteSpace@URL_STRING@@QEAAXXZ.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180017D60 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x180017EBC (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x1800E1EC8 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 */

void __fastcall URL::FeedFileServer(URL *this, struct URL_STRING *a2)
{
  const unsigned __int16 *i; // rbx
  __int64 v5; // rax
  const unsigned __int16 *j; // rdx
  unsigned __int16 v7; // cx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // r11d
  URL *v13; // rcx
  URL *v14; // rcx
  const unsigned __int16 *v15; // rax
  URL *v16; // rcx
  __int16 v17; // dx
  __int16 *k; // rcx
  unsigned __int16 *v19; // r8
  __int16 v20; // cx
  __int64 v21; // r8

  for ( i = (const unsigned __int16 *)*((_QWORD *)this + 1); ((*i - 9) & 0xFFFA) == 0 && *i != 14; ++i )
    ;
  while ( *i == 47 || *i == 92 )
  {
    do
      ++i;
    while ( ((*i - 9) & 0xFFFA) == 0 && *i != 14 );
  }
  v5 = ((__int64)i - *((_QWORD *)this + 1)) >> 1;
  if ( !(_DWORD)v5 )
  {
    for ( j = i; ; ++j )
    {
      v7 = *j;
      if ( ((*j - 9) & 0xFFFA) != 0 || v7 == 14 )
        break;
    }
    if ( (unsigned __int16)(v7 - 97) <= 0x19u || (unsigned __int16)(v7 - 65) <= 0x19u )
    {
      v19 = (unsigned __int16 *)(j + 1);
      for ( k = (__int16 *)(j + 1); ; ++k )
      {
        v17 = *k;
        if ( ((*k - 9) & 0xFFFA) != 0 || v17 == 14 )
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
  v8 = v5 - 1;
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
      i = (const unsigned __int16 *)&unk_1802A44D8;
    }
  }
  *((_QWORD *)this + 1) = i;
  URL_STRING::Accept(a2, 0x2Fu);
}
