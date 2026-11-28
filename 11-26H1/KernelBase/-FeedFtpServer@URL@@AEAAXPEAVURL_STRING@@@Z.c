/*
 * XREFs of ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18011A0B4
 * Callers:
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800137C0 (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180014AC0 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180013F58 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180015990 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?TrimEndWhiteSpace@URL_STRING@@QEAAXXZ @ 0x180017C6C (-TrimEndWhiteSpace@URL_STRING@@QEAAXXZ.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180017D60 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x180017F40 (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 */

void __fastcall URL::FeedFtpServer(const unsigned __int16 **this, struct URL_STRING *a2)
{
  unsigned __int16 *Char; // rax
  const unsigned __int16 *v5; // rbx
  URL *v6; // rcx
  unsigned __int16 *v7; // rax
  URL *v8; // rcx
  URL *v9; // rcx
  const unsigned __int16 *i; // rbx
  URL *v11; // rcx
  unsigned __int16 v12; // dx
  URL *v13; // rcx
  unsigned __int16 v14; // dx
  URL_STRING *v15; // rcx
  URL *v16; // rcx

  Char = (unsigned __int16 *)URL::NextChar((URL *)this, this[1]);
  v5 = Char;
  if ( *Char == 92 || *Char == 47 )
  {
    URL_STRING::Accept(a2, *Char);
    v7 = (unsigned __int16 *)URL::NextChar(v6, v5 + 1);
    v5 = v7;
    if ( *v7 == 92 || *v7 == 47 )
    {
      URL_STRING::Accept(a2, *v7);
      v5 = URL::NextChar(v8, v5 + 1);
    }
  }
  URL_STRING::EnableMunging(a2);
  this[1] = v5;
  while ( 1 )
  {
    if ( *v5 <= 0x3Fu )
    {
      v9 = (URL *)0x8000800800000001LL;
      if ( _bittest64((const __int64 *)&v9, *v5) )
      {
        i = this[1];
        goto LABEL_14;
      }
    }
    if ( *v5 == 64 )
      break;
    v5 = URL::NextChar(v9, v5 + 1);
  }
  for ( i = this[1]; *i != 64; i = URL::NextChar(v11, i + 1) )
    URL_STRING::Accept(a2, *i);
LABEL_14:
  if ( *i )
  {
    while ( *i != 47 )
    {
      if ( *i == 58 )
        goto LABEL_24;
      if ( *i != 63 && *i != 35 )
      {
        v12 = *i + 32;
        if ( (unsigned __int16)(*i - 65) > 0x19u )
          v12 = *i;
        URL_STRING::Accept(a2, v12);
        i = URL::NextChar(v13, i + 1);
        if ( *i )
          continue;
      }
      goto LABEL_25;
    }
    if ( *i != 58 )
      goto LABEL_25;
LABEL_24:
    i = URL::FeedPort((URL *)this, i, a2);
  }
LABEL_25:
  *((_DWORD *)a2 + 10) = 0;
  this[1] = i;
  v14 = *i;
  if ( *i )
  {
    if ( v14 != 63 && v14 != 35 )
    {
      URL_STRING::Accept(a2, v14);
      this[1] = URL::NextChar(v16, i + 1);
      return;
    }
    v15 = a2;
  }
  else
  {
    URL_STRING::TrimEndWhiteSpace(a2);
  }
  URL_STRING::Accept(v15, 0x2Fu);
}
