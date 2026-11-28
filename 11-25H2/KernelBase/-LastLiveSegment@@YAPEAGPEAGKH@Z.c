/*
 * XREFs of ?LastLiveSegment@@YAPEAGPEAGKH@Z @ 0x18002D724
 * Callers:
 *     ?BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z @ 0x18002D230 (-BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z.c)
 *     ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z @ 0x18002D848 (-CanonCombineSegs@@YAXPEAU_UrlParts@@@Z.c)
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x18002D8FC (-CanonSegments@@YAXPEAGKH@Z.c)
 * Callees:
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18002D7B0 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 */

unsigned __int16 *__fastcall LastLiveSegment(unsigned __int16 *a1, unsigned int a2, int a3)
{
  unsigned __int16 *v5; // rbx
  int v6; // edi
  unsigned __int16 *v7; // rax
  bool v9; // zf
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0;
  v5 = 0LL;
  v6 = 0;
  if ( a2 )
  {
    if ( a1 && *a1 != 8 )
    {
      v5 = a1;
      v6 = 1;
    }
    while ( 1 )
    {
      v7 = NextLiveSegment(a1, &v10, a2);
      if ( !v7 )
        break;
      v9 = v5 == 0LL;
      v5 = v7;
      a1 = v7;
      v6 = v9;
    }
    if ( a3 && v6 )
      return 0LL;
  }
  return v5;
}
