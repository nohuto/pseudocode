/*
 * XREFs of ?GetLastIndependentFlipState@CGlobalCompositionSurfaceInfo@@UEBA?AW4IndependentFlipState@@XZ
 * Callers:
 *     ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 *     ?DbgSaveOverlayStateInfoAfter@COverlayContext@@AEAAXXZ
 *     ?DbgSaveOverlayStateInfoBefore@COverlayContext@@AEAAXXZ
 *     ?PresentNeeded@CDirectFlipInfo@@QEBA_NXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::GetLastIndependentFlipState(__int64 a1)
{
  return *(unsigned int *)(a1 + 320);
}
