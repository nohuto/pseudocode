/*
 * XREFs of ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18002D7B0
 * Callers:
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x18000A5A0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?LastLiveSegment@@YAPEAGPEAGKH@Z @ 0x18002D724 (-LastLiveSegment@@YAPEAGPEAGKH@Z.c)
 *     ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z @ 0x18002D848 (-CanonCombineSegs@@YAXPEAU_UrlParts@@@Z.c)
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x18002D8FC (-CanonSegments@@YAXPEAGKH@Z.c)
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180030220 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180030E1C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180031330 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x180031740 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 * Callees:
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 */

unsigned __int16 *__fastcall NextLiveSegment(unsigned __int16 *a1, unsigned int *a2, unsigned int a3)
{
  unsigned __int16 *v5; // rbx
  WCHAR v7; // ax
  unsigned int v8; // ecx
  int v9; // edi
  int v10; // eax

  v5 = a1;
  if ( a1 )
  {
    v7 = *a1;
    v8 = *a2;
    while ( 1 )
    {
      v9 = 0;
      if ( v7 != 8 )
        goto LABEL_7;
      do
      {
        ++v5;
        ++v9;
      }
      while ( *v5 == 8 );
      v8 = *a2;
      if ( !v9 )
LABEL_7:
        v9 = 1;
      if ( v8 + v9 >= a3 )
        return 0LL;
      v10 = lstrlenW(v5);
      v8 = v9 + *a2;
      *a2 = v8;
      v5 += v10 + 1;
      if ( v5 )
      {
        v7 = *v5;
        if ( *v5 == 8 )
          continue;
      }
      return v5;
    }
  }
  return v5;
}
