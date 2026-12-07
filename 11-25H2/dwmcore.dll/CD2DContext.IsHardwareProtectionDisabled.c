/*
 * XREFs of ?IsHardwareProtectionDisabled@CD2DContext@@QEBA_NXZ
 * Callers:
 *     ?CheckAndRecordOverlayCandidate@COverlayContext@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@111AEBVCCornerRects@@AEBVCMILMatrix@@W4DXGI_MODE_ROTATION@@I_N@Z
 *     ?RemoveHwProtectedResource@CD2DContext@@IEAAXXZ
 *     ?TempDisableHardwareProtection@CD2DContext@@IEAAXXZ
 * Callees:
 *     <none>
 */

bool __fastcall CD2DContext::IsHardwareProtectionDisabled(CD2DContext *this)
{
  return *((_BYTE *)this + 436) || byte_18044CFE0;
}
