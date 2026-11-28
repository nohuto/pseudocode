/*
 * XREFs of ?CanonSegments@@YAXPEAGKH@Z @ 0x18002D8FC
 * Callers:
 *     ?CanonParts@@YAXPEAU_UrlParts@@@Z @ 0x18002D3EC (-CanonParts@@YAXPEAU_UrlParts@@@Z.c)
 * Callees:
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     ?LastLiveSegment@@YAPEAGPEAGKH@Z @ 0x18002D724 (-LastLiveSegment@@YAPEAGPEAGKH@Z.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18002D7B0 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?IsDotDot@@YAHPEBG@Z @ 0x18002E218 (-IsDotDot@@YAHPEBG@Z.c)
 */

void __fastcall CanonSegments(unsigned __int16 *a1, unsigned int a2, int a3)
{
  unsigned __int16 *v6; // rdi
  unsigned __int16 *v7; // rbx
  unsigned int v8; // esi
  int v9; // r14d
  int v10; // r12d
  __int16 v11; // r9
  __int16 v12; // dx
  int v13; // r8d
  int v14; // ecx
  int v15; // eax
  unsigned __int16 *v16; // rax
  unsigned __int16 *v17; // rax
  unsigned __int16 *LiveSegment; // rax
  unsigned int v19; // [rsp+50h] [rbp+8h] BYREF

  v19 = 0;
  v6 = 0LL;
  v7 = a1;
  v8 = 0;
  v9 = 1;
  v10 = 1;
  if ( a1 && a2 )
  {
    v11 = 8;
    if ( *a1 == 8 )
    {
      v17 = NextLiveSegment(a1, &v19, a2);
      v8 = v19;
      v7 = v17;
LABEL_21:
      v11 = 8;
    }
LABEL_4:
    if ( v7 )
    {
      if ( *v7 == 46 && !v7[1] )
        goto LABEL_28;
      if ( (unsigned int)IsDotDot(v7) && v6 && !(unsigned int)IsDotDot(v6) && (!v9 || !a3) )
      {
        *v6 = v11;
LABEL_28:
        *v7 = v11;
        goto LABEL_29;
      }
      if ( v12 == v11 )
      {
LABEL_29:
        LiveSegment = LastLiveSegment(a1, v8, a3);
        v13 = 0;
        v6 = LiveSegment;
        v11 = 8;
        goto LABEL_11;
      }
      if ( v6 || (v9 = 1, !v10) )
        v9 = v13;
      v6 = v7;
      v10 = v13;
      while ( 1 )
      {
LABEL_11:
        v14 = v13;
        if ( *v7 != v11 )
          goto LABEL_12;
        do
        {
          ++v7;
          ++v14;
        }
        while ( *v7 == v11 );
        if ( !v14 )
LABEL_12:
          v14 = 1;
        v8 += v14;
        if ( v8 >= a2 )
          break;
        v15 = lstrlenW(v7);
        v13 = 0;
        v16 = &v7[v15 + 1];
        v7 = v16;
        if ( !v16 )
          goto LABEL_21;
        v11 = 8;
        if ( *v16 != 8 )
          goto LABEL_4;
      }
    }
  }
}
