/*
 * XREFs of lstrlenA @ 0x18001B700
 * Callers:
 *     UrlUnescapeA @ 0x180018030 (UrlUnescapeA.c)
 *     StrDupA @ 0x1800186C0 (StrDupA.c)
 *     ?SetStr@ShStrW@@QEAAJPEBDK@Z @ 0x180018E50 (-SetStr@ShStrW@@QEAAJPEBDK@Z.c)
 *     UrlGetPartA @ 0x180019E20 (UrlGetPartA.c)
 *     StrStrIA @ 0x18001A520 (StrStrIA.c)
 *     StrStrA @ 0x18001B260 (StrStrA.c)
 *     GetAcceptLanguagesA @ 0x18003D8C0 (GetAcceptLanguagesA.c)
 *     ParseURLA @ 0x1800FDFF0 (ParseURLA.c)
 *     PathRenameExtensionA @ 0x180106890 (PathRenameExtensionA.c)
 *     PathFindExtensionA @ 0x180106910 (PathFindExtensionA.c)
 *     PathIsPrefixA @ 0x180107DD0 (PathIsPrefixA.c)
 *     StrRStrIA @ 0x180111B60 (StrRStrIA.c)
 *     PathStripPathA @ 0x1801130A0 (PathStripPathA.c)
 *     StrTrimA @ 0x180113F50 (StrTrimA.c)
 *     PathRemoveBlanksA @ 0x1801140D0 (PathRemoveBlanksA.c)
 *     StrRChrA @ 0x180136B10 (StrRChrA.c)
 *     StrRChrIA @ 0x180136B70 (StrRChrIA.c)
 *     UrlHashA @ 0x180139340 (UrlHashA.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x180142444 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     PathParseIconLocationA @ 0x180142630 (PathParseIconLocationA.c)
 *     PathQuoteSpacesA @ 0x1801426C0 (PathQuoteSpacesA.c)
 *     PathUnquoteSpacesA @ 0x180142760 (PathUnquoteSpacesA.c)
 *     PathAddExtensionA @ 0x1801428A0 (PathAddExtensionA.c)
 *     PathFindNextComponentA @ 0x180142930 (PathFindNextComponentA.c)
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
