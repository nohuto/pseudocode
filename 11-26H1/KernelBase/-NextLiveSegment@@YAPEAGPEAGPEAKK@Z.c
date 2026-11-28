/*
 * XREFs of ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18002B900
 * Callers:
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18001BCB0 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x18002B2C4 (-CanonSegments@@YAXPEAGKH@Z.c)
 *     ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z @ 0x18002B848 (-CanonCombineSegs@@YAXPEAU_UrlParts@@@Z.c)
 *     ?LastLiveSegment@@YAPEAGPEAGKH@Z @ 0x18002B99C (-LastLiveSegment@@YAPEAGPEAGKH@Z.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x18002D240 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x18002D4F0 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002D7A8 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180031580 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 * Callees:
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 */

unsigned __int16 *__fastcall NextLiveSegment(LPCWSTR lpString, unsigned int *a2, unsigned int a3)
{
  LPCWSTR v5; // rbx
  int v7; // eax
  int v8; // edi
  int v9; // eax
  __int64 v10; // rcx

  v5 = lpString;
  if ( lpString )
  {
    v7 = *a2;
    while ( 1 )
    {
      v8 = 0;
      if ( *v5 != 8 )
        goto LABEL_5;
      do
      {
        ++v5;
        ++v8;
      }
      while ( *v5 == 8 );
      v7 = *a2;
      if ( !v8 )
LABEL_5:
        v8 = 1;
      if ( v8 + v7 >= a3 )
        return 0LL;
      v9 = lstrlenW(v5);
      *a2 += v8;
      v10 = v9;
      v7 = *a2;
      v5 += v10 + 1;
      if ( !v5 || *v5 != 8 )
        return (unsigned __int16 *)v5;
    }
  }
  return (unsigned __int16 *)v5;
}
