/*
 * XREFs of RssControlQueryScalabilityInfo @ 0x140132440
 * Callers:
 *     <none>
 * Callees:
 *     RssQueryScalabilityInfo @ 0x140285074 (RssQueryScalabilityInfo.c)
 */

char RssControlQueryScalabilityInfo()
{
  if ( RssPagesLocked )
    return RssQueryScalabilityInfo();
  else
    return 0;
}
