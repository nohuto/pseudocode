/*
 * XREFs of ?IsOverlayPrevented@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 * Callers:
 *     ?CheckAndRecordOverlayCandidateForContext@COcclusionContext@@QEAAJPEAVCOverlayContext@@PEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CGlobalCompositionSurfaceInfo::IsOverlayPrevented(CGlobalCompositionSurfaceInfo *this)
{
  return *((_BYTE *)this + 328);
}
