/*
 * XREFs of ?GetMonitorTransform@COverlayContext@@QEBAAEBVCMonitorTransform@@XZ
 * Callers:
 *     ?CalcDesktopClip@COverlayContext@@AEAA_NAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@PEAV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?CalcOverlaySize@COverlayContext@@AEBA?AW4OverlaySize@@AEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@@Z
 *     ?CalculateMoveRectHints@COverlayContext@@IEAA?AV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@XZ
 *     ?CanFastDisableDesktopPlane@COverlayContext@@AEAA_NAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@@Z
 *     ?CheckAndRecordOverlayCandidate@COverlayContext@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@111AEBVCCornerRects@@AEBVCMILMatrix@@W4DXGI_MODE_ROTATION@@I_N@Z
 *     ?CheckAndRecordOverlayCandidateForContext@COcclusionContext@@QEAAJPEAVCOverlayContext@@PEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 *     ?DeriveDesktopPlaneAttributes@COverlayContext@@AEAAXAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@_N@Z
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 *     ?GetCursorBounds@COverlayContext@@AEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?GetInverseDesktopMPOTransform@COverlayContext@@QEBAXPEAVCMILMatrix@@@Z
 *     ?HasOverlappingCornerRects@COverlayContext@@CA_NPEAVOverlayPlaneInfo@1@AEBV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?IsCursorScaledByHardware@COverlayContext@@QEBA_NXZ
 *     ?IsDirectFlipSupportedOnTarget@COverlayContext@@AEBA_NPEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@@Z
 *     ?Present@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IPEA_N_N@Z
 *     ?ReleaseObsoletePlaneAssignments@COverlayContext@@AEAAXXZ
 *     ?TransferCandidatesToPlaneAssignments@COverlayContext@@AEAAJXZ
 *     ?UpdateHardwareCursor@COverlayContext@@AEAAX_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

const struct CMonitorTransform *__fastcall COverlayContext::GetMonitorTransform(COverlayContext *this)
{
  __int64 v1; // rcx
  const struct CMonitorTransform *(__fastcall *v2)(CLegacyRenderTarget *__hidden); // rax

  v1 = *(_QWORD *)this;
  v2 = *(const struct CMonitorTransform *(__fastcall **)(CLegacyRenderTarget *__hidden))(*(_QWORD *)v1 + 256LL);
  if ( v2 == CLegacyRenderTarget::GetMonitorTransform )
  {
    return (const struct CMonitorTransform *)(v1 + 30328);
  }
  if ( v2 == CDDisplayRenderTarget::GetMonitorTransform )
  {
    return (const struct CMonitorTransform *)(v1 + 30336);
  }
  return (const struct CMonitorTransform *)((__int64 (*)(void))v2)();
}
