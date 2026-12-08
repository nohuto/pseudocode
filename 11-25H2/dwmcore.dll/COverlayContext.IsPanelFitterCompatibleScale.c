/*
 * XREFs of ?IsPanelFitterCompatibleScale@COverlayContext@@AEBA_NAEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@@Z
 * Callers:
 *     ?CheckAndRecordOverlayCandidate@COverlayContext@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@111AEBVCCornerRects@@AEBVCMILMatrix@@W4DXGI_MODE_ROTATION@@I_N@Z
 *     ?IsCandidateDirectFlipCompatible@COverlayContext@@AEBA_NPEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@I_N@Z
 * Callees:
 *     ?AreSupportedStretchFactors@COverlayContext@@AEBA_NAEBUtagRECT@@0AEBUDXGI_MULTIPLANE_OVERLAY_GROUP_CAPS@@_N@Z
 *     ?IsEquivalentTo@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 */

char __fastcall COverlayContext::IsPanelFitterCompatibleScale(
        COverlayContext *this,
        const struct DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES *a2)
{
  const struct tagRECT *v2; // rbx
  COverlayContext *v3; // rcx
  __int64 v4; // r9
  const struct tagRECT *v5; // r11
  const struct DXGI_MULTIPLANE_OVERLAY_GROUP_CAPS *v7; // r9

  if ( *((_DWORD *)a2 + 13) != 1 )
  {
    return 0;
  }
  v2 = (const struct tagRECT *)((char *)a2 + 4);
  if ( TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEquivalentTo(
         (RECT *)((char *)a2 + 4),
         (_DWORD *)a2 + 5) )
  {
    return 1;
  }
  v7 = (const struct DXGI_MULTIPLANE_OVERLAY_GROUP_CAPS *)(v4 + 64);
  if ( *(_DWORD *)v7 )
  {
    return COverlayContext::AreSupportedStretchFactors(v3, v2, v5, v7, 0);
  }
  else
  {
    return 0;
  }
}
