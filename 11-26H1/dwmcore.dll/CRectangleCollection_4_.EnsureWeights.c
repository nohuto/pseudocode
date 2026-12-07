/*
 * XREFs of ?EnsureWeights@?$CRectangleCollection@$03@@AEAAXXZ
 * Callers:
 *     ?Add@?$CMergedRectBase@$03@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?AddAdditionalDirtyRect@CVisual@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?Optimize@?$CMergedRectBase@$03@@AEAAXXZ
 * Callees:
 *     ?CalcOverhead@?$CRectangleCollection@$03@@AEAAXII@Z
 */

__int64 __fastcall CRectangleCollection<4>::EnsureWeights(__int64 a1)
{
  unsigned int v2; // r8d
  unsigned int i; // edi
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 164) )
  {
    v2 = 1;
    for ( *(_BYTE *)(a1 + 164) = 0; v2 < *(_DWORD *)a1; ++v2 )
    {
      for ( i = 0; i < v2; ++i )
      {
        result = CRectangleCollection<4>::CalcOverhead(a1, i, v2);
      }
    }
  }
  return result;
}
