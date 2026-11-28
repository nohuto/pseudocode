/*
 * XREFs of ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x180036130
 * Callers:
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180035580 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180036574 (-FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180116038 (-FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x1800344A0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180036210 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?CompareMarkWith@URL_STRING@@QEAAKPEBG@Z @ 0x180036534 (-CompareMarkWith@URL_STRING@@QEAAKPEBG@Z.c)
 *     ?EraseMarkedText@URL_STRING@@QEAAXXZ @ 0x18012E9AC (-EraseMarkedText@URL_STRING@@QEAAXXZ.c)
 */

const unsigned __int16 *__fastcall URL::FeedPort(URL *this, const unsigned __int16 *a2, struct URL_STRING *a3)
{
  const unsigned __int16 *i; // rax
  int v6; // edx
  const unsigned __int16 *v7; // rsi
  __int64 v8; // rax
  URL *v9; // rcx
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v12; // rdx

  *((_DWORD *)a3 + 2) = *((_DWORD *)a3 + 1);
  for ( i = URL::NextChar(this, a2); ; i = URL::NextChar(v9, v7 + 1) )
  {
    v6 = *i;
    v7 = i;
    if ( !(_WORD)v6 )
      break;
    if ( (unsigned __int16)(v6 - 35) <= 0x39u )
    {
      v8 = 0x200000010001001LL;
      if ( _bittest64(&v8, (unsigned int)(v6 - 35)) )
        break;
    }
    URL_STRING::Accept(a3, v6);
  }
  if ( (*((_DWORD *)this + 6) & 0x8000000) != 0 )
    goto LABEL_11;
  switch ( *((_DWORD *)this + 4) )
  {
    case 1:
      v12 = L":21";
      goto LABEL_19;
    case 2:
      v10 = L":80";
      goto LABEL_10;
    case 3:
      v12 = L":70";
LABEL_19:
      if ( URL_STRING::CompareMarkWith(a3, v12) )
        goto LABEL_11;
LABEL_17:
      URL_STRING::EraseMarkedText(a3);
      return v7;
  }
  if ( *((_DWORD *)this + 4) != 11 )
    goto LABEL_11;
  v10 = L":443";
LABEL_10:
  if ( !URL_STRING::CompareMarkWith(a3, v10) )
    goto LABEL_17;
LABEL_11:
  *((_DWORD *)a3 + 2) = 0;
  return v7;
}
