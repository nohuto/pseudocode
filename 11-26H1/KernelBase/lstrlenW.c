/*
 * XREFs of lstrlenW @ 0x180031E70
 * Callers:
 *     StrStrW @ 0x1800132F0 (StrStrW.c)
 *     UrlCanonicalizeW @ 0x180014040 (UrlCanonicalizeW.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x18001BF00 (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x18001C8D0 (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x18001CD2C (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18001D0C0 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18001D580 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x18001DF90 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathMatchSpecW @ 0x18001E100 (PathMatchSpecW.c)
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x18002B2C4 (-CanonSegments@@YAXPEAGKH@Z.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18002B900 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002C4AC (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     PathIsURLW @ 0x18002CC00 (PathIsURLW.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x18002D240 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x18002D4F0 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002D7A8 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlUnescapeW @ 0x18002EE40 (UrlUnescapeW.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x18002F3C0 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     StrDupW @ 0x18002F8B0 (StrDupW.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180031580 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180031B90 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     PathFindExtensionW @ 0x180031DF0 (PathFindExtensionW.c)
 *     SHLoadIndirectStringInternal @ 0x1800323C0 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x180032AA0 (StrStrIW.c)
 *     PathStripPathW @ 0x1800969E0 (PathStripPathW.c)
 *     StrRStrIW @ 0x1800BDB40 (StrRStrIW.c)
 *     StrTrimW @ 0x1800C08D0 (StrTrimW.c)
 *     ParseURLW @ 0x1800C7810 (ParseURLW.c)
 *     PathFindNextComponentW @ 0x1800CEE30 (PathFindNextComponentW.c)
 *     PathIsPrefixW @ 0x1800CEF50 (PathIsPrefixW.c)
 *     StrStrNW @ 0x1800DDD90 (StrStrNW.c)
 *     PathParseIconLocationW @ 0x1800DEA70 (PathParseIconLocationW.c)
 *     PathRemoveBlanksW @ 0x1800DEB40 (PathRemoveBlanksW.c)
 *     PathUnquoteSpacesW @ 0x1800DEC10 (PathUnquoteSpacesW.c)
 *     StrRChrW @ 0x1800DEE70 (StrRChrW.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800E21F8 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800E2D28 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrRChrIW @ 0x1800FB7B0 (StrRChrIW.c)
 *     PathAddExtensionW @ 0x180104550 (PathAddExtensionW.c)
 *     StrStrNIW @ 0x18010AD60 (StrStrNIW.c)
 *     PathRenameExtensionW @ 0x18010FF50 (PathRenameExtensionW.c)
 *     PathQuoteSpacesW @ 0x180118850 (PathQuoteSpacesW.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18012A568 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrCatChainW @ 0x180136A00 (StrCatChainW.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x180138614 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall lstrlenW(LPCWSTR lpString)
{
  if ( lpString )
    return wcslen(lpString);
  else
    return 0;
}
