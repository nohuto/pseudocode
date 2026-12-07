/*
 * XREFs of ?GetTopByReference@?$CWatermarkStack@VCCornerRects@@$07$01$07@@QEBAPEBVCCornerRects@@XZ
 * Callers:
 *     ?CheckAndRecordOverlayCandidateForContext@COcclusionContext@@QEAAJPEAVCOverlayContext@@PEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CWatermarkStack<CCornerRects,8,2,8>::GetTopByReference(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 8);
  result = 0LL;
  if ( v1 )
  {
    return *(_QWORD *)a1 + 68LL * (unsigned int)(v1 - 1);
  }
  return result;
}
