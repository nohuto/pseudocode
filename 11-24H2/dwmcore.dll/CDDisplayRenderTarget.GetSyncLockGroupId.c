/*
 * XREFs of ?GetSyncLockGroupId@CDDisplayRenderTarget@@UEBAIXZ
 * Callers:
 *     ?CheckAndRecordOverlayCandidate@COverlayContext@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@111AEBVCCornerRects@@AEBVCMILMatrix@@W4DXGI_MODE_ROTATION@@I_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CDDisplayRenderTarget::GetSyncLockGroupId(CDDisplayRenderTarget *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 4170);
  result = 0LL;
  if ( v1 )
  {
    return *(unsigned int *)(v1 + 8);
  }
  return result;
}
