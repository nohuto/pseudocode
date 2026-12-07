/*
 * XREFs of ?IsOverlayCompatibleScale@COverlayContext@@IEBA_NPEAUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@W4OverlaySize@@_N@Z
 * Callers:
 *     ?IsCandidateOverlayCompatible@COverlayContext@@IEBA_NPEAVCVisual@@PEBVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEAUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@W4OverlaySize@@_NI5@Z
 * Callees:
 *     ?SupportedMPOAttributes@OverlayCaps@@QEBA_NAEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@@Z
 *     ?SupportedPanelFitterAttributes@OverlayCaps@@QEBA_NAEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@@Z
 */

char __fastcall COverlayContext::IsOverlayCompatibleScale(
        float *a1,
        const struct DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES *a2,
        int a3,
        char a4)
{
  if ( a3 != 2 || a4 || *(_DWORD *)a1 > 1u || a1[4] != 1.0 || a1[5] != 1.0 )
  {
    return OverlayCaps::SupportedMPOAttributes((OverlayCaps *)a1, a2);
  }
  if ( !OverlayCaps::SupportedPanelFitterAttributes((OverlayCaps *)a1, a2) )
  {
    return 0;
  }
  *(_DWORD *)a2 |= 4u;
  return 1;
}
