/*
 * XREFs of ?GetBandID@CBandWorkArea@@UEBA?AW4ZBID@@XZ
 * Callers:
 *     ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z
 *     ?GetInnerWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z
 *     ?GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z
 *     ?RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandWorkArea::GetBandID(__int64 a1)
{
  return *(unsigned int *)(a1 + 16);
}
