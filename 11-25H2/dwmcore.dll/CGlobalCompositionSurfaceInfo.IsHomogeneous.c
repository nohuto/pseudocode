/*
 * XREFs of ?IsHomogeneous@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 * Callers:
 *     ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 *     ?HaveOverlayCandidatesChanged@COverlayContext@@AEAA_NXZ
 *     ?IsCandidateDirectFlipCompatible@COverlayContext@@AEBA_NPEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@I_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CGlobalCompositionSurfaceInfo::IsHomogeneous(CGlobalCompositionSurfaceInfo *this)
{
  return *((_BYTE *)this + 334);
}
