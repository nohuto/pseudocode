/*
 * XREFs of ?LastLiveSegment@@YAPEAGPEAGKH@Z @ 0x18002B99C
 * Callers:
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x18002B2C4 (-CanonSegments@@YAXPEAGKH@Z.c)
 *     ?BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z @ 0x18002B6A4 (-BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z.c)
 *     ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z @ 0x18002B848 (-CanonCombineSegs@@YAXPEAU_UrlParts@@@Z.c)
 * Callees:
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18002B900 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 */

unsigned __int16 *__fastcall LastLiveSegment(unsigned __int16 *a1, unsigned int a2, int a3)
{
  unsigned __int16 *v3; // rbx
  int v6; // edi
  unsigned __int16 *v7; // rax
  bool v9; // zf
  unsigned int v10; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0LL;
  v10 = 0;
  if ( a2 )
  {
    v6 = 0;
    if ( a1 && *a1 != 8 )
    {
      v3 = a1;
      v6 = 1;
    }
    while ( 1 )
    {
      v7 = NextLiveSegment(a1, &v10, a2);
      if ( !v7 )
        break;
      a1 = v7;
      v9 = v3 == 0LL;
      v3 = v7;
      v6 = v9;
    }
    if ( a3 && v6 )
      return 0LL;
  }
  return v3;
}
