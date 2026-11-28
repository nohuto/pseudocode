/*
 * XREFs of lstrlenA @ 0x180038A70
 * Callers:
 *     UrlUnescapeA @ 0x1800366D0 (UrlUnescapeA.c)
 *     PathRenameExtensionA @ 0x180036AB0 (PathRenameExtensionA.c)
 *     PathFindExtensionA @ 0x180036B30 (PathFindExtensionA.c)
 *     ParseURLA @ 0x180036E40 (ParseURLA.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180037788 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     StrStrA @ 0x1800388F0 (StrStrA.c)
 *     StrStrIA @ 0x180038AA0 (StrStrIA.c)
 *     GetAcceptLanguagesA @ 0x180087BC0 (GetAcceptLanguagesA.c)
 *     StrDupA @ 0x1800BE510 (StrDupA.c)
 *     PathIsPrefixA @ 0x1801045E0 (PathIsPrefixA.c)
 *     StrRStrIA @ 0x18010EDA0 (StrRStrIA.c)
 *     PathRemoveBlanksA @ 0x18010EFB0 (PathRemoveBlanksA.c)
 *     PathStripPathA @ 0x18010F630 (PathStripPathA.c)
 *     StrTrimA @ 0x180110430 (StrTrimA.c)
 *     StrRChrA @ 0x18012CFB0 (StrRChrA.c)
 *     StrRChrIA @ 0x18012D030 (StrRChrIA.c)
 *     UrlHashA @ 0x18012F7F0 (UrlHashA.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x180139184 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     PathParseIconLocationA @ 0x180139380 (PathParseIconLocationA.c)
 *     PathQuoteSpacesA @ 0x180139410 (PathQuoteSpacesA.c)
 *     PathUnquoteSpacesA @ 0x1801394C0 (PathUnquoteSpacesA.c)
 *     PathAddExtensionA @ 0x180139610 (PathAddExtensionA.c)
 *     PathFindNextComponentA @ 0x1801396A0 (PathFindNextComponentA.c)
 * Callees:
 *     <none>
 */

int __stdcall lstrlenA(LPCSTR lpString)
{
  if ( lpString )
    return strlen(lpString);
  else
    return 0;
}
