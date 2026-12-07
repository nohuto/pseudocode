/*
 * XREFs of ?Merge@?$CRectangleCollection@$03@@QEAA_NII@Z
 * Callers:
 *     ?Optimize@?$CMergedRectBase@$03@@AEAAXXZ
 * Callees:
 *     ?MoveOverhead@?$CRectangleCollection@$03@@AEAAXII@Z
 *     ?UnionUnsafe@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     ?UpdateOverhead@?$CRectangleCollection@$03@@AEAAXII@Z
 */

char __fastcall CRectangleCollection<4>::Merge(unsigned int *a1, int a2, unsigned int a3)
{
  __int64 v4; // rsi
  __int64 v6; // r10
  unsigned int v7; // r11d
  __int64 v8; // rax
  float v10[6]; // [rsp+20h] [rbp-18h] BYREF

  v4 = 4LL * a3;
  *(_OWORD *)v10 = *(_OWORD *)&a1[4 * a2 + 1];
  TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(v10, (float *)&a1[v4 + 1]);
  *(_OWORD *)&a1[2 * v6 + 1] = *(_OWORD *)v10;
  CRectangleCollection<4>::UpdateOverhead(a1, v7, a3);
  v8 = *a1 - 1;
  *a1 = v8;
  if ( a3 >= (unsigned int)v8 )
  {
    return 0;
  }
  *(_OWORD *)&a1[v4 + 1] = *(_OWORD *)&a1[4 * v8 + 1];
  CRectangleCollection<4>::MoveOverhead(a1, a3, *a1);
  return 1;
}
