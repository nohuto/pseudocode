/*
 * XREFs of ??0?$CMergedRectBase@$07@@QEAA@_N@Z
 * Callers:
 *     ??0?$CTargetDirtyBase@$07@@QEAA@PEBVIVisualTreeTarget@@@Z
 *     ?AddDirtyRegionAndCalcOcclusion@?$CTargetDirtyBase@$07@@QEAAXAEBVCTreeDirty@@@Z
 * Callees:
 *     ??0?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEAA@XZ
 */

__int64 __fastcall CMergedRectBase<8>::CMergedRectBase<8>(__int64 a1, char a2)
{
  _QWORD *v4; // rsi
  __int64 v5; // rbp
  __int64 result; // rax

  *(_DWORD *)a1 = 0;
  v4 = (_QWORD *)(a1 + 4);
  v5 = 9LL;
  do
  {
    TMilRect_<int,tagRECT,Mil3DRectL,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::TMilRect_<int,tagRECT,Mil3DRectL,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>(v4);
    v4 += 2;
    --v5;
  }
  while ( v5 );
  *(_BYTE *)(a1 + 436) = 0;
  result = a1;
  *(_BYTE *)(a1 + 440) = a2 - 1;
  return result;
}
