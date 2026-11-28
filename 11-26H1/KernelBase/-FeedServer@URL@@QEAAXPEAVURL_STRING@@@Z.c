/*
 * XREFs of ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800137C0
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180014AC0 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall URL::FeedServer(URL *this, struct URL_STRING *a2)
{
  switch ( *((_DWORD *)this + 4) )
  {
    case 1:
      URL::FeedFtpServer(this, a2);
      break;
    case 2:
LABEL_6:
      URL::FeedHttpServer(this, a2);
      return;
    case 9:
      URL::FeedFileServer(this, a2);
      break;
    case 0xA:
      URL::FeedMkServer(this, a2);
      break;
    case 0xB:
      goto LABEL_6;
    default:
      URL::FeedDefaultServer(this, a2);
      break;
  }
}
