/*
 * XREFs of RssControlQueryScalabilityInfo
 * Callers:
 *     <none>
 * Callees:
 *     RssQueryScalabilityInfo
 */

char RssControlQueryScalabilityInfo()
{
  if ( RssPagesLocked )
  {
    return RssQueryScalabilityInfo();
  }
  else
  {
    return 0;
  }
}
