/*
 * XREFs of ?GetBandID@CBandWorkArea@@UEBA?AW4ZBID@@XZ @ 0x18000EF30
 * Callers:
 *     ?RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x18000EB10 (-RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 *     ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x18000EC18 (-_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     ?GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z @ 0x18000ECF0 (-GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z.c)
 *     ?GetInnerWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z @ 0x18000EE20 (-GetInnerWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandWorkArea::GetBandID(__int64 a1)
{
  return *(unsigned int *)(a1 + 16);
}
