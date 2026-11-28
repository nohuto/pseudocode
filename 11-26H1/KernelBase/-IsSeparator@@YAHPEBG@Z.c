/*
 * XREFs of ?IsSeparator@@YAHPEBG@Z @ 0x18002C08C
 * Callers:
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x18001C8D0 (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18001CD70 (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18001D580 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x18002D114 (-FindDosPath@@YAPEBGPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSeparator(const unsigned __int16 *a1)
{
  return *a1 == 47 || *a1 == 92;
}
