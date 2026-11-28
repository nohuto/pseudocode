/*
 * XREFs of StrChrW @ 0x1800B6E80
 * Callers:
 *     ?CanonServer@@YAXPEBU_UrlParts@@@Z @ 0x18002B42C (-CanonServer@@YAXPEBU_UrlParts@@@Z.c)
 *     PathIsUNCServerW @ 0x1800B6CB0 (PathIsUNCServerW.c)
 *     PathIsUNCServerShareW @ 0x1800B6D90 (PathIsUNCServerShareW.c)
 *     PathQuoteSpacesW @ 0x180118850 (PathQuoteSpacesW.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18012A568 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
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
