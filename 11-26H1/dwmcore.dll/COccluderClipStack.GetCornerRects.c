/*
 * XREFs of ?GetCornerRects@COccluderClipStack@@QEBAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCCornerRects@@@Z
 * Callers:
 *     ?CheckAndRecordOverlayCandidateForContext@COcclusionContext@@QEAAJPEAVCOverlayContext@@PEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 * Callees:
 *     ?GetTopByReference@?$CWatermarkStack@VCCornerRects@@$07$01$07@@QEBAPEBVCCornerRects@@XZ
 *     ?Intersect@CCornerRects@@QEAA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 */

char __fastcall COccluderClipStack::GetCornerRects(__int64 a1)
{
  __int64 TopByReference; // rax
  __int64 v2; // r8
  __int64 v3; // r9

  TopByReference = CWatermarkStack<CCornerRects,8,2,8>::GetTopByReference(a1 + 24);
  if ( TopByReference && !*(_BYTE *)(TopByReference + 64) )
  {
    *(_OWORD *)v2 = *(_OWORD *)TopByReference;
    *(_OWORD *)(v2 + 16) = *(_OWORD *)(TopByReference + 16);
    *(_OWORD *)(v2 + 32) = *(_OWORD *)(TopByReference + 32);
    *(_OWORD *)(v2 + 48) = *(_OWORD *)(TopByReference + 48);
    *(_BYTE *)(v2 + 64) = *(_BYTE *)(TopByReference + 64);
    LOBYTE(TopByReference) = CCornerRects::Intersect(v2, v3);
  }
  return TopByReference;
}
