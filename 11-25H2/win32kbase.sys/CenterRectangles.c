/*
 * XREFs of ?CenterRectangles@@YAXPEAUtagRECT@@I@Z
 * Callers:
 *     ?RemoveGaps@@YAHPEAUtagRECT@@I@Z
 *     ?RemoveOverlaps@@YAXPEAUtagRECT@@I@Z
 * Callees:
 *     UnionRect
 */

void __fastcall CenterRectangles(struct tagRECT *a1, int a2)
{
  const RECT *v2; // r8
  struct tagRECT *v4; // rbx
  int v5; // edi
  const RECT *v6; // r8
  int v7; // ecx
  int v8; // r8d
  LONG *p_bottom; // rax
  tagRECT rcDst; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1 + 1;
  rcDst = *a1;
  v4 = &a1[a2];
  v5 = a2;
  while ( v2 < v4 )
  {
    UnionRect(&rcDst, &rcDst, v2);
    v2 = v6 + 1;
  }
  if ( v5 )
  {
    v7 = -rcDst.top - (rcDst.bottom - rcDst.top) / 2;
    v8 = -rcDst.left - (rcDst.right - rcDst.left) / 2;
    p_bottom = &a1->bottom;
    do
    {
      *(p_bottom - 3) += v8;
      *(p_bottom - 1) += v8;
      *p_bottom += v7;
      *(p_bottom - 2) += v7;
      p_bottom += 4;
      --v5;
    }
    while ( v5 );
  }
}
