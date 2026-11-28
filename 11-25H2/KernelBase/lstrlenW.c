/*
 * XREFs of lstrlenW @ 0x18000AED0
 * Callers:
 *     PathFindNextComponentW @ 0x180005BE0 (PathFindNextComponentW.c)
 *     PathIsPrefixW @ 0x180005C50 (PathIsPrefixW.c)
 *     UrlUnescapeW @ 0x180007FB0 (UrlUnescapeW.c)
 *     StrDupW @ 0x18000A2B0 (StrDupW.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x18000A5A0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18000ABE0 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     PathFindExtensionW @ 0x18000AE50 (PathFindExtensionW.c)
 *     SHLoadIndirectStringInternal @ 0x18000B170 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x18000B890 (StrStrIW.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18002D7B0 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x18002D8FC (-CanonSegments@@YAXPEAGKH@Z.c)
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x18002DD70 (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 *     PathIsURLW @ 0x18002E610 (PathIsURLW.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002EE60 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002F320 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x18002FCFC (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x180030500 (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180030A40 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180030E1C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180031330 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x180031740 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     UrlCanonicalizeW @ 0x180031F10 (UrlCanonicalizeW.c)
 *     StrStrW @ 0x180039840 (StrStrW.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x1800A3E00 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathMatchSpecW @ 0x1800A3F40 (PathMatchSpecW.c)
 *     StrRStrIW @ 0x1800BC5C0 (StrRStrIW.c)
 *     StrTrimW @ 0x1800BD980 (StrTrimW.c)
 *     ParseURLW @ 0x1800C2ED0 (ParseURLW.c)
 *     PathStripPathW @ 0x1800CCD50 (PathStripPathW.c)
 *     PathParseIconLocationW @ 0x1800DD5A0 (PathParseIconLocationW.c)
 *     PathRemoveBlanksW @ 0x1800DD680 (PathRemoveBlanksW.c)
 *     PathUnquoteSpacesW @ 0x1800DD770 (PathUnquoteSpacesW.c)
 *     StrStrNW @ 0x1800DD910 (StrStrNW.c)
 *     StrRChrW @ 0x1800DF2E0 (StrRChrW.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800E1528 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800EA9D0 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     StrRChrIW @ 0x1800F7520 (StrRChrIW.c)
 *     PathAddExtensionW @ 0x180100C20 (PathAddExtensionW.c)
 *     StrStrNIW @ 0x180108080 (StrStrNIW.c)
 *     PathRenameExtensionW @ 0x18010D390 (PathRenameExtensionW.c)
 *     PathQuoteSpacesW @ 0x180113780 (PathQuoteSpacesW.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1801146C0 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     StrCatChainW @ 0x18012CE90 (StrCatChainW.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x18012E8A4 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18012EB18 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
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
