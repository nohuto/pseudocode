/*
 * XREFs of ?GetClipBox@CMonitorTransform@@QEBA?AV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@_N@Z
 * Callers:
 *     ?AddTightDirtyRect@CMonitorDirty@@MEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?CheckAndRecordOverlayCandidate@COverlayContext@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@111AEBVCCornerRects@@AEBVCMILMatrix@@W4DXGI_MODE_ROTATION@@I_N@Z
 *     ?RenderAndPresent@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RenderComposeTop@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CMonitorTransform::GetClipBox(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax
  int v4; // eax
  int v5; // ecx

  if ( a3 )
  {
    v4 = *(_DWORD *)(a1 + 72);
    v5 = *(_DWORD *)(a1 + 76);
    *(_QWORD *)a2 = 0LL;
    *(_DWORD *)(a2 + 8) = v4;
    result = a2;
    *(_DWORD *)(a2 + 12) = v5;
  }
  else
  {
    result = a2;
    *(_OWORD *)a2 = *(_OWORD *)(a1 + 40);
  }
  return result;
}
