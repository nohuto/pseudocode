/*
 * XREFs of ?IsDotDot@@YAHPEBG@Z @ 0x18001CEDC
 * Callers:
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18001CD70 (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18001D580 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x18002B2C4 (-CanonSegments@@YAXPEAGKH@Z.c)
 *     ?BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z @ 0x18002B6A4 (-BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z.c)
 *     ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z @ 0x18002B848 (-CanonCombineSegs@@YAXPEAU_UrlParts@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsDotDot(const unsigned __int16 *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *a1 == 46 && a1[1] == 46 && !a1[2] )
    return 1LL;
  return result;
}
