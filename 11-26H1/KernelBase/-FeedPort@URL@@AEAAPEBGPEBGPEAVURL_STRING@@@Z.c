/*
 * XREFs of ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x180017F40
 * Callers:
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180017340 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800182E4 (-FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18011A0B4 (-FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x180017EBC (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 *     ?CompareMarkWith@URL_STRING@@QEAAKPEBG@Z @ 0x180017FF4 (-CompareMarkWith@URL_STRING@@QEAAKPEBG@Z.c)
 *     ?EraseMarkedText@URL_STRING@@QEAAXXZ @ 0x18012B674 (-EraseMarkedText@URL_STRING@@QEAAXXZ.c)
 */

const unsigned __int16 *__fastcall URL::FeedPort(URL *this, const unsigned __int16 *a2, struct URL_STRING *a3)
{
  const unsigned __int16 *v5; // rsi
  const unsigned __int16 *v7; // rdx

  *((_DWORD *)a3 + 2) = *((_DWORD *)a3 + 1);
  v5 = URL::FeedUntil(this, a2, a3, 47, 0x5Cu, 0x23u, 0x3Fu);
  if ( (*((_DWORD *)this + 6) & 0x8000000) != 0 )
    goto LABEL_2;
  switch ( *((_DWORD *)this + 4) )
  {
    case 1:
      v7 = L":21";
      break;
    case 2:
      v7 = L":80";
      break;
    case 3:
      v7 = L":70";
      break;
    case 0xB:
      v7 = L":443";
      break;
    default:
      goto LABEL_2;
  }
  if ( !URL_STRING::CompareMarkWith(a3, v7) )
  {
    URL_STRING::EraseMarkedText(a3);
    return v5;
  }
LABEL_2:
  *((_DWORD *)a3 + 2) = 0;
  return v5;
}
