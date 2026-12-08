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

__int64 __fastcall CMonitorTransform::GetClipBox(__int64 a1, struct D2D_RECT_F *a2, char a3)
{
  __int64 result; // rax
  FLOAT v4; // eax
  FLOAT v5; // ecx

  if ( a3 )
  {
    v4 = *(float *)(a1 + 56);
    v5 = *(float *)(a1 + 60);
    *(_QWORD *)&a2->left = 0LL;
    a2->right = v4;
    result = (__int64)a2;
    a2->bottom = v5;
  }
  else
  {
    result = (__int64)a2;
    *a2 = *(struct D2D_RECT_F *)(a1 + 40);
  }
  return result;
}
