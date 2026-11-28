/*
 * XREFs of StrChrW @ 0x180005940
 * Callers:
 *     PathIsUNCServerW @ 0x180005EF0 (PathIsUNCServerW.c)
 *     PathIsUNCServerShareW @ 0x1800060B0 (PathIsUNCServerShareW.c)
 *     ?CanonServer@@YAXPEBU_UrlParts@@@Z @ 0x18002D44C (-CanonServer@@YAXPEBU_UrlParts@@@Z.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x18002E030 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002F320 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     PathQuoteSpacesW @ 0x180113780 (PathQuoteSpacesW.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18012EB18 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 * Callees:
 *     <none>
 */

PWSTR __stdcall StrChrW(PCWSTR pszStart, WCHAR wMatch)
{
  if ( pszStart )
  {
    while ( *pszStart )
    {
      if ( *pszStart == wMatch )
        return (PWSTR)pszStart;
      ++pszStart;
    }
  }
  return 0LL;
}
