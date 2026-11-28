/*
 * XREFs of ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z @ 0x1800BBC20
 * Callers:
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x1800333A0 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x1800344A0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180034C40 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180035580 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall URL_STRING::TrackWhiteSpace(URL_STRING *this, unsigned __int16 a2)
{
  if ( a2 <= 0x20u )
  {
    if ( !*((_DWORD *)this + 3) )
      *((_DWORD *)this + 3) = *((_DWORD *)this + 1);
  }
  else
  {
    *((_DWORD *)this + 3) = 0;
  }
}
