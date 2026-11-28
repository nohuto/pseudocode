/*
 * XREFs of ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x180017EBC
 * Callers:
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800144D4 (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x180017F40 (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 *     ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180126F70 (-FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180015990 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180017D60 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

const unsigned __int16 *__fastcall URL::FeedUntil(
        URL *this,
        const unsigned __int16 *a2,
        struct URL_STRING *a3,
        __int16 a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        unsigned __int16 a7)
{
  const unsigned __int16 *i; // rbx
  URL *v10; // rcx

  for ( i = URL::NextChar(this, a2); *i; i = URL::NextChar(v10, i + 1) )
  {
    if ( *i == a4 )
      break;
    if ( *i == a5 )
      break;
    if ( *i == a6 )
      break;
    if ( *i == a7 )
      break;
    URL_STRING::Accept(a3, *i);
  }
  return i;
}
