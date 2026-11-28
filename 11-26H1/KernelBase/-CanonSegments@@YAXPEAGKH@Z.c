/*
 * XREFs of ?CanonSegments@@YAXPEAGKH@Z @ 0x18002B2C4
 * Callers:
 *     ?CanonParts@@YAXPEAU_UrlParts@@@Z @ 0x18002B268 (-CanonParts@@YAXPEAU_UrlParts@@@Z.c)
 * Callees:
 *     ?IsDotDot@@YAHPEBG@Z @ 0x18001CEDC (-IsDotDot@@YAHPEBG@Z.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18002B900 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?LastLiveSegment@@YAPEAGPEAGKH@Z @ 0x18002B99C (-LastLiveSegment@@YAPEAGPEAGKH@Z.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 */

void __fastcall CanonSegments(unsigned __int16 *a1, unsigned int a2, int a3)
{
  unsigned int v6; // esi
  __int16 v7; // r8
  unsigned __int16 *v8; // rdi
  int v9; // r14d
  int v10; // r12d
  unsigned __int16 *v11; // rbx
  int v12; // edx
  int v13; // ecx
  int v14; // eax
  unsigned __int16 *v15; // rax
  unsigned __int16 *LiveSegment; // rax
  unsigned int v17; // [rsp+70h] [rbp+8h] BYREF

  if ( a1 )
  {
    v17 = 0;
    v6 = 0;
    if ( a2 )
    {
      v7 = 8;
      v8 = 0LL;
      v9 = 1;
      v10 = 1;
      if ( *a1 == 8 )
      {
        v15 = NextLiveSegment(a1, &v17, a2);
        v6 = v17;
        v11 = v15;
        v7 = 8;
      }
      else
      {
        v11 = a1;
      }
LABEL_5:
      if ( v11 )
      {
        if ( *v11 == 46 && !v11[1] )
          goto LABEL_28;
        if ( (unsigned int)IsDotDot(v11) && v8 && !(unsigned int)IsDotDot(v8) && (!v9 || !a3) )
        {
          *v8 = v7;
LABEL_28:
          *v11 = v7;
          goto LABEL_29;
        }
        if ( *v11 == v7 )
        {
LABEL_29:
          LiveSegment = LastLiveSegment(a1, v6, a3);
          v12 = 0;
          v8 = LiveSegment;
          v7 = 8;
          goto LABEL_12;
        }
        if ( v8 || (v9 = 1, !v10) )
          v9 = v12;
        v8 = v11;
        v10 = v12;
        while ( 1 )
        {
LABEL_12:
          v13 = v12;
          if ( *v11 != v7 )
            goto LABEL_13;
          do
          {
            ++v11;
            ++v13;
          }
          while ( *v11 == v7 );
          if ( !v13 )
LABEL_13:
            v13 = 1;
          v6 += v13;
          if ( v6 >= a2 )
            break;
          v14 = lstrlenW(v11);
          v12 = 0;
          v7 = 8;
          v11 += v14 + 1;
          if ( !v11 || *v11 != 8 )
            goto LABEL_5;
        }
      }
    }
  }
}
