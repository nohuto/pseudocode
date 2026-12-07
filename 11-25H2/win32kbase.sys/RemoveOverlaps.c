/*
 * XREFs of ?RemoveOverlaps@@YAXPEAUtagRECT@@I@Z
 * Callers:
 *     AlignRects
 * Callees:
 *     ?CenterRectangles@@YAXPEAUtagRECT@@I@Z
 *     ?RemoveOverlap@@YAPEAUtagRECT@@PEAU1@00@Z
 *     IntersectRect
 */

void __fastcall RemoveOverlaps(struct tagRECT *a1, unsigned int a2)
{
  __int64 v2; // rsi
  struct tagRECT *v4; // rbx
  struct tagRECT *v5; // rsi
  struct tagRECT *i; // rdi
  tagRECT rcDst; // [rsp+20h] [rbp-18h] BYREF

  v2 = a2;
  CenterRectangles(a1, a2);
  v4 = a1 + 1;
  v5 = &a1[v2];
LABEL_2:
  while ( v4 < v5 )
  {
    for ( i = a1; ; ++i )
    {
      if ( i >= v4 )
      {
        ++v4;
        goto LABEL_2;
      }
      rcDst = 0LL;
      if ( IntersectRect(&rcDst, i, v4) )
      {
        break;
      }
    }
    v4 = RemoveOverlap(i, v4, &rcDst);
  }
}
