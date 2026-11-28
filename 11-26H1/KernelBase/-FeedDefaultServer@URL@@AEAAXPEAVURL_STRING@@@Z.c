/*
 * XREFs of ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800182E4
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

void __fastcall URL::FeedDefaultServer(const unsigned __int16 **this, struct URL_STRING *a2)
{
  unsigned __int16 *Char; // rax
  const unsigned __int16 *v5; // rbx
  URL *v6; // rcx
  unsigned __int16 *v7; // rax
  URL *v8; // rcx
  unsigned __int16 v9; // dx
  URL *v10; // rcx
  URL *v11; // rcx
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int16 v14; // dx
  URL *v15; // rcx

  Char = (unsigned __int16 *)URL::NextChar((URL *)this, this[1]);
  v5 = Char;
  if ( (*((_BYTE *)this + 20) & 2) == 0 )
    *((_DWORD *)a2 + 11) = 0;
  if ( *Char == 92 || *Char == 47 )
  {
    URL_STRING::Accept(a2, *Char);
    v7 = (unsigned __int16 *)URL::NextChar(v6, v5 + 1);
    v5 = v7;
    if ( *v7 == 92 || *v7 == 47 )
    {
      URL_STRING::Accept(a2, *v7);
      v5 = URL::NextChar(v10, v5 + 1);
    }
  }
  if ( (*((_BYTE *)this + 20) & 2) != 0 )
  {
    URL_STRING::EnableMunging(a2);
    if ( *v5 )
    {
      while ( 1 )
      {
        v12 = *v5;
        LOWORD(v12) = v12 - 47;
        if ( (unsigned __int16)v12 <= 0x2Du )
        {
          v13 = 0x200000000801LL;
          if ( _bittest64(&v13, v12) )
            break;
        }
        if ( *v5 != 63 && *v5 != 35 )
        {
          v14 = *v5 + 32;
          if ( (unsigned __int16)(*v5 - 65) > 0x19u )
            v14 = *v5;
          URL_STRING::Accept(a2, v14);
          v5 = URL::NextChar(v15, v5 + 1);
          if ( *v5 )
            continue;
        }
        goto LABEL_32;
      }
      if ( *v5 == 58 )
        v5 = URL::FeedPort((URL *)this, v5, a2);
    }
LABEL_32:
    *((_DWORD *)a2 + 10) = 0;
  }
  else
  {
    for ( ; *v5; v5 = URL::NextChar(v8, v5 + 1) )
    {
      if ( *v5 == 47 )
        break;
      URL_STRING::Accept(a2, *v5);
    }
  }
  this[1] = v5;
  v9 = *v5;
  if ( *v5 )
  {
    if ( v9 != 63 && v9 != 35 )
    {
      URL_STRING::Accept(a2, v9);
      this[1] = URL::NextChar(v11, v5 + 1);
      return;
    }
    goto LABEL_33;
  }
  URL_STRING::TrimEndWhiteSpace(a2);
  if ( *((_DWORD *)this + 4) && (*((_BYTE *)this + 20) & 1) == 0 )
LABEL_33:
    URL_STRING::Accept(a2, 0x2Fu);
}
