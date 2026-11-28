/*
 * XREFs of ?EraseMarkedText@URL_STRING@@QEAAXXZ @ 0x18012E9AC
 * Callers:
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180035580 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x180036130 (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall URL_STRING::EraseMarkedText(URL_STRING *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    *((_DWORD *)this + 2) = 0;
    *((_DWORD *)this + 1) = v1;
  }
}
