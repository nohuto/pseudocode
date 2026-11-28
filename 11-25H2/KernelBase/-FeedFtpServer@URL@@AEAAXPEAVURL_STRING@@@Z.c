/*
 * XREFs of ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180116038
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032570 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180034BFC (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x1800344A0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180034B84 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?TrimEndWhiteSpace@URL_STRING@@QEAAXXZ @ 0x18003603C (-TrimEndWhiteSpace@URL_STRING@@QEAAXXZ.c)
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x180036130 (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180036210 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

void __fastcall URL::FeedFtpServer(const unsigned __int16 **this, struct URL_STRING *a2)
{
  const unsigned __int16 *Char; // rbx
  unsigned __int16 v5; // dx
  URL *v6; // rcx
  unsigned __int16 v7; // dx
  URL *v8; // rcx
  URL *v9; // rcx
  const unsigned __int16 *v10; // rbx
  unsigned __int16 i; // ax
  URL *v12; // rcx
  __int16 v13; // ax
  unsigned __int16 v14; // dx
  URL *v15; // rcx
  unsigned __int16 v16; // dx
  URL_STRING *v17; // rcx
  URL *v18; // rcx

  Char = URL::NextChar((URL *)this, this[1]);
  v5 = *Char;
  if ( *Char == 92 || v5 == 47 )
  {
    URL_STRING::Accept(a2, v5);
    Char = URL::NextChar(v6, Char + 1);
    v7 = *Char;
    if ( *Char == 92 || v7 == 47 )
    {
      URL_STRING::Accept(a2, v7);
      Char = URL::NextChar(v8, Char + 1);
    }
  }
  URL_STRING::EnableMunging(a2);
  this[1] = Char;
  while ( 1 )
  {
    if ( *Char <= 0x3Fu )
    {
      v9 = (URL *)0x8000800800000001LL;
      if ( _bittest64((const __int64 *)&v9, *Char) )
      {
        v10 = this[1];
        goto LABEL_15;
      }
    }
    if ( *Char == 64 )
      break;
    Char = URL::NextChar(v9, Char + 1);
  }
  v10 = this[1];
  for ( i = *v10; i != 64; i = *v10 )
  {
    URL_STRING::Accept(a2, i);
    v10 = URL::NextChar(v12, v10 + 1);
  }
LABEL_15:
  v13 = *v10;
  if ( *v10 )
  {
    v14 = *v10;
    do
    {
      v13 = v14;
      if ( v14 == 47 || v14 == 58 )
        break;
      if ( v14 == 63 || v14 == 35 )
        goto LABEL_26;
      if ( (unsigned __int16)(v14 - 65) <= 0x19u )
        v14 += 32;
      URL_STRING::Accept(a2, v14);
      v10 = URL::NextChar(v15, v10 + 1);
      v13 = *v10;
      v14 = *v10;
    }
    while ( *v10 );
  }
  if ( v13 == 58 )
    v10 = URL::FeedPort((URL *)this, v10, a2);
LABEL_26:
  *((_DWORD *)a2 + 10) = 0;
  this[1] = v10;
  v16 = *v10;
  if ( *v10 )
  {
    if ( v16 != 63 && v16 != 35 )
    {
      URL_STRING::Accept(a2, v16);
      this[1] = URL::NextChar(v18, v10 + 1);
      return;
    }
    v17 = a2;
  }
  else
  {
    URL_STRING::TrimEndWhiteSpace(a2);
  }
  URL_STRING::Accept(v17, 0x2Fu);
}
