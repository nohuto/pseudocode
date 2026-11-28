/*
 * XREFs of ?HexToWord@@YAGG@Z @ 0x180036900
 * Callers:
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x1800333A0 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x1800344A0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180034C40 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180035580 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x180036840 (-SHUrlUnescapeA@@YAJPEADK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HexToWord(int a1)
{
  if ( (unsigned __int16)(a1 - 48) <= 9u )
    return (unsigned int)(a1 - 48);
  if ( (unsigned __int16)(a1 - 65) <= 5u )
    return (unsigned int)(a1 - 55);
  if ( (unsigned __int16)(a1 - 97) > 5u )
    return 0xFFFFLL;
  return (unsigned int)(a1 - 87);
}
