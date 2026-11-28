/*
 * XREFs of ?HexToWord@@YAGG@Z @ 0x180018240
 * Callers:
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180015990 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180016010 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180016B30 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180017340 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x180018158 (-SHUrlUnescapeA@@YAJPEADK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HexToWord(int a1)
{
  __int64 result; // rax
  unsigned __int16 v2; // dx

  result = (unsigned int)(a1 - 48);
  if ( (unsigned __int16)(a1 - 48) > 9u )
  {
    if ( (unsigned __int16)(a1 - 65) > 5u )
    {
      if ( (unsigned __int16)a1 >= 0x61u )
      {
        v2 = -1;
        if ( (unsigned __int16)a1 <= 0x66u )
          return (unsigned __int16)(a1 - 87);
        return v2;
      }
      else
      {
        return 0xFFFFLL;
      }
    }
    else
    {
      return (unsigned int)(a1 - 55);
    }
  }
  return result;
}
