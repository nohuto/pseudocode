/*
 * XREFs of ??$IsBaseRustExportsEnabled@$00@@YA_NXZ
 * Callers:
 *     ?bContain@RGNCOREOBJ@@QEBA_NAEAU_RECTL@@@Z
 *     ?bSubtract@RGNOBJAPI@@QEAAHPEAU_RECTL@@0H@Z
 *     ?bSubtractComplex@RGNOBJ@@QEAAHPEAU_RECTL@@0H@Z
 *     ?bTightenRao@DC@@QEAAHXZ
 *     ?get_pscnTail@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 *     W32kCddClipRegion
 * Callees:
 *     <none>
 */

bool IsBaseRustExportsEnabled<1>()
{
  return GetBaseRustGlobals() != 0LL;
}
